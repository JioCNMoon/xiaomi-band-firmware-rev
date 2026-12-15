// FUN_0c716658 @ 0xc716658  (thumb)

undefined4 FUN_0c716658(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auStack_20 [8];
  
  iVar4 = param_1[0xb];
  if (iVar4 < 0) {
    uVar2 = 0x2cc7cc5c;
  }
  else {
    iVar4 = param_1[0x1c];
    iVar3 = iVar4;
    FUN_0ca4ef40(6,0,0x2cc7cc98,0x2cc452d0,0x2cdd6a64,iVar4);
    FUN_0c27f214(param_1);
    iVar1 = FUN_0ca57fd4(iVar4 + 1);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + iVar4) = 0;
      FUN_0c27aebc(auStack_20,iVar1,iVar4);
      uVar2 = uRam2010a728;
      *param_1 = iVar1;
      iVar4 = FUN_0c2802bc(uVar2,param_1,param_1[0x37],auStack_20,1,iVar3,0,0xc71675d);
      if (iVar4 == 0) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cc7cce0,0x2cc452d0,0x2cdd6a64);
      FUN_0ca57f88(param_1);
      FUN_0ca57f88(iVar1);
      uVar2 = FUN_0c27ea2c(iRam2010a724);
      return uVar2;
    }
    uVar2 = 0x2cc7ccb8;
  }
  FUN_0ca4ef40(3,0,uVar2,0x2cc452d0,0x2cdd6a64,iVar4);
  FUN_0ca57f88(param_1);
  iVar4 = iRam2010a724;
  piVar5 = (int *)(iRam2010a724 + 0x40);
  if (*piVar5 != 0) {
    return 0;
  }
  piVar6 = (int *)(iRam2010a724 + 0x18);
  *piVar6 = *piVar6 + 1;
  iVar3 = *piVar5;
  *piVar5 = 1;
  if (iVar3 == 0) {
    uVar2 = *(undefined4 *)(*(int *)(iVar4 + 4) + 0x144);
    do {
      iVar4 = FUN_0ca2a76c(uVar2,0x2ccef414,1);
      if (iVar4 != -1) {
        if (iVar4 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar5 = (int *)FUN_0ca40254();
    } while (*piVar5 == 4);
    while ((piVar5 = (int *)FUN_0ca40254(), *piVar5 != 0xb &&
           (piVar5 = (int *)FUN_0ca40254(), *piVar5 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar6 = *piVar6 + -1;
  return 0;
}


