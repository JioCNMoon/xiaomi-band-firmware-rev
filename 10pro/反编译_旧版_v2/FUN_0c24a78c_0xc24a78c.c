// FUN_0c24a78c @ 0xc24a78c  (FUN_0c3a2658)

int FUN_0c24a78c(byte *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  
  bVar4 = *param_1;
  if (bVar4 == 0) {
    uVar5 = 0;
  }
  else {
    do {
      pbVar1 = param_1;
      if (bVar4 == 0x3a) break;
      param_1 = pbVar1 + 1;
      bVar4 = *param_1;
    } while (bVar4 != 0);
    param_1 = pbVar1 + 1;
    uVar5 = (uint)*param_1;
    if (uVar5 != 0) {
      do {
        param_3 = uVar5 - 9;
        if ((uVar5 != 0x20) && (4 < param_3)) goto LAB_0c24a7b4;
        param_1 = param_1 + 1;
        uVar5 = (uint)*param_1;
      } while (uVar5 != 0);
      pbVar1 = (byte *)func_0x0c130bb0(param_1,0xd,param_3,0,param_4);
      goto joined_r0x0c24a808;
    }
  }
LAB_0c24a7b4:
  pbVar1 = (byte *)func_0x0c130bb0(param_1,0xd,param_3,uVar5,param_4);
joined_r0x0c24a808:
  if ((pbVar1 == (byte *)0x0) &&
     (pbVar1 = (byte *)func_0x0c130bb0(param_1,10), pbVar1 == (byte *)0x0)) {
    iVar3 = func_0x0c4c85b0(param_1);
    pbVar1 = param_1 + iVar3;
  }
  pbVar2 = pbVar1;
  if (param_1 < pbVar1) {
    do {
      pbVar6 = pbVar1 + -1;
      if ((*pbVar1 != 0x20) && (pbVar2 = pbVar1, 4 < *pbVar1 - 9)) break;
      pbVar2 = param_1;
      pbVar1 = pbVar6;
    } while (param_1 != pbVar6);
  }
  iVar3 = (*pcRam200c9af0)(pbVar2 + (2 - (int)param_1));
  if (iVar3 != 0) {
    func_0x0c4c8db0(iVar3,param_1,pbVar2 + (1 - (int)param_1));
    (pbVar2 + (1 - (int)param_1))[iVar3] = 0;
  }
  return iVar3;
}


