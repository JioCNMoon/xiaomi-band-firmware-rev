// FUN_0c7189e8 @ 0xc7189e8  (thumb)

/* WARNING: Instruction at (ram,0x0c718b88) overlaps instruction at (ram,0x0c718b86)
    */
/* WARNING: Removing unreachable block (ram,0x0c718b74) */

int FUN_0c7189e8(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  uint unaff_r4;
  int *piVar3;
  int unaff_r5;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char in_OV;
  bool bVar7;
  char cVar8;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [260];
  
  puVar4 = (undefined4 *)auStack_120;
  if (piRam2010a738 != (int *)0x0) {
    if (cRam2010a734 == '\0') {
      cRam2010a734 = '\x01';
      (**(code **)(*piRam2010a738 + 0x44))(piRam2010a738);
    }
    puVar2 = (undefined1 *)*param_1;
    if (param_3 != 0) {
      FUN_0ca4ecfc(auStack_120,(undefined1 *)*param_1,0x100);
      FUN_0ca4ec80(auStack_120,param_3,0x100);
      puVar2 = auStack_120;
    }
    iVar1 = (**(code **)(*piRam2010a738 + 0x28))(piRam2010a738,puVar2,param_2);
    return iVar1;
  }
  uVar5 = 0xc718a53;
  FUN_0ca3dfe4(0x2cc7d76c,0x13c,0);
  if (in_OV != '\0') {
    cVar8 = SBORROW4(unaff_r4,199);
    if (piRam2010a738 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c718a6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(*piRam2010a738 + 0x40))(piRam2010a738,0x10);
      return iVar1;
    }
    uStack_128 = 0xc718b40;
    uVar6 = 0xc718a7f;
    uStack_124 = uVar5;
    FUN_0ca3dfe4(0x2cc7d76c,0x15a);
    if (cVar8 == '\0') {
      return 0;
    }
    cVar8 = SBORROW4(unaff_r4,199);
    if (piRam2010a738 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c718a96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(*piRam2010a738 + 0x38))(piRam2010a738,0x10);
      return iVar1;
    }
    puVar4 = &uStack_130;
    uStack_130 = 0xc718b64;
    uVar5 = 0xc718aa7;
    uStack_12c = uVar6;
    FUN_0ca3dfe4(0x2cc7d76c,0x161);
    if (cVar8 == '\0') {
LAB_0c718b7e:
      uVar5 = *(undefined4 *)(unaff_r5 + 0x10);
      *puVar4 = 0x2cc7d8e4;
      puVar4[1] = uVar5;
      FUN_0ca4ef40(6,0,0x2cc7d8c0,0x2cbf0354);
      return 1;
    }
    bVar7 = 0xc6 < unaff_r4;
    cVar8 = SBORROW4(unaff_r4,199);
    if (piRam2010a738 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c718abe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(*piRam2010a738 + 0x3c))(piRam2010a738,0x10);
      return iVar1;
    }
    puVar4 = &uStack_138;
    uStack_138 = 0xc718b8c;
    uVar6 = 0xc718acf;
    uStack_134 = uVar5;
    FUN_0ca3dfe4(0x2cc7d76c,0x168);
    if (cVar8 != '\0') {
      if (iRam2010a730 != 0) {
        return iRam2010a730;
      }
      FUN_0c7184d4();
      return iRam2010a730;
    }
    if (!bVar7) {
      cVar8 = SBORROW4(unaff_r4,199);
      if (piRam2010a738 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c718bc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar1 = (**(code **)(*piRam2010a738 + 0x30))(piRam2010a738,0x10);
        return iVar1;
      }
      FUN_0ca3dfe4(0x2cc7d76c,0x1d5,0,0x2010a738,FUN_0c718bb4,uVar6);
      if (cVar8 != '\0') {
        iVar1 = FUN_0ca41608(0,0x2cc7d908,0,1,5);
        return iVar1;
      }
      return 0x10;
    }
  }
  if (unaff_r4 != 0) {
    for (piVar3 = *(int **)(unaff_r4 + 8); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      unaff_r5 = FUN_0c1ff818(piVar3,0x2cce25c4);
      iVar1 = FUN_0c2002b4();
      if (((iVar1 != 0) && (*(int *)(unaff_r5 + 0x10) != 0)) &&
         (iVar1 = func_0x0c597140(*(int *)(unaff_r5 + 0x10),0x2010a738), iVar1 == 0))
      goto LAB_0c718b7e;
    }
  }
  return 0;
}


