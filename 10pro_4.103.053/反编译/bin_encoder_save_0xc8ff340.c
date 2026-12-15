// bin_encoder_save @ 0xc8ff340  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c82389e) */

undefined1 * bin_encoder_save(void)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *unaff_r5;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *unaff_r7;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 unaff_r8;
  undefined4 uVar12;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 *puVar13;
  
  uVar6 = unaff_r7[1];
  uVar7 = unaff_r7[2];
  uVar8 = unaff_r7[3];
  uVar9 = unaff_r7[4];
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r9;
  unaff_r7[3] = unaff_r8;
  unaff_r7[2] = uVar9;
  unaff_r7[1] = uVar8;
  *unaff_r7 = uVar7;
  puVar13 = unaff_r7 + -1;
  *puVar13 = uVar6;
  cVar2 = unaff_r5[0x11];
  puVar1 = unaff_r7 + -4;
  *(undefined1 *)puVar1 = 0;
  unaff_r7[-3] = 0;
  if (cVar2 == '\x02') {
    unaff_r7[-6] = 0x2cdec5f8;
    *(undefined1 *)puVar1 = 1;
    FUN_0ca4ef40(3,0,0x2ccb01b4,0x2ccb1358);
    puVar10 = (undefined1 *)FUN_0c81f560(puVar1,0);
    return puVar10;
  }
  if (cVar2 != '\0') {
    return unaff_r5;
  }
  FUN_0ca46938(0x2011537c,0x100,0x2cbcdb0c,0x2cbcd8a0);
  iVar5 = 0xb;
  puVar10 = unaff_r5 + 0x10;
  do {
    unaff_r5 = unaff_r5 + 1;
    iVar4 = FUN_0ca46938(iVar5 + 0x2011537c,0x100 - iVar5,0x2cce93bc,*unaff_r5);
    iVar5 = iVar5 + iVar4;
  } while (unaff_r5 != puVar10);
  unaff_r7[-6] = 0x2cdec5f8;
  unaff_r7[-5] = 0x2011537c;
  FUN_0ca4ef40(6,0,0x2ccb01e8,0x2ccb1358);
  uVar6 = *puVar13;
  uVar7 = *unaff_r7;
  uVar8 = unaff_r7[1];
  uVar9 = unaff_r7[2];
  uVar11 = unaff_r7[3];
  uVar12 = unaff_r7[4];
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r10;
  unaff_r7[3] = uVar12;
  unaff_r7[2] = uVar11;
  unaff_r7[1] = uVar9;
  *unaff_r7 = uVar8;
  *puVar13 = uVar7;
  unaff_r7[-2] = uVar6;
  piVar3 = piRam201154bc;
  unaff_r7[-0xd] = 0;
  unaff_r7[-0xc] = 0;
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    unaff_r7[-0x12] = 0x2cdec804;
    FUN_0ca4ef40(3,0,0x2ccb12a8,0x2ccb1358);
LAB_0c8238e2:
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_0ca4eed4(0x2011537c,0x2f);
    if (iVar5 == 0) {
      unaff_r7[-0x12] = 0x2cdec804;
      unaff_r7[-0x11] = 0x2011537c;
      FUN_0ca4ef40(3,0,0x2ccb1058,0x2ccb1358);
      goto LAB_0c8238e2;
    }
    iVar5 = iVar5 + 1;
    iVar4 = func_0x0c597140(*piRam201154bc,iVar5);
    piVar3 = piRam201154bc;
    if (iVar4 == 0) {
      unaff_r7[-0x12] = 0x2cdec804;
      unaff_r7[-0x11] = 0x2011537c;
      FUN_0ca4ef40(6,0,0x2ccb1300,0x2ccb1358);
      iVar4 = FUN_0c8d4558(0x2011547c,piRam201154bc,0x2011537c,iVar5);
      if (-1 < iVar4) {
        unaff_r7[-0xb] = 0xc;
        unaff_r7[-10] = unaff_r7 + -9;
        unaff_r7[-9] = 0x2011547c;
        unaff_r7[-8] = 0;
        unaff_r7[-7] = 0;
        unaff_r7[-6] = 0;
        unaff_r7[-5] = 0;
        unaff_r7[-4] = 0;
        unaff_r7[-3] = 0;
        FUN_0c8f7474(0x20001,unaff_r7 + -0xb,1);
        FUN_0c8d4568(0x2011547c);
        unaff_r7[-0xc] = iVar5;
        *(undefined1 *)(unaff_r7 + -0xd) = 0;
        goto LAB_0c8238c2;
      }
    }
    else {
      unaff_r7[-0x10] = iVar5;
      iVar4 = *piVar3;
      unaff_r7[-0x12] = 0x2cdec804;
      unaff_r7[-0x11] = iVar4;
      FUN_0ca4ef40(3,0,0x2ccb12c8,0x2ccb1358);
    }
  }
  unaff_r7[-0xc] = iVar5;
  *(undefined1 *)(unaff_r7 + -0xd) = 1;
LAB_0c8238c2:
  FUN_0c81f560(unaff_r7 + -0xd,0);
  return (undefined1 *)0x0;
}


