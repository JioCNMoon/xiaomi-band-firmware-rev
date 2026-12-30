// FUN_0c660f38 @ 0xc660f38  (thumb)

int FUN_0c660f38(uint param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  
  FUN_0c660c6c();
  if (param_1 < 3) {
    uVar5 = *(undefined4 *)(param_1 * 4 + 0x2cd4ff80);
  }
  else {
    uVar5 = 0;
  }
  iVar2 = FUN_0c656538(0);
  if (iVar2 != 0xffff) {
    FUN_0c6565b0(iVar2,param_2,uVar5,0,param_4);
    if (param_1 == 1) {
      pbVar4 = (byte *)0x20127aa0;
      iVar3 = 0x20127aa4;
    }
    else if (param_1 == 2) {
      pbVar4 = (byte *)0x20127a74;
      iVar3 = 0x20127a78;
    }
    else {
      if (param_1 != 0) goto LAB_0c660f6a;
      pbVar4 = (byte *)0x20127ab4;
      iVar3 = 0x20127ab8;
    }
    bVar1 = *pbVar4;
    *(int *)(iVar3 + (uint)bVar1 * 8) = iVar2;
    *(undefined2 *)(iVar3 + (uint)bVar1 * 8 + 4) = param_3;
    *pbVar4 = bVar1 + 1;
    FUN_0c660c58();
    return iVar2;
  }
LAB_0c660f6a:
  FUN_0c660c58();
  return iVar2;
}


