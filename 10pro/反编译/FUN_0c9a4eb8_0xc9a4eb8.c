// FUN_0c9a4eb8 @ 0xc9a4eb8  (thumb)

void FUN_0c9a4eb8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = *(int *)(param_1 + 0x54);
  if (iVar2 == 0) {
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x58);
  uVar4 = (uint)bVar1;
  if ((bVar1 & 6) == 0) {
    return;
  }
  if ((uVar4 & 1) == param_2) {
    return;
  }
  uVar5 = uVar4 & 1;
  if ((bVar1 & 1) == 0) {
    if ((bVar1 & 6) != 0) {
      do {
        uVar5 = uVar5 + 1;
        iVar2 = FUN_0c13083c(iVar2,0x2cba2220);
      } while ((int)uVar5 < (int)((uVar4 << 0x1d) >> 0x1e));
      if (iVar2 == 0) goto LAB_0c9a4efe;
    }
    *(undefined1 *)(iVar2 + 2) = 0x31;
  }
  else {
    iVar2 = FUN_0c13083c(iVar2,0x2ccab6c0,uVar4 & 1,uVar4,param_4);
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 2) = 0x32;
    }
  }
LAB_0c9a4efe:
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfe | (byte)param_2 & 1;
  uVar3 = (**(code **)(param_1 + 0x120))(param_1);
  FUN_0c9a47f0(param_1,uVar3,1);
  return;
}


