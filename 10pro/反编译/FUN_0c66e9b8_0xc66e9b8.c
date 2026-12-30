// FUN_0c66e9b8 @ 0xc66e9b8  (thumb)

/* WARNING: Instruction at (ram,0x0c72ea50) overlaps instruction at (ram,0x0c72ea4e)
    */
/* WARNING: Removing unreachable block (ram,0x0c72e8ec) */
/* WARNING: Removing unreachable block (ram,0x0c72ea7c) */
/* WARNING: Removing unreachable block (ram,0x0c72e8f6) */
/* WARNING: Removing unreachable block (ram,0x0c72ea6a) */
/* WARNING: Removing unreachable block (ram,0x0c72e8fc) */
/* WARNING: Removing unreachable block (ram,0x0c72ea5c) */

undefined4 FUN_0c66e9b8(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  char cVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined2 *unaff_r8;
  int unaff_r10;
  int in_r12;
  int iVar17;
  undefined8 uVar18;
  undefined1 auStack_28 [4];
  uint uStack_24;
  ushort *puStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = 0;
  puStack_20 = (ushort *)0x0;
  uStack_1c = 0;
  puVar9 = (undefined4 *)FUN_0c12c2f0(*(undefined4 *)(param_2 + 4),0,0x10);
  puRam20128844 = puVar9;
  if (puVar9 == (undefined4 *)0x0) {
    return 0;
  }
  iVar10 = func_0x0c4c8980(0x20128624,0,0x21c);
  *(undefined1 *)(iVar10 + 0x133) = 5;
LAB_0c66e9f6:
  while( true ) {
    iVar17 = 0xc66ea03;
    uVar18 = FUN_0c6560a4(puVar9[1],&uStack_24,0);
    puVar8 = puStack_20;
    iVar12 = (int)((ulonglong)uVar18 >> 0x20);
    iVar10 = (int)uVar18 + 1;
    if (iVar10 == 0) goto LAB_0c66ea50;
    if (uStack_24 < 0x21) break;
    if (uStack_24 != 0x100) {
      if (uStack_24 == 0x8000) {
        FUN_0c660cf0(puRam20128844[2]);
        FUN_0c660d10(*puRam20128844);
        return 0;
      }
      if (uStack_24 == 0x40) {
        FUN_0c66b494(*puStack_20);
      }
      goto LAB_0c66ea50;
    }
    FUN_0c66c7d8(2);
    battery_pre_bright_value(0);
    puVar9 = puRam20128844;
  }
  switch(uStack_24) {
  case 1:
    if ((*puStack_20 & 0xff00) == 0x4000) {
      iVar10 = FUN_0c66e6f8(puStack_20);
      if (iVar10 == 0) break;
    }
    else if ((*puStack_20 & 0xff00) == 0x4300) {
      FUN_0c66cc48(puStack_20);
      FUN_0c6608d8(puVar8);
      puVar9 = puRam20128844;
      goto LAB_0c66e9f6;
    }
    FUN_0c6608d8(puVar8);
    puVar9 = puRam20128844;
    goto LAB_0c66e9f6;
  case 4:
    FUN_0c66b460(puStack_20);
    puVar9 = puRam20128844;
    goto LAB_0c66e9f6;
  case 0x10:
    uVar2 = *puStack_20;
    if (uVar2 < 5) {
      switch(uVar2) {
      case 0:
        goto FUN_0c72eafc;
      case 1:
        goto FUN_0c72eb04;
      case 2:
        goto FUN_0c72eb10;
      case 3:
        puVar9 = (undefined4 *)(iVar10 >> 0x20);
        goto code_r0x0c72ea40;
      case 4:
        goto code_r0x0c72e888;
      }
    }
    else if (uVar2 == 0x6f) {
      uRam20128841 = 0;
      FUN_0c66d234();
      puVar9 = puRam20128844;
      goto LAB_0c66e9f6;
    }
    break;
  case 0x20:
    uVar2 = *puStack_20;
    if (uVar2 == 0x6a) {
      FUN_0c671fc0();
      puVar9 = puRam20128844;
    }
    else if (uVar2 == 0x6b) {
      btnlabel();
      puVar9 = puRam20128844;
    }
    else {
      if (uVar2 != 0x69) break;
      FUN_0c66f3d8();
      puVar9 = puRam20128844;
    }
    goto LAB_0c66e9f6;
  }
LAB_0c66ea50:
  puVar9 = puRam20128844;
  goto LAB_0c66e9f6;
FUN_0c72eafc:
  iVar10 = func_0x0c4c85b0(iVar12 << 4,iVar12,(int)auStack_28 * 8);
FUN_0c72eb04:
  iVar12 = 0x2cc2bb60;
  iVar10 = iVar10 + (int)puVar9;
code_r0x0c72e888:
  FUN_0c12a83c(iVar10,iVar12);
  iVar10 = func_0x0c4c85b0(puVar9);
  FUN_0c12a83c(iVar10 + (int)puVar9,0x2cc2bb70);
  if (unaff_r10 != 0) {
    iVar10 = func_0x0c4c85b0(puVar9);
    uVar5 = uRam2cc2bb88;
    uVar11 = uRam2cc2bb84;
    *(undefined4 *)((int)puVar9 + iVar10) = uRam2cc2bb80;
    *(undefined4 *)((int)puVar9 + iVar10 + 4) = uVar11;
    *(undefined2 *)((int)puVar9 + iVar10 + 8) = uVar5;
    FUN_0c72e628(puVar9,0x2cc2bb8c,unaff_r10 + 100);
    iVar10 = func_0x0c4c85b0(puVar9);
    *(undefined2 *)((int)puVar9 + iVar10) = uRam2cb484ac;
  }
  unaff_r8 = (undefined2 *)0x2cb484ac;
  iVar10 = func_0x0c4c85b0(puVar9);
  FUN_0c12a83c(iVar10 + (int)puVar9,0x2cc2bb98,0);
  iVar10 = func_0x0c4c85b0(puVar9);
  *(undefined2 *)((int)puVar9 + iVar10) = uRam2cb484ac;
  FUN_0c12a83c(iVar10 + 1 + (int)puVar9,0x2cc2bbbc,uRam2012884c);
  if ((cRam20128850 != '\x01') && (cRam20128850 != -0x3e)) goto code_r0x0c72e924;
  iVar10 = func_0x0c4c85b0(puVar9);
  FUN_0c12a83c(iVar10 + (int)puVar9,0x2cc2bbcc,uRam20128854);
  if ((cRam20128850 != '\x01') && (cRam20128850 != -0x3e)) goto code_r0x0c72e924;
  iVar10 = func_0x0c4c85b0(puVar9);
  uVar11 = FUN_0c72abc8(0x20128858);
  FUN_0c12a83c(iVar10 + (int)puVar9,0x2cc2bbdc,uVar11);
  if ((int)((uint)bRam2012886e << 0x1d) < 0) {
    iVar10 = func_0x0c4c85b0(puVar9);
    uVar1 = uRam2cc2bbf4;
    uVar13 = uRam2cc2bbf0;
    uVar11 = uRam2cc2bbec;
    *(undefined4 *)((int)puVar9 + iVar10) = uRam2cc2bbe8;
    *(undefined4 *)((int)puVar9 + iVar10 + 4) = uVar11;
    *(undefined4 *)((int)puVar9 + iVar10 + 8) = uVar13;
    *(undefined1 *)((int)puVar9 + iVar10 + 0xc) = uVar1;
  }
  else {
    iVar10 = func_0x0c4c85b0(puVar9);
    *(undefined2 *)((int)puVar9 + iVar10) = uRam2cb484ac;
  }
  if (iRam20128864 != 0) {
    iVar10 = func_0x0c4c85b0(puVar9);
    uVar1 = uRam2cc2bbfe;
    uVar5 = uRam2cc2bbfc;
    *(undefined4 *)((int)puVar9 + iVar10) = uRam2cc2bbf8;
    *(undefined2 *)((int)puVar9 + iVar10 + 4) = uVar5;
    *(undefined1 *)((int)puVar9 + iVar10 + 6) = uVar1;
  }
  uVar15 = (uint)bRam2012886e;
  if ((int)(uVar15 << 0x1f) < 0) {
    iVar10 = func_0x0c4c85b0(puVar9);
    uVar13 = uRam2cc2bc08;
    uVar11 = uRam2cc2bc04;
    *(undefined4 *)((int)puVar9 + iVar10) = uRam2cc2bc00;
    *(undefined4 *)((int)puVar9 + iVar10 + 4) = uVar11;
    *(undefined4 *)((int)puVar9 + iVar10 + 8) = uVar13;
    uVar15 = (uint)bRam2012886e;
  }
  if ((int)(uVar15 << 0x1c) < 0) {
    iVar10 = func_0x0c4c85b0(puVar9);
    uVar1 = uRam2cc2bc16;
    uVar5 = uRam2cc2bc14;
    uVar11 = uRam2cc2bc10;
    *(undefined4 *)((int)puVar9 + iVar10) = uRam2cc2bc0c;
    *(undefined1 *)((int)puVar9 + iVar10 + 10) = uVar1;
    *(undefined4 *)((int)puVar9 + iVar10 + 4) = uVar11;
    *(undefined2 *)((int)puVar9 + iVar10 + 8) = uVar5;
    uVar15 = (uint)bRam2012886e;
  }
  if ((int)(uVar15 << 0x1b) < 0) {
    iVar10 = func_0x0c4c85b0(puVar9);
    uVar14 = uRam2cc2bc24;
    uVar13 = uRam2cc2bc20;
    uVar11 = uRam2cc2bc1c;
    *(undefined4 *)((int)puVar9 + iVar10) = uRam2cc2bc18;
    *(undefined4 *)((int)puVar9 + iVar10 + 0xc) = uVar14;
    uVar14 = uRam2cc2bc28;
    *(undefined2 *)((int)puVar9 + iVar10 + 0x14) = uRam2cc2bc2c;
    uVar1 = uRam2cc2bc2e;
    *(undefined4 *)((int)puVar9 + iVar10 + 4) = uVar11;
    *(undefined4 *)((int)puVar9 + iVar10 + 8) = uVar13;
    *(undefined4 *)((int)puVar9 + iVar10 + 0x10) = uVar14;
    *(undefined1 *)((int)puVar9 + iVar10 + 0x16) = uVar1;
    uVar15 = (uint)bRam2012886e;
  }
  in_r12 = func_0x0c4c85b0(puVar9);
  uVar1 = uRam2cc2bc38;
  uVar11 = uRam2cc2bc34;
  iVar17 = (int)puVar9 + in_r12;
  if ((int)(uVar15 << 0x1e) < 0) {
    *(undefined4 *)((int)puVar9 + in_r12) = uRam2cc2bc30;
    *(undefined4 *)(iVar17 + 4) = uVar11;
    *(undefined1 *)(iVar17 + 8) = uVar1;
  }
  else {
code_r0x0c72ea40:
    uVar14 = uRam2cc2bc48;
    uVar13 = uRam2cc2bc44;
    uVar11 = uRam2cc2bc40;
    *(undefined4 *)((int)puVar9 + in_r12) = uRam2cc2bc3c;
    *(undefined4 *)(iVar17 + 8) = uVar13;
    uVar1 = uRam2cc2bc4c;
    *(undefined4 *)(iVar17 + 4) = uVar11;
    *(undefined4 *)(iVar17 + 0xc) = uVar14;
    *(undefined1 *)(iVar17 + 0x10) = uVar1;
  }
  iVar10 = func_0x0c4c85b0(puVar9);
  FUN_0c12a83c(iVar10 + (int)puVar9,0x2cc2bc50,uRam2012886c);
  bVar4 = bRam2012886d;
  if (bRam2012886d == 0x41) {
    iVar10 = func_0x0c4c85b0(puVar9);
    uVar1 = uRam2cc2bc70;
    uVar13 = uRam2cc2bc6c;
    uVar11 = uRam2cc2bc68;
    *(undefined4 *)((int)puVar9 + iVar10) = uRam2cc2bc64;
    *(undefined4 *)((int)puVar9 + iVar10 + 4) = uVar11;
    *(undefined4 *)((int)puVar9 + iVar10 + 8) = uVar13;
    *(undefined1 *)((int)puVar9 + iVar10 + 0xc) = uVar1;
    cVar3 = cRam2012886f;
  }
  else if (bRam2012886d < 0x42) {
    if (bRam2012886d == 2) {
FUN_0c72eb10:
      iVar10 = func_0x0c4c85b0(puVar9);
      puVar16 = (undefined4 *)0x2cc2bc74;
code_r0x0c72eb18:
      uVar11 = puVar16[1];
      uVar13 = puVar16[2];
      uVar14 = puVar16[3];
      *(undefined4 *)((int)puVar9 + iVar10) = *puVar16;
      *(undefined4 *)((int)puVar9 + iVar10 + 4) = uVar11;
      *(undefined4 *)((int)puVar9 + iVar10 + 8) = uVar13;
      *(undefined4 *)((int)puVar9 + iVar10 + 0xc) = uVar14;
      cVar3 = cRam2012886f;
    }
    else if (bRam2012886d == 6) {
      iVar10 = func_0x0c4c85b0(puVar9);
      uVar14 = uRam2cc2bcb8;
      uVar13 = uRam2cc2bcb4;
      uVar11 = uRam2cc2bcb0;
      *(undefined4 *)((int)puVar9 + iVar10) = uRam2cc2bcac;
      uVar6 = uRam2cc2bcbc;
      *(undefined4 *)((int)puVar9 + iVar10 + 0xc) = uVar14;
      uVar5 = uRam2cc2bcc0;
      *(undefined4 *)((int)puVar9 + iVar10 + 4) = uVar11;
      *(undefined4 *)((int)puVar9 + iVar10 + 8) = uVar13;
      *(undefined4 *)((int)puVar9 + iVar10 + 0x10) = uVar6;
      *(undefined2 *)((int)puVar9 + iVar10 + 0x14) = uVar5;
      cVar3 = cRam2012886f;
    }
    else if (bRam2012886d == 0) {
      iVar10 = func_0x0c4c85b0(puVar9);
      uVar1 = uRam2cc2bc62;
      uVar5 = uRam2cc2bc60;
      *(undefined4 *)((int)puVar9 + iVar10) = uRam2cc2bc5c;
      *(undefined2 *)((int)puVar9 + iVar10 + 4) = uVar5;
      *(undefined1 *)((int)puVar9 + iVar10 + 6) = uVar1;
      cVar3 = cRam2012886f;
    }
    else {
code_r0x0c72ecd0:
      iVar10 = func_0x0c4c85b0(puVar9);
      FUN_0c12a83c(iVar10 + (int)puVar9,0x2cc2bcc4,bVar4);
      cVar3 = cRam2012886f;
    }
  }
  else if (bRam2012886d == 0x83) {
    iVar10 = func_0x0c4c85b0(puVar9);
    uVar1 = uRam2cc2bc8e;
    uVar5 = uRam2cc2bc8c;
    uVar11 = uRam2cc2bc88;
    *(undefined4 *)((int)puVar9 + iVar10) = uRam2cc2bc84;
    *(undefined4 *)((int)puVar9 + iVar10 + 4) = uVar11;
    *(undefined2 *)((int)puVar9 + iVar10 + 8) = uVar5;
    *(undefined1 *)((int)puVar9 + iVar10 + 10) = uVar1;
    cVar3 = cRam2012886f;
  }
  else {
    if (bRam2012886d == 0xa4) {
      iVar10 = func_0x0c4c85b0(puVar9);
      puVar16 = (undefined4 *)0x2cc2bc9c;
      goto code_r0x0c72eb18;
    }
    if (bRam2012886d != 0x65) goto code_r0x0c72ecd0;
    iVar10 = func_0x0c4c85b0(puVar9);
    uVar1 = uRam2cc2bc98;
    uVar11 = uRam2cc2bc94;
    *(undefined4 *)((int)puVar9 + iVar10) = uRam2cc2bc90;
    *(undefined4 *)((int)puVar9 + iVar10 + 4) = uVar11;
    *(undefined1 *)((int)puVar9 + iVar10 + 8) = uVar1;
    cVar3 = cRam2012886f;
  }
  cRam2012886f = cVar3;
  if (cVar3 != '\0') {
    iVar10 = func_0x0c4c85b0(puVar9);
    FUN_0c12a83c(iVar10 + (int)puVar9,0x2cc2bcd4,cVar3);
  }
  if (cRam20128850 != '\x01') goto code_r0x0c72e924;
  iVar10 = func_0x0c4c85b0(puVar9);
  uVar1 = uRam2cc2bcea;
  uVar5 = uRam2cc2bce8;
  uVar11 = uRam2cc2bce4;
  *(undefined4 *)((int)puVar9 + iVar10) = uRam2cc2bce0;
  *(undefined4 *)((int)puVar9 + iVar10 + 4) = uVar11;
  *(undefined2 *)((int)puVar9 + iVar10 + 8) = uVar5;
  *(undefined1 *)((int)puVar9 + iVar10 + 10) = uVar1;
  uVar7 = uRam2cc2d60c;
  uVar1 = uRam2cc2bcf2;
  uVar5 = uRam2cc2bcf0;
  switch(uRam20128870) {
  case 0:
    *(undefined4 *)((int)puVar9 + iVar10 + 10) = uRam2cc2bcec;
    *(undefined2 *)((int)puVar9 + iVar10 + 0xe) = uVar5;
    *(undefined1 *)((int)puVar9 + iVar10 + 0x10) = uVar1;
    break;
  case 1:
    puVar16 = (undefined4 *)0x2cc2bcf4;
    goto code_r0x0c72ecee;
  case 2:
    *(undefined4 *)((int)puVar9 + iVar10 + 10) = uRam2cc2d608;
    *(undefined2 *)((int)puVar9 + iVar10 + 0xe) = uVar7;
    break;
  case 3:
    puVar16 = (undefined4 *)0x2cc2bcfc;
code_r0x0c72ecee:
    uVar1 = *(undefined1 *)(puVar16 + 1);
    *(undefined4 *)((int)puVar9 + iVar10 + 10) = *puVar16;
    *(undefined1 *)((int)puVar9 + iVar10 + 0xe) = uVar1;
    break;
  default:
    FUN_0c12a83c((int)puVar9 + iVar10 + 10,0x2cc2bd04);
  }
  iVar10 = func_0x0c4c85b0(puVar9);
  *(undefined2 *)((int)puVar9 + iVar10) = *unaff_r8;
code_r0x0c72e924:
  uVar11 = FUN_0c72a930(0x2cb5acfc,0x2cc2bd0c,puVar9);
  return uVar11;
}


