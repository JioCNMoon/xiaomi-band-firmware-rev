// FUN_0c72e7f6 @ 0xc72e7f6  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c72e816) */
/* WARNING: Removing unreachable block (ram,0x0c72ebd0) */
/* WARNING: Removing unreachable block (ram,0x0c72e83a) */
/* WARNING: Removing unreachable block (ram,0x0c72e86e) */
/* WARNING: Removing unreachable block (ram,0x0c72ebfc) */
/* WARNING: Removing unreachable block (ram,0x0c72e876) */
/* WARNING: Removing unreachable block (ram,0x0c72e87e) */
/* WARNING: Removing unreachable block (ram,0x0c72e83c) */
/* WARNING: Removing unreachable block (ram,0x0c72ebe8) */
/* WARNING: Removing unreachable block (ram,0x0c72e844) */
/* WARNING: Removing unreachable block (ram,0x0c72e84c) */
/* WARNING: Removing unreachable block (ram,0x0c72eb00) */

void FUN_0c72e7f6(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int unaff_r5;
  uint unaff_r6;
  undefined4 *puVar13;
  undefined4 unaff_r8;
  int unaff_r10;
  int iVar14;
  
  iVar12 = (int)(short)((ushort)((unaff_r6 & 0xff) << 8) | (ushort)(unaff_r6 >> 8) & 0xff);
  if (iVar12 != 0) {
    uVar2 = *(undefined2 *)(param_3 + 1);
    *(undefined4 *)(iVar12 + param_4) = *param_3;
    *(undefined2 *)(iVar12 + param_4 + 4) = uVar2;
    param_3 = (undefined4 *)(uint)*(byte *)(unaff_r5 + 0xd);
  }
  if (param_3 != (undefined4 *)0x0) {
    FUN_0c12a83c(param_4 + 5 + iVar12,0x2cc2bb4c);
  }
  iVar7 = func_0x0c4c85b0(iVar12);
  FUN_0c12a83c(iVar7 + iVar12,0x2cc2bb70,unaff_r8,unaff_r5);
  if (unaff_r10 != 0) {
    iVar7 = func_0x0c4c85b0(iVar12);
    uVar2 = uRam2cc2bb88;
    uVar8 = uRam2cc2bb84;
    *(undefined4 *)(iVar12 + iVar7) = uRam2cc2bb80;
    *(undefined4 *)(iVar12 + iVar7 + 4) = uVar8;
    *(undefined2 *)(iVar12 + iVar7 + 8) = uVar2;
    FUN_0c72e628(iVar12,0x2cc2bb8c,unaff_r10 + 100);
    iVar7 = func_0x0c4c85b0(iVar12);
    *(undefined2 *)(iVar12 + iVar7) = uRam2cb484ac;
  }
  iVar7 = func_0x0c4c85b0(iVar12);
  FUN_0c12a83c(iVar7 + iVar12,0x2cc2bb98,unaff_r6);
  if (unaff_r6 != 0) {
    uVar10 = (uint)*(byte *)(unaff_r6 + 0x4e);
    if ((int)(uVar10 << 0x1e) < 0) {
      iVar7 = func_0x0c4c85b0(iVar12);
      uVar8 = uRam2cc2bbb0;
      *(undefined4 *)(iVar12 + iVar7) = uRam2cc2bbac;
      *(undefined4 *)(iVar7 + iVar12 + 4) = uVar8;
      uVar10 = (uint)*(byte *)(unaff_r6 + 0x4e);
    }
    if ((int)(uVar10 << 0x1d) < 0) {
      FUN_0c72e628(iVar12,0x2cc2bb8c,unaff_r6 + 0x38);
      uVar10 = (uint)*(byte *)(unaff_r6 + 0x4e);
    }
    if ((int)(uVar10 << 0x1f) < 0) {
      FUN_0c72e628(iVar12,0x2cc2bbb4,unaff_r6 + 0x40);
    }
  }
  iVar7 = func_0x0c4c85b0(iVar12);
  *(undefined2 *)(iVar12 + iVar7) = uRam2cb484ac;
  FUN_0c12a83c(iVar7 + 1 + iVar12,0x2cc2bbbc,*(undefined2 *)(unaff_r5 + 8));
  if ((*(char *)(unaff_r5 + 0xc) != '\x01') && (*(char *)(unaff_r5 + 0xc) != -0x3e))
  goto LAB_0c72e924;
  iVar7 = func_0x0c4c85b0(iVar12);
  FUN_0c12a83c(iVar7 + iVar12,0x2cc2bbcc,*(undefined2 *)(unaff_r5 + 0x10));
  if ((*(char *)(unaff_r5 + 0xc) != '\x01') && (*(char *)(unaff_r5 + 0xc) != -0x3e))
  goto LAB_0c72e924;
  iVar7 = func_0x0c4c85b0(iVar12);
  uVar8 = FUN_0c72abc8(unaff_r5 + 0x14);
  FUN_0c12a83c(iVar7 + iVar12,0x2cc2bbdc,uVar8);
  if ((int)((uint)*(byte *)(unaff_r5 + 0x2a) << 0x1d) < 0) {
    iVar7 = func_0x0c4c85b0(iVar12);
    uVar1 = uRam2cc2bbf4;
    uVar9 = uRam2cc2bbf0;
    uVar8 = uRam2cc2bbec;
    iVar14 = iVar12 + iVar7;
    *(undefined4 *)(iVar12 + iVar7) = uRam2cc2bbe8;
    *(undefined4 *)(iVar14 + 4) = uVar8;
    *(undefined4 *)(iVar14 + 8) = uVar9;
    *(undefined1 *)(iVar14 + 0xc) = uVar1;
  }
  else {
    iVar7 = func_0x0c4c85b0(iVar12);
    *(undefined2 *)(iVar12 + iVar7) = uRam2cb484ac;
  }
  if (*(int *)(unaff_r5 + 0x20) != 0) {
    iVar7 = func_0x0c4c85b0(iVar12);
    uVar1 = uRam2cc2bbfe;
    uVar2 = uRam2cc2bbfc;
    *(undefined4 *)(iVar12 + iVar7) = uRam2cc2bbf8;
    *(undefined2 *)(iVar12 + iVar7 + 4) = uVar2;
    *(undefined1 *)(iVar12 + iVar7 + 6) = uVar1;
  }
  uVar10 = (uint)*(byte *)(unaff_r5 + 0x2a);
  if ((int)(uVar10 << 0x1f) < 0) {
    iVar7 = func_0x0c4c85b0(iVar12);
    uVar9 = uRam2cc2bc08;
    uVar8 = uRam2cc2bc04;
    *(undefined4 *)(iVar12 + iVar7) = uRam2cc2bc00;
    *(undefined4 *)(iVar7 + iVar12 + 4) = uVar8;
    *(undefined4 *)(iVar7 + iVar12 + 8) = uVar9;
    uVar10 = (uint)*(byte *)(unaff_r5 + 0x2a);
  }
  if ((int)(uVar10 << 0x1c) < 0) {
    iVar7 = func_0x0c4c85b0(iVar12);
    uVar1 = uRam2cc2bc16;
    uVar2 = uRam2cc2bc14;
    uVar8 = uRam2cc2bc10;
    *(undefined4 *)(iVar12 + iVar7) = uRam2cc2bc0c;
    iVar7 = iVar12 + iVar7;
    *(undefined1 *)(iVar7 + 10) = uVar1;
    *(undefined4 *)(iVar7 + 4) = uVar8;
    *(undefined2 *)(iVar7 + 8) = uVar2;
    uVar10 = (uint)*(byte *)(unaff_r5 + 0x2a);
  }
  if ((int)(uVar10 << 0x1b) < 0) {
    iVar7 = func_0x0c4c85b0(iVar12);
    uVar11 = uRam2cc2bc24;
    uVar9 = uRam2cc2bc20;
    uVar8 = uRam2cc2bc1c;
    iVar14 = iVar12 + iVar7;
    *(undefined4 *)(iVar12 + iVar7) = uRam2cc2bc18;
    *(undefined4 *)(iVar14 + 0xc) = uVar11;
    uVar11 = uRam2cc2bc28;
    *(undefined2 *)(iVar14 + 0x14) = uRam2cc2bc2c;
    uVar1 = uRam2cc2bc2e;
    *(undefined4 *)(iVar14 + 4) = uVar8;
    *(undefined4 *)(iVar14 + 8) = uVar9;
    *(undefined4 *)(iVar14 + 0x10) = uVar11;
    *(undefined1 *)(iVar14 + 0x16) = uVar1;
    uVar10 = (uint)*(byte *)(unaff_r5 + 0x2a);
  }
  iVar7 = func_0x0c4c85b0(iVar12);
  uVar5 = uRam2cc2bc48;
  uVar11 = uRam2cc2bc44;
  uVar9 = uRam2cc2bc40;
  uVar1 = uRam2cc2bc38;
  uVar8 = uRam2cc2bc34;
  iVar14 = iVar12 + iVar7;
  if ((int)(uVar10 << 0x1e) < 0) {
    *(undefined4 *)(iVar12 + iVar7) = uRam2cc2bc30;
    *(undefined4 *)(iVar14 + 4) = uVar8;
    *(undefined1 *)(iVar14 + 8) = uVar1;
  }
  else {
    *(undefined4 *)(iVar12 + iVar7) = uRam2cc2bc3c;
    *(undefined4 *)(iVar14 + 8) = uVar11;
    uVar1 = uRam2cc2bc4c;
    *(undefined4 *)(iVar14 + 4) = uVar9;
    *(undefined4 *)(iVar14 + 0xc) = uVar5;
    *(undefined1 *)(iVar14 + 0x10) = uVar1;
  }
  iVar7 = func_0x0c4c85b0(iVar12);
  FUN_0c12a83c(iVar7 + iVar12,0x2cc2bc50,*(undefined1 *)(unaff_r5 + 0x28));
  bVar3 = *(byte *)(unaff_r5 + 0x29);
  if (bVar3 == 0x41) {
    iVar7 = func_0x0c4c85b0(iVar12);
    uVar1 = uRam2cc2bc70;
    uVar9 = uRam2cc2bc6c;
    uVar8 = uRam2cc2bc68;
    iVar14 = iVar12 + iVar7;
    *(undefined4 *)(iVar12 + iVar7) = uRam2cc2bc64;
    *(undefined4 *)(iVar14 + 4) = uVar8;
    *(undefined4 *)(iVar14 + 8) = uVar9;
    *(undefined1 *)(iVar14 + 0xc) = uVar1;
LAB_0c72eabc:
    cVar4 = *(char *)(unaff_r5 + 0x2b);
  }
  else {
    if (0x41 < bVar3) {
      if (bVar3 == 0x83) {
        iVar7 = func_0x0c4c85b0(iVar12);
        uVar1 = uRam2cc2bc8e;
        uVar2 = uRam2cc2bc8c;
        uVar8 = uRam2cc2bc88;
        *(undefined4 *)(iVar12 + iVar7) = uRam2cc2bc84;
        iVar7 = iVar12 + iVar7;
        *(undefined4 *)(iVar7 + 4) = uVar8;
        *(undefined2 *)(iVar7 + 8) = uVar2;
        *(undefined1 *)(iVar7 + 10) = uVar1;
      }
      else {
        if (bVar3 == 0xa4) {
          iVar7 = func_0x0c4c85b0(iVar12);
          puVar13 = (undefined4 *)0x2cc2bc9c;
          goto LAB_0c72eb18;
        }
        if (bVar3 != 0x65) goto LAB_0c72ecd0;
        iVar7 = func_0x0c4c85b0(iVar12);
        uVar1 = uRam2cc2bc98;
        uVar8 = uRam2cc2bc94;
        *(undefined4 *)(iVar12 + iVar7) = uRam2cc2bc90;
        *(undefined4 *)(iVar7 + iVar12 + 4) = uVar8;
        *(undefined1 *)(iVar7 + iVar12 + 8) = uVar1;
      }
      goto LAB_0c72eabc;
    }
    if (bVar3 != 2) {
      if (bVar3 == 6) {
        iVar7 = func_0x0c4c85b0(iVar12);
        uVar11 = uRam2cc2bcb8;
        uVar9 = uRam2cc2bcb4;
        uVar8 = uRam2cc2bcb0;
        iVar14 = iVar12 + iVar7;
        *(undefined4 *)(iVar12 + iVar7) = uRam2cc2bcac;
        uVar5 = uRam2cc2bcbc;
        *(undefined4 *)(iVar14 + 0xc) = uVar11;
        uVar2 = uRam2cc2bcc0;
        *(undefined4 *)(iVar14 + 4) = uVar8;
        *(undefined4 *)(iVar14 + 8) = uVar9;
        *(undefined4 *)(iVar14 + 0x10) = uVar5;
        *(undefined2 *)(iVar14 + 0x14) = uVar2;
      }
      else if (bVar3 == 0) {
        iVar7 = func_0x0c4c85b0(iVar12);
        uVar1 = uRam2cc2bc62;
        uVar2 = uRam2cc2bc60;
        *(undefined4 *)(iVar12 + iVar7) = uRam2cc2bc5c;
        *(undefined2 *)(iVar12 + iVar7 + 4) = uVar2;
        *(undefined1 *)(iVar12 + iVar7 + 6) = uVar1;
      }
      else {
LAB_0c72ecd0:
        iVar7 = func_0x0c4c85b0(iVar12);
        FUN_0c12a83c(iVar7 + iVar12,0x2cc2bcc4,bVar3);
      }
      goto LAB_0c72eabc;
    }
    iVar7 = func_0x0c4c85b0(iVar12);
    puVar13 = (undefined4 *)0x2cc2bc74;
LAB_0c72eb18:
    iVar14 = iVar12 + iVar7;
    uVar8 = puVar13[1];
    uVar9 = puVar13[2];
    uVar11 = puVar13[3];
    *(undefined4 *)(iVar12 + iVar7) = *puVar13;
    *(undefined4 *)(iVar14 + 4) = uVar8;
    *(undefined4 *)(iVar14 + 8) = uVar9;
    *(undefined4 *)(iVar14 + 0xc) = uVar11;
    cVar4 = *(char *)(unaff_r5 + 0x2b);
  }
  if (cVar4 != '\0') {
    iVar7 = func_0x0c4c85b0(iVar12);
    FUN_0c12a83c(iVar7 + iVar12,0x2cc2bcd4,cVar4);
  }
  if (*(char *)(unaff_r5 + 0xc) != '\x01') goto LAB_0c72e924;
  iVar7 = func_0x0c4c85b0(iVar12);
  uVar1 = uRam2cc2bcea;
  uVar2 = uRam2cc2bce8;
  uVar8 = uRam2cc2bce4;
  iVar14 = iVar12 + iVar7;
  *(undefined4 *)(iVar12 + iVar7) = uRam2cc2bce0;
  *(undefined4 *)(iVar14 + 4) = uVar8;
  *(undefined2 *)(iVar14 + 8) = uVar2;
  *(undefined1 *)(iVar14 + 10) = uVar1;
  uVar6 = uRam2cc2d60c;
  uVar1 = uRam2cc2bcf2;
  uVar2 = uRam2cc2bcf0;
  switch(*(undefined1 *)(unaff_r5 + 0x2c)) {
  case 0:
    iVar14 = iVar12 + iVar7 + 10;
    *(undefined4 *)(iVar12 + iVar7 + 10) = uRam2cc2bcec;
    *(undefined2 *)(iVar14 + 4) = uVar2;
    *(undefined1 *)(iVar14 + 6) = uVar1;
    break;
  case 1:
    puVar13 = (undefined4 *)0x2cc2bcf4;
    goto code_r0x0c72ecee;
  case 2:
    *(undefined4 *)(iVar12 + iVar7 + 10) = uRam2cc2d608;
    *(undefined2 *)(iVar12 + iVar7 + 10 + 4) = uVar6;
    break;
  case 3:
    puVar13 = (undefined4 *)0x2cc2bcfc;
code_r0x0c72ecee:
    uVar1 = *(undefined1 *)(puVar13 + 1);
    *(undefined4 *)(iVar12 + iVar7 + 10) = *puVar13;
    *(undefined1 *)(iVar12 + iVar7 + 10 + 4) = uVar1;
    break;
  default:
    FUN_0c12a83c(iVar12 + iVar7 + 10,0x2cc2bd04);
  }
  iVar7 = func_0x0c4c85b0(iVar12);
  *(undefined2 *)(iVar12 + iVar7) = uRam2cb484ac;
LAB_0c72e924:
  FUN_0c72a930(0x2cb5acfc,0x2cc2bd0c,iVar12);
  return;
}


