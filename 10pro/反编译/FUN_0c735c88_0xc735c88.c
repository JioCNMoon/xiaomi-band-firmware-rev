// FUN_0c735c88 @ 0xc735c88  (thumb)

undefined4 FUN_0c735c88(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c7376e0(param_1 + 0x40,*(undefined1 *)(param_1 + 0x46),param_3,param_4,param_4);
  if (iVar1 == 2) {
    return *(undefined4 *)(param_1 + 0x14);
  }
  FUN_0c72ad28(*piRam2013bdb4 + 8,param_1);
  iVar1 = *(int *)(*piRam2013bdb4 + 8);
  if (iVar1 == 0) {
    FUN_0c72ac60(*piRam2013bdb4 + 8,param_1);
  }
  else {
    do {
      iVar2 = (uint)*(byte *)(iVar1 + 0x4e) << 0x1d;
      if (iVar2 < 0) {
        iVar2 = EndKernPairs(iVar1 + 0x38,param_1 + 0x38);
        if (iVar2 == 0) goto LAB_0c735cca;
LAB_0c735cfa:
        FUN_0c72ac60(*piRam2013bdb4 + 8,param_1);
        uVar3 = *(undefined4 *)(param_1 + 0x14);
        if (*(int *)(iVar1 + 0x14) == 0) {
          *(undefined4 *)(iVar1 + 0x14) = uVar3;
        }
        else {
          FUN_0c73cff4(*(int *)(iVar1 + 0x14),uVar3);
          status_init(uVar3);
        }
        *(undefined4 *)(param_1 + 0x14) = 0;
        param_1 = iVar1;
        goto LAB_0c735d1e;
      }
      iVar2 = FUN_0c7376e0(iVar1 + 0x40,*(undefined1 *)(iVar1 + 0x46),param_3,iVar2,param_4);
      if ((iVar2 == 2) && (iVar2 = FUN_0c737688(iVar1 + 0x40,param_1), iVar2 != 0))
      goto LAB_0c735cfa;
LAB_0c735cca:
      iVar1 = *(int *)(iVar1 + -8);
    } while (iVar1 != 0);
    FUN_0c72ac60(*piRam2013bdb4 + 8,param_1);
  }
LAB_0c735d1e:
  return *(undefined4 *)(param_1 + 0x14);
}


