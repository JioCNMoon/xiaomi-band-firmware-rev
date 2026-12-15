// FUN_0c716a90 @ 0xc716a90  (thumb)

undefined4 FUN_0c716a90(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined1 auStack_28 [12];
  
  if ((int)param_1[0xb] < 0) {
    FUN_0ca4ef40(3,0,0x2cc7cde0,0x2cc452d0,0x2cdd6a78,param_1[0xb]);
  }
  else {
    piVar1 = (int *)FUN_0ca57fd4(0x148);
    if (piVar1 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc7ce1c,0x2cc452d0,0x2cdd6a78);
    }
    else {
      uVar5 = *param_1;
      FUN_0ca4ef40(6,0,0x2cc7ce40,0x2cc452d0,0x2cdd6a78,uVar5);
      iVar2 = FUN_0ca4e878(*param_1);
      if (iVar2 != 0) {
        uVar3 = func_0x0c5975d8();
        FUN_0c27aebc(auStack_28,iVar2,uVar3);
        uVar3 = uRam2010a728;
        *piVar1 = iVar2;
        iVar4 = FUN_0c28063c(uVar3,piVar1,param_1[0xb],auStack_28,1,uVar5,0xffffffffffffffff,
                             0xc71656d);
        FUN_0ca57f88(*param_1);
        FUN_0c27f214(param_1);
        uVar5 = FUN_0ca57f88(param_1);
        if (iVar4 == 0) {
          return uVar5;
        }
        FUN_0ca4ef40(3,0,0x2cc7ce58,0x2cc452d0,0x2cdd6a78);
        FUN_0ca57f88(iVar2);
        FUN_0ca57f88(piVar1);
        uVar5 = FUN_0c27ea2c(iRam2010a724);
        return uVar5;
      }
      FUN_0ca4ef40(3,0,0x2cc7c9ec,0x2cc452d0,0x2cdd6a78,uVar5);
      FUN_0ca57f88(piVar1);
    }
  }
  FUN_0ca57f88(*param_1);
  FUN_0c27f214(param_1);
  FUN_0ca57f88(param_1);
  iVar2 = iRam2010a724;
  piVar1 = (int *)(iRam2010a724 + 0x40);
  if (*piVar1 != 0) {
    return 0;
  }
  piVar6 = (int *)(iRam2010a724 + 0x18);
  *piVar6 = *piVar6 + 1;
  iVar4 = *piVar1;
  *piVar1 = 1;
  if (iVar4 == 0) {
    uVar5 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x144);
    do {
      iVar2 = FUN_0ca2a76c(uVar5,0x2ccef414,1);
      if (iVar2 != -1) {
        if (iVar2 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar1 = (int *)FUN_0ca40254();
    } while (*piVar1 == 4);
    while ((piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb &&
           (piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar6 = *piVar6 + -1;
  return 0;
}


