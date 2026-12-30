// FUN_0c72eb04 @ 0xc72eb04  (thumb)

void FUN_0c72eb04(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *puVar12;
  int unaff_r10;
  int iVar13;
  
  FUN_0c12a83c(param_1 + unaff_r4,0x2cc2bb60);
  iVar7 = func_0x0c4c85b0();
  FUN_0c12a83c(iVar7 + unaff_r4,0x2cc2bb70);
  if (unaff_r10 != 0) {
    iVar7 = func_0x0c4c85b0();
    uVar4 = uRam2cc2bb88;
    uVar8 = uRam2cc2bb84;
    *(undefined4 *)(unaff_r4 + iVar7) = uRam2cc2bb80;
    *(undefined4 *)(unaff_r4 + iVar7 + 4) = uVar8;
    *(undefined2 *)(unaff_r4 + iVar7 + 8) = uVar4;
    FUN_0c72e628();
    iVar7 = func_0x0c4c85b0();
    *(undefined2 *)(unaff_r4 + iVar7) = uRam2cb484ac;
  }
  iVar7 = func_0x0c4c85b0();
  FUN_0c12a83c(iVar7 + unaff_r4,0x2cc2bb98);
  if (unaff_r6 != 0) {
    uVar10 = (uint)*(byte *)(unaff_r6 + 0x4e);
    if ((int)(uVar10 << 0x1e) < 0) {
      iVar7 = func_0x0c4c85b0();
      uVar8 = uRam2cc2bbb0;
      *(undefined4 *)(unaff_r4 + iVar7) = uRam2cc2bbac;
      *(undefined4 *)(iVar7 + unaff_r4 + 4) = uVar8;
      uVar10 = (uint)*(byte *)(unaff_r6 + 0x4e);
    }
    if ((int)(uVar10 << 0x1d) < 0) {
      FUN_0c72e628();
      uVar10 = (uint)*(byte *)(unaff_r6 + 0x4e);
    }
    if ((int)(uVar10 << 0x1f) < 0) {
      FUN_0c72e628();
    }
  }
  iVar7 = func_0x0c4c85b0();
  *(undefined2 *)(unaff_r4 + iVar7) = uRam2cb484ac;
  FUN_0c12a83c(iVar7 + 1 + unaff_r4,0x2cc2bbbc,*(undefined2 *)(unaff_r5 + 8));
  if ((*(char *)(unaff_r5 + 0xc) != '\x01') && (*(char *)(unaff_r5 + 0xc) != -0x3e))
  goto LAB_0c72e924;
  iVar7 = func_0x0c4c85b0();
  FUN_0c12a83c(iVar7 + unaff_r4,0x2cc2bbcc,*(undefined2 *)(unaff_r5 + 0x10));
  if ((*(char *)(unaff_r5 + 0xc) != '\x01') && (*(char *)(unaff_r5 + 0xc) != -0x3e))
  goto LAB_0c72e924;
  iVar7 = func_0x0c4c85b0();
  uVar8 = FUN_0c72abc8(unaff_r5 + 0x14);
  FUN_0c12a83c(iVar7 + unaff_r4,0x2cc2bbdc,uVar8);
  if ((int)((uint)*(byte *)(unaff_r5 + 0x2a) << 0x1d) < 0) {
    iVar7 = func_0x0c4c85b0();
    uVar1 = uRam2cc2bbf4;
    uVar9 = uRam2cc2bbf0;
    uVar8 = uRam2cc2bbec;
    iVar13 = unaff_r4 + iVar7;
    *(undefined4 *)(unaff_r4 + iVar7) = uRam2cc2bbe8;
    *(undefined4 *)(iVar13 + 4) = uVar8;
    *(undefined4 *)(iVar13 + 8) = uVar9;
    *(undefined1 *)(iVar13 + 0xc) = uVar1;
  }
  else {
    iVar7 = func_0x0c4c85b0();
    *(undefined2 *)(unaff_r4 + iVar7) = uRam2cb484ac;
  }
  if (*(int *)(unaff_r5 + 0x20) != 0) {
    iVar7 = func_0x0c4c85b0();
    uVar1 = uRam2cc2bbfe;
    uVar4 = uRam2cc2bbfc;
    *(undefined4 *)(unaff_r4 + iVar7) = uRam2cc2bbf8;
    *(undefined2 *)(unaff_r4 + iVar7 + 4) = uVar4;
    *(undefined1 *)(unaff_r4 + iVar7 + 6) = uVar1;
  }
  uVar10 = (uint)*(byte *)(unaff_r5 + 0x2a);
  if ((int)(uVar10 << 0x1f) < 0) {
    iVar7 = func_0x0c4c85b0();
    uVar9 = uRam2cc2bc08;
    uVar8 = uRam2cc2bc04;
    *(undefined4 *)(unaff_r4 + iVar7) = uRam2cc2bc00;
    *(undefined4 *)(iVar7 + unaff_r4 + 4) = uVar8;
    *(undefined4 *)(iVar7 + unaff_r4 + 8) = uVar9;
    uVar10 = (uint)*(byte *)(unaff_r5 + 0x2a);
  }
  if ((int)(uVar10 << 0x1c) < 0) {
    iVar7 = func_0x0c4c85b0();
    uVar1 = uRam2cc2bc16;
    uVar4 = uRam2cc2bc14;
    uVar8 = uRam2cc2bc10;
    *(undefined4 *)(unaff_r4 + iVar7) = uRam2cc2bc0c;
    iVar7 = unaff_r4 + iVar7;
    *(undefined1 *)(iVar7 + 10) = uVar1;
    *(undefined4 *)(iVar7 + 4) = uVar8;
    *(undefined2 *)(iVar7 + 8) = uVar4;
    uVar10 = (uint)*(byte *)(unaff_r5 + 0x2a);
  }
  if ((int)(uVar10 << 0x1b) < 0) {
    iVar7 = func_0x0c4c85b0();
    uVar11 = uRam2cc2bc24;
    uVar9 = uRam2cc2bc20;
    uVar8 = uRam2cc2bc1c;
    iVar13 = unaff_r4 + iVar7;
    *(undefined4 *)(unaff_r4 + iVar7) = uRam2cc2bc18;
    *(undefined4 *)(iVar13 + 0xc) = uVar11;
    uVar11 = uRam2cc2bc28;
    *(undefined2 *)(iVar13 + 0x14) = uRam2cc2bc2c;
    uVar1 = uRam2cc2bc2e;
    *(undefined4 *)(iVar13 + 4) = uVar8;
    *(undefined4 *)(iVar13 + 8) = uVar9;
    *(undefined4 *)(iVar13 + 0x10) = uVar11;
    *(undefined1 *)(iVar13 + 0x16) = uVar1;
    uVar10 = (uint)*(byte *)(unaff_r5 + 0x2a);
  }
  iVar7 = func_0x0c4c85b0();
  uVar5 = uRam2cc2bc48;
  uVar11 = uRam2cc2bc44;
  uVar9 = uRam2cc2bc40;
  uVar1 = uRam2cc2bc38;
  uVar8 = uRam2cc2bc34;
  iVar13 = unaff_r4 + iVar7;
  if ((int)(uVar10 << 0x1e) < 0) {
    *(undefined4 *)(unaff_r4 + iVar7) = uRam2cc2bc30;
    *(undefined4 *)(iVar13 + 4) = uVar8;
    *(undefined1 *)(iVar13 + 8) = uVar1;
  }
  else {
    *(undefined4 *)(unaff_r4 + iVar7) = uRam2cc2bc3c;
    *(undefined4 *)(iVar13 + 8) = uVar11;
    uVar1 = uRam2cc2bc4c;
    *(undefined4 *)(iVar13 + 4) = uVar9;
    *(undefined4 *)(iVar13 + 0xc) = uVar5;
    *(undefined1 *)(iVar13 + 0x10) = uVar1;
  }
  iVar7 = func_0x0c4c85b0();
  FUN_0c12a83c(iVar7 + unaff_r4,0x2cc2bc50,*(undefined1 *)(unaff_r5 + 0x28));
  bVar2 = *(byte *)(unaff_r5 + 0x29);
  if (bVar2 == 0x41) {
    iVar7 = func_0x0c4c85b0();
    uVar1 = uRam2cc2bc70;
    uVar9 = uRam2cc2bc6c;
    uVar8 = uRam2cc2bc68;
    iVar13 = unaff_r4 + iVar7;
    *(undefined4 *)(unaff_r4 + iVar7) = uRam2cc2bc64;
    *(undefined4 *)(iVar13 + 4) = uVar8;
    *(undefined4 *)(iVar13 + 8) = uVar9;
    *(undefined1 *)(iVar13 + 0xc) = uVar1;
LAB_0c72eabc:
    cVar3 = *(char *)(unaff_r5 + 0x2b);
  }
  else {
    if (0x41 < bVar2) {
      if (bVar2 == 0x83) {
        iVar7 = func_0x0c4c85b0();
        uVar1 = uRam2cc2bc8e;
        uVar4 = uRam2cc2bc8c;
        uVar8 = uRam2cc2bc88;
        *(undefined4 *)(unaff_r4 + iVar7) = uRam2cc2bc84;
        iVar7 = unaff_r4 + iVar7;
        *(undefined4 *)(iVar7 + 4) = uVar8;
        *(undefined2 *)(iVar7 + 8) = uVar4;
        *(undefined1 *)(iVar7 + 10) = uVar1;
      }
      else {
        if (bVar2 == 0xa4) {
          iVar7 = func_0x0c4c85b0();
          puVar12 = (undefined4 *)0x2cc2bc9c;
          goto LAB_0c72eb18;
        }
        if (bVar2 != 0x65) goto LAB_0c72ecd0;
        iVar7 = func_0x0c4c85b0();
        uVar1 = uRam2cc2bc98;
        uVar8 = uRam2cc2bc94;
        *(undefined4 *)(unaff_r4 + iVar7) = uRam2cc2bc90;
        *(undefined4 *)(iVar7 + unaff_r4 + 4) = uVar8;
        *(undefined1 *)(iVar7 + unaff_r4 + 8) = uVar1;
      }
      goto LAB_0c72eabc;
    }
    if (bVar2 != 2) {
      if (bVar2 == 6) {
        iVar7 = func_0x0c4c85b0();
        uVar11 = uRam2cc2bcb8;
        uVar9 = uRam2cc2bcb4;
        uVar8 = uRam2cc2bcb0;
        iVar13 = unaff_r4 + iVar7;
        *(undefined4 *)(unaff_r4 + iVar7) = uRam2cc2bcac;
        uVar5 = uRam2cc2bcbc;
        *(undefined4 *)(iVar13 + 0xc) = uVar11;
        uVar4 = uRam2cc2bcc0;
        *(undefined4 *)(iVar13 + 4) = uVar8;
        *(undefined4 *)(iVar13 + 8) = uVar9;
        *(undefined4 *)(iVar13 + 0x10) = uVar5;
        *(undefined2 *)(iVar13 + 0x14) = uVar4;
      }
      else if (bVar2 == 0) {
        iVar7 = func_0x0c4c85b0();
        uVar1 = uRam2cc2bc62;
        uVar4 = uRam2cc2bc60;
        *(undefined4 *)(unaff_r4 + iVar7) = uRam2cc2bc5c;
        *(undefined2 *)(unaff_r4 + iVar7 + 4) = uVar4;
        *(undefined1 *)(unaff_r4 + iVar7 + 6) = uVar1;
      }
      else {
LAB_0c72ecd0:
        iVar7 = func_0x0c4c85b0();
        FUN_0c12a83c(iVar7 + unaff_r4,0x2cc2bcc4,bVar2);
      }
      goto LAB_0c72eabc;
    }
    iVar7 = func_0x0c4c85b0();
    puVar12 = (undefined4 *)0x2cc2bc74;
LAB_0c72eb18:
    iVar13 = unaff_r4 + iVar7;
    uVar8 = puVar12[1];
    uVar9 = puVar12[2];
    uVar11 = puVar12[3];
    *(undefined4 *)(unaff_r4 + iVar7) = *puVar12;
    *(undefined4 *)(iVar13 + 4) = uVar8;
    *(undefined4 *)(iVar13 + 8) = uVar9;
    *(undefined4 *)(iVar13 + 0xc) = uVar11;
    cVar3 = *(char *)(unaff_r5 + 0x2b);
  }
  if (cVar3 != '\0') {
    iVar7 = func_0x0c4c85b0();
    FUN_0c12a83c(iVar7 + unaff_r4,0x2cc2bcd4,cVar3);
  }
  if (*(char *)(unaff_r5 + 0xc) != '\x01') goto LAB_0c72e924;
  iVar7 = func_0x0c4c85b0();
  uVar1 = uRam2cc2bcea;
  uVar4 = uRam2cc2bce8;
  uVar8 = uRam2cc2bce4;
  iVar13 = unaff_r4 + iVar7;
  *(undefined4 *)(unaff_r4 + iVar7) = uRam2cc2bce0;
  *(undefined4 *)(iVar13 + 4) = uVar8;
  *(undefined2 *)(iVar13 + 8) = uVar4;
  *(undefined1 *)(iVar13 + 10) = uVar1;
  uVar6 = uRam2cc2d60c;
  uVar1 = uRam2cc2bcf2;
  uVar4 = uRam2cc2bcf0;
  switch(*(undefined1 *)(unaff_r5 + 0x2c)) {
  case 0:
    iVar13 = unaff_r4 + iVar7 + 10;
    *(undefined4 *)(unaff_r4 + iVar7 + 10) = uRam2cc2bcec;
    *(undefined2 *)(iVar13 + 4) = uVar4;
    *(undefined1 *)(iVar13 + 6) = uVar1;
    break;
  case 1:
    puVar12 = (undefined4 *)0x2cc2bcf4;
    goto code_r0x0c72ecee;
  case 2:
    *(undefined4 *)(unaff_r4 + iVar7 + 10) = uRam2cc2d608;
    *(undefined2 *)(unaff_r4 + iVar7 + 10 + 4) = uVar6;
    break;
  case 3:
    puVar12 = (undefined4 *)0x2cc2bcfc;
code_r0x0c72ecee:
    uVar1 = *(undefined1 *)(puVar12 + 1);
    *(undefined4 *)(unaff_r4 + iVar7 + 10) = *puVar12;
    *(undefined1 *)(unaff_r4 + iVar7 + 10 + 4) = uVar1;
    break;
  default:
    FUN_0c12a83c(unaff_r4 + iVar7 + 10,0x2cc2bd04);
  }
  iVar7 = func_0x0c4c85b0();
  *(undefined2 *)(unaff_r4 + iVar7) = uRam2cb484ac;
LAB_0c72e924:
  FUN_0c72a930(0x2cb5acfc,0x2cc2bd0c);
  return;
}


