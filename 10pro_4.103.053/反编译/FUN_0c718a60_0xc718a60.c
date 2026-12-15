// FUN_0c718a60 @ 0xc718a60  (thumb)

/* WARNING: Instruction at (ram,0x0c718b88) overlaps instruction at (ram,0x0c718b86)
    */
/* WARNING: Removing unreachable block (ram,0x0c718b74) */

int FUN_0c718a60(undefined4 param_1)

{
  int iVar1;
  uint unaff_r4;
  int *piVar2;
  int unaff_r5;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char in_OV;
  bool bVar6;
  char cVar7;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (piRam2010a738 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c718a6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(*piRam2010a738 + 0x40))(piRam2010a738,param_1);
    return iVar1;
  }
  uVar4 = 0xc718a7f;
  FUN_0ca3dfe4(0x2cc7d76c,0x15a);
  if (in_OV != '\0') {
    cVar7 = SBORROW4(unaff_r4,199);
    if (piRam2010a738 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c718a96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(*piRam2010a738 + 0x38))(piRam2010a738,0x10);
      return iVar1;
    }
    puVar3 = &uStack_10;
    uStack_10 = 0xc718b64;
    uVar5 = 0xc718aa7;
    uStack_c = uVar4;
    FUN_0ca3dfe4(0x2cc7d76c,0x161);
    if (cVar7 == '\0') {
LAB_0c718b7e:
      uVar4 = *(undefined4 *)(unaff_r5 + 0x10);
      *puVar3 = 0x2cc7d8e4;
      puVar3[1] = uVar4;
      FUN_0ca4ef40(6,0,0x2cc7d8c0,0x2cbf0354);
      return 1;
    }
    bVar6 = 0xc6 < unaff_r4;
    cVar7 = SBORROW4(unaff_r4,199);
    if (piRam2010a738 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c718abe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(*piRam2010a738 + 0x3c))(piRam2010a738,0x10);
      return iVar1;
    }
    puVar3 = &uStack_18;
    uStack_18 = 0xc718b8c;
    uVar4 = 0xc718acf;
    uStack_14 = uVar5;
    FUN_0ca3dfe4(0x2cc7d76c,0x168);
    if (cVar7 != '\0') {
      if (iRam2010a730 == 0) {
        FUN_0c7184d4();
        return iRam2010a730;
      }
      return iRam2010a730;
    }
    if (!bVar6) {
      cVar7 = SBORROW4(unaff_r4,199);
      if (piRam2010a738 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c718bc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar1 = (**(code **)(*piRam2010a738 + 0x30))(piRam2010a738,0x10);
        return iVar1;
      }
      FUN_0ca3dfe4(0x2cc7d76c,0x1d5,0,0x2010a738,FUN_0c718bb4,uVar4);
      if (cVar7 == '\0') {
        return 0x10;
      }
      iVar1 = FUN_0ca41608(0,0x2cc7d908,0,1,5);
      return iVar1;
    }
    if (unaff_r4 != 0) {
      for (piVar2 = *(int **)(unaff_r4 + 8); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        unaff_r5 = FUN_0c1ff818(piVar2,0x2cce25c4);
        iVar1 = FUN_0c2002b4();
        if (((iVar1 != 0) && (*(int *)(unaff_r5 + 0x10) != 0)) &&
           (iVar1 = func_0x0c597140(), iVar1 == 0)) goto LAB_0c718b7e;
      }
    }
  }
  return 0;
}


