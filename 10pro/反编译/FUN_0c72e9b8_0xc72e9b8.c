// FUN_0c72e9b8 @ 0xc72e9b8  (thumb)

void FUN_0c72e9b8(void)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined4 *puVar11;
  undefined2 *unaff_r8;
  int iVar12;
  char in_NG;
  
  if (in_NG == '\0') {
    iVar8 = unaff_r6 << 0x1b;
  }
  else {
    iVar8 = func_0x0c4c85b0();
    uVar1 = uRam2cc2bc16;
    uVar4 = uRam2cc2bc14;
    uVar7 = uRam2cc2bc10;
    *(undefined4 *)(unaff_r4 + iVar8) = uRam2cc2bc0c;
    iVar8 = unaff_r4 + iVar8;
    *(undefined1 *)(iVar8 + 10) = uVar1;
    *(undefined4 *)(iVar8 + 4) = uVar7;
    *(undefined2 *)(iVar8 + 8) = uVar4;
    unaff_r6 = (uint)*(byte *)(unaff_r5 + 0x2a);
    iVar8 = unaff_r6 << 0x1b;
  }
  if (iVar8 < 0) {
    iVar8 = func_0x0c4c85b0();
    uVar10 = uRam2cc2bc24;
    uVar9 = uRam2cc2bc20;
    uVar7 = uRam2cc2bc1c;
    iVar12 = unaff_r4 + iVar8;
    *(undefined4 *)(unaff_r4 + iVar8) = uRam2cc2bc18;
    *(undefined4 *)(iVar12 + 0xc) = uVar10;
    uVar10 = uRam2cc2bc28;
    *(undefined2 *)(iVar12 + 0x14) = uRam2cc2bc2c;
    uVar1 = uRam2cc2bc2e;
    *(undefined4 *)(iVar12 + 4) = uVar7;
    *(undefined4 *)(iVar12 + 8) = uVar9;
    *(undefined4 *)(iVar12 + 0x10) = uVar10;
    *(undefined1 *)(iVar12 + 0x16) = uVar1;
    unaff_r6 = (uint)*(byte *)(unaff_r5 + 0x2a);
  }
  iVar8 = func_0x0c4c85b0();
  uVar5 = uRam2cc2bc48;
  uVar10 = uRam2cc2bc44;
  uVar9 = uRam2cc2bc40;
  uVar1 = uRam2cc2bc38;
  uVar7 = uRam2cc2bc34;
  iVar12 = unaff_r4 + iVar8;
  if ((int)(unaff_r6 << 0x1e) < 0) {
    *(undefined4 *)(unaff_r4 + iVar8) = uRam2cc2bc30;
    *(undefined4 *)(iVar12 + 4) = uVar7;
    *(undefined1 *)(iVar12 + 8) = uVar1;
  }
  else {
    *(undefined4 *)(unaff_r4 + iVar8) = uRam2cc2bc3c;
    *(undefined4 *)(iVar12 + 8) = uVar10;
    uVar1 = uRam2cc2bc4c;
    *(undefined4 *)(iVar12 + 4) = uVar9;
    *(undefined4 *)(iVar12 + 0xc) = uVar5;
    *(undefined1 *)(iVar12 + 0x10) = uVar1;
  }
  iVar8 = func_0x0c4c85b0();
  FUN_0c12a83c(iVar8 + unaff_r4,0x2cc2bc50,*(undefined1 *)(unaff_r5 + 0x28));
  bVar2 = *(byte *)(unaff_r5 + 0x29);
  if (bVar2 == 0x41) {
    iVar8 = func_0x0c4c85b0();
    uVar1 = uRam2cc2bc70;
    uVar9 = uRam2cc2bc6c;
    uVar7 = uRam2cc2bc68;
    iVar12 = unaff_r4 + iVar8;
    *(undefined4 *)(unaff_r4 + iVar8) = uRam2cc2bc64;
    *(undefined4 *)(iVar12 + 4) = uVar7;
    *(undefined4 *)(iVar12 + 8) = uVar9;
    *(undefined1 *)(iVar12 + 0xc) = uVar1;
LAB_0c72eabc:
    cVar3 = *(char *)(unaff_r5 + 0x2b);
  }
  else {
    if (0x41 < bVar2) {
      if (bVar2 == 0x83) {
        iVar8 = func_0x0c4c85b0();
        uVar1 = uRam2cc2bc8e;
        uVar4 = uRam2cc2bc8c;
        uVar7 = uRam2cc2bc88;
        *(undefined4 *)(unaff_r4 + iVar8) = uRam2cc2bc84;
        iVar8 = unaff_r4 + iVar8;
        *(undefined4 *)(iVar8 + 4) = uVar7;
        *(undefined2 *)(iVar8 + 8) = uVar4;
        *(undefined1 *)(iVar8 + 10) = uVar1;
      }
      else {
        if (bVar2 == 0xa4) {
          iVar8 = func_0x0c4c85b0();
          puVar11 = (undefined4 *)0x2cc2bc9c;
          goto LAB_0c72eb18;
        }
        if (bVar2 != 0x65) goto LAB_0c72ecd0;
        iVar8 = func_0x0c4c85b0();
        uVar1 = uRam2cc2bc98;
        uVar7 = uRam2cc2bc94;
        *(undefined4 *)(unaff_r4 + iVar8) = uRam2cc2bc90;
        *(undefined4 *)(iVar8 + unaff_r4 + 4) = uVar7;
        *(undefined1 *)(iVar8 + unaff_r4 + 8) = uVar1;
      }
      goto LAB_0c72eabc;
    }
    if (bVar2 != 2) {
      if (bVar2 == 6) {
        iVar8 = func_0x0c4c85b0();
        uVar10 = uRam2cc2bcb8;
        uVar9 = uRam2cc2bcb4;
        uVar7 = uRam2cc2bcb0;
        iVar12 = unaff_r4 + iVar8;
        *(undefined4 *)(unaff_r4 + iVar8) = uRam2cc2bcac;
        uVar5 = uRam2cc2bcbc;
        *(undefined4 *)(iVar12 + 0xc) = uVar10;
        uVar4 = uRam2cc2bcc0;
        *(undefined4 *)(iVar12 + 4) = uVar7;
        *(undefined4 *)(iVar12 + 8) = uVar9;
        *(undefined4 *)(iVar12 + 0x10) = uVar5;
        *(undefined2 *)(iVar12 + 0x14) = uVar4;
      }
      else if (bVar2 == 0) {
        iVar8 = func_0x0c4c85b0();
        uVar1 = uRam2cc2bc62;
        uVar4 = uRam2cc2bc60;
        *(undefined4 *)(unaff_r4 + iVar8) = uRam2cc2bc5c;
        *(undefined2 *)(unaff_r4 + iVar8 + 4) = uVar4;
        *(undefined1 *)(unaff_r4 + iVar8 + 6) = uVar1;
      }
      else {
LAB_0c72ecd0:
        iVar8 = func_0x0c4c85b0();
        FUN_0c12a83c(iVar8 + unaff_r4,0x2cc2bcc4,bVar2);
      }
      goto LAB_0c72eabc;
    }
    iVar8 = func_0x0c4c85b0();
    puVar11 = (undefined4 *)0x2cc2bc74;
LAB_0c72eb18:
    iVar12 = unaff_r4 + iVar8;
    uVar7 = puVar11[1];
    uVar9 = puVar11[2];
    uVar10 = puVar11[3];
    *(undefined4 *)(unaff_r4 + iVar8) = *puVar11;
    *(undefined4 *)(iVar12 + 4) = uVar7;
    *(undefined4 *)(iVar12 + 8) = uVar9;
    *(undefined4 *)(iVar12 + 0xc) = uVar10;
    cVar3 = *(char *)(unaff_r5 + 0x2b);
  }
  if (cVar3 != '\0') {
    iVar8 = func_0x0c4c85b0();
    FUN_0c12a83c(iVar8 + unaff_r4,0x2cc2bcd4,cVar3);
  }
  if (*(char *)(unaff_r5 + 0xc) != '\x01') goto LAB_0c72e924;
  iVar8 = func_0x0c4c85b0();
  uVar1 = uRam2cc2bcea;
  uVar4 = uRam2cc2bce8;
  uVar7 = uRam2cc2bce4;
  iVar12 = unaff_r4 + iVar8;
  *(undefined4 *)(unaff_r4 + iVar8) = uRam2cc2bce0;
  *(undefined4 *)(iVar12 + 4) = uVar7;
  *(undefined2 *)(iVar12 + 8) = uVar4;
  *(undefined1 *)(iVar12 + 10) = uVar1;
  uVar6 = uRam2cc2d60c;
  uVar1 = uRam2cc2bcf2;
  uVar4 = uRam2cc2bcf0;
  switch(*(undefined1 *)(unaff_r5 + 0x2c)) {
  case 0:
    iVar12 = unaff_r4 + iVar8 + 10;
    *(undefined4 *)(unaff_r4 + iVar8 + 10) = uRam2cc2bcec;
    *(undefined2 *)(iVar12 + 4) = uVar4;
    *(undefined1 *)(iVar12 + 6) = uVar1;
    break;
  case 1:
    puVar11 = (undefined4 *)0x2cc2bcf4;
    goto code_r0x0c72ecee;
  case 2:
    *(undefined4 *)(unaff_r4 + iVar8 + 10) = uRam2cc2d608;
    *(undefined2 *)(unaff_r4 + iVar8 + 10 + 4) = uVar6;
    break;
  case 3:
    puVar11 = (undefined4 *)0x2cc2bcfc;
code_r0x0c72ecee:
    uVar1 = *(undefined1 *)(puVar11 + 1);
    *(undefined4 *)(unaff_r4 + iVar8 + 10) = *puVar11;
    *(undefined1 *)(unaff_r4 + iVar8 + 10 + 4) = uVar1;
    break;
  default:
    FUN_0c12a83c(unaff_r4 + iVar8 + 10,0x2cc2bd04);
  }
  iVar8 = func_0x0c4c85b0();
  *(undefined2 *)(unaff_r4 + iVar8) = *unaff_r8;
LAB_0c72e924:
  FUN_0c72a930(0x2cb5acfc,0x2cc2bd0c);
  return;
}


