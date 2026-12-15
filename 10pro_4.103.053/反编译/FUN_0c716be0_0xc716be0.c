// FUN_0c716be0 @ 0xc716be0  (thumb)

undefined4 FUN_0c716be0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 unaff_r4;
  undefined4 uVar5;
  undefined4 unaff_r5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 0x2c) < 0) {
    FUN_0ca4ef40(3,0,0x2cc7ce70,0x2cc452d0,0x2cdd6a20,*(int *)(param_1 + 0x2c));
    FUN_0c27f214(param_1);
  }
  else {
    FUN_0c27f214();
    FUN_0ca26344(0x2cc7ca8c,0x1b4);
    iVar1 = FUN_0c2801f8(uRam2010a728,param_1,0x2cc7ca8c,0x401,0,0xc7165e9);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cc7ceac,0x2cc452d0,0x2cdd6a20);
  }
  FUN_0ca57f88(param_1);
  iVar1 = iRam2010a724;
  uVar6 = 0x2010a724;
  piVar3 = (int *)(iRam2010a724 + 0x40);
  if (*piVar3 != 0) {
    return 0;
  }
  piVar4 = (int *)(iRam2010a724 + 0x18);
  *piVar4 = *piVar4 + 1;
  iVar2 = *piVar3;
  *piVar3 = 1;
  if (iVar2 == 0) {
    iVar1 = *(int *)(iVar1 + 4);
    uVar5 = *(undefined4 *)(iVar1 + 0x144);
    do {
      iVar1 = FUN_0ca2a76c(uVar5,0x2ccef414,1,iVar1,uVar6,unaff_r4,unaff_r5);
      if (iVar1 != -1) {
        if (iVar1 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar3 = (int *)FUN_0ca40254();
      iVar1 = *piVar3;
    } while (iVar1 == 4);
    while ((piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb &&
           (piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar4 = *piVar4 + -1;
  return 0;
}


