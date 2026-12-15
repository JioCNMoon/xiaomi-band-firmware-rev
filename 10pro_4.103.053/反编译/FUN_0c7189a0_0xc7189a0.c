// FUN_0c7189a0 @ 0xc7189a0  (thumb)

/* WARNING: Instruction at (ram,0x0c718b88) overlaps instruction at (ram,0x0c718b86)
    */
/* WARNING: Removing unreachable block (ram,0x0c718b74) */

int FUN_0c7189a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined1 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int unaff_r5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 unaff_r8;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined1 in_CY;
  char in_OV;
  char cVar10;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [260];
  int *piStack_34;
  undefined4 uStack_18;
  
  piVar5 = piRam2010a738;
  puVar8 = &uStack_18;
  uVar4 = 0x2010a738;
  uStack_18 = param_4;
  if (piRam2010a738 == (int *)0x0) {
    param_1 = (undefined4 *)FUN_0ca3dfe4(0x2cc7d76c,0x131,0);
  }
  else if (param_1 != (undefined4 *)0x0) {
    pcVar6 = *(code **)(*piRam2010a738 + 0x1c);
    uVar4 = (**(code **)(*piRam2010a738 + 0x18))(piRam2010a738,*param_1);
    iVar2 = (*pcVar6)(piVar5,uVar4,param_2);
    return iVar2 + -1;
  }
  uVar9 = 0xc7189df;
  FUN_0ca3dfe4(0x2cc7d76c,0x132);
  uVar7 = 0xc718ac4;
  if (in_OV != '\0') {
    cVar10 = SBORROW4((int)piVar5,199);
    piStack_34 = piVar5;
    unaff_r8 = 0x2010a738;
    if (piRam2010a738 != (int *)0x0) {
      if (cRam2010a734 == '\0') {
        cRam2010a734 = '\x01';
        (**(code **)(*piRam2010a738 + 0x44))(piRam2010a738);
      }
      puVar3 = puRam00000010;
      if (param_1 != (undefined4 *)0x0) {
        FUN_0ca4ecfc(auStack_138,puRam00000010,0x100);
        FUN_0ca4ec80(auStack_138,param_1,0x100);
        puVar3 = auStack_138;
      }
      iVar2 = (**(code **)(*piRam2010a738 + 0x28))(piRam2010a738,puVar3,extraout_r1);
      return iVar2;
    }
    uVar4 = 0xc718a53;
    FUN_0ca3dfe4(0x2cc7d76c,0x13c,0);
    puVar1 = (undefined4 *)auStack_138;
    if (cVar10 == '\0') goto LAB_0c718b34;
    cVar10 = SBORROW4((int)piVar5,199);
    if (piRam2010a738 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c718a6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (**(code **)(*piRam2010a738 + 0x40))(piRam2010a738,0x10);
      return iVar2;
    }
    uStack_140 = 0xc718b40;
    uVar7 = 0xc718a7f;
    uStack_13c = uVar4;
    FUN_0ca3dfe4(0x2cc7d76c,0x15a);
    if (cVar10 == '\0') {
      return 0;
    }
    cVar10 = SBORROW4((int)piVar5,199);
    if (piRam2010a738 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c718a96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (**(code **)(*piRam2010a738 + 0x38))(piRam2010a738,0x10);
      return iVar2;
    }
    puVar8 = &uStack_148;
    uStack_148 = 0xc718b64;
    uVar9 = 0xc718aa7;
    uStack_144 = uVar7;
    FUN_0ca3dfe4(0x2cc7d76c,0x161);
    uVar7 = 0xc718b8c;
    if (cVar10 == '\0') {
LAB_0c718b7e:
      uVar4 = *(undefined4 *)(unaff_r5 + 0x10);
      *puVar8 = 0x2cc7d8e4;
      puVar8[1] = uVar4;
      FUN_0ca4ef40(6,0,0x2cc7d8c0,0x2cbf0354);
      return 1;
    }
    in_CY = (int *)0xc6 < piVar5;
    in_OV = SBORROW4((int)piVar5,199);
    uVar4 = 0x2010a738;
    if (piRam2010a738 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c718abe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (**(code **)(*piRam2010a738 + 0x3c))(piRam2010a738,0x10);
      return iVar2;
    }
  }
  puVar8[-1] = uVar9;
  puVar8[-2] = uVar7;
  uVar7 = 0xc718acf;
  FUN_0ca3dfe4(0x2cc7d76c,0x168);
  if (in_OV != '\0') {
    puVar8[-3] = uVar7;
    puVar8[-4] = FUN_0c718bb4;
    puVar8[-5] = piVar5;
    puVar8[-6] = uVar4;
    if (iRam2010a730 != 0) {
      return iRam2010a730;
    }
    FUN_0c7184d4();
    return iRam2010a730;
  }
  puVar1 = puVar8 + -2;
  if (!(bool)in_CY) {
    cVar10 = SBORROW4((int)piVar5,199);
    if (piRam2010a738 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c718bc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (**(code **)(*piRam2010a738 + 0x30))(piRam2010a738,0x10);
      return iVar2;
    }
    puVar8[-3] = uVar7;
    puVar8[-4] = FUN_0c718bb4;
    uVar4 = 0xc718bd3;
    FUN_0ca3dfe4(0x2cc7d76c,0x1d5);
    if (cVar10 != '\0') {
      puVar8[-5] = 0xc718cb8;
      uVar7 = puVar8[-5];
      puVar8[-5] = uVar4;
      puVar8[-6] = uVar7;
      puVar8[-7] = piVar5;
      puVar8[-10] = 5;
      iVar2 = FUN_0ca41608(0,0x2cc7d908,0,1);
      return iVar2;
    }
    return 0x10;
  }
LAB_0c718b34:
  puVar8 = puVar1;
  if (piVar5 != (int *)0x0) {
    for (piVar5 = (int *)piVar5[2]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      unaff_r5 = FUN_0c1ff818(piVar5,0x2cce25c4);
      iVar2 = FUN_0c2002b4();
      if (((iVar2 != 0) && (*(int *)(unaff_r5 + 0x10) != 0)) &&
         (iVar2 = func_0x0c597140(*(int *)(unaff_r5 + 0x10),unaff_r8), iVar2 == 0))
      goto LAB_0c718b7e;
    }
  }
  return 0;
}


