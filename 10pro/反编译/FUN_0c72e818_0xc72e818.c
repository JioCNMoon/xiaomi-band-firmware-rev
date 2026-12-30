// FUN_0c72e818 @ 0xc72e818  (thumb)

void FUN_0c72e818(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  
  iVar7 = clear_realtime_tw_hidden();
  bVar3 = *(byte *)(param_1 + 3);
  iVar15 = *param_1;
  iVar13 = param_1[1];
  if (bVar3 == 2) {
    iVar8 = func_0x0c4c85b0();
    uVar1 = uRam2cc2bb4a;
    uVar2 = uRam2cc2bb48;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2bb44;
    *(undefined2 *)(iVar8 + iVar7 + 4) = uVar2;
    *(undefined1 *)(iVar8 + iVar7 + 6) = uVar1;
  }
  else if (bVar3 < 3) {
    if (bVar3 == 0) {
      iVar8 = func_0x0c4c85b0();
      puVar14 = (undefined4 *)0x2cc2bb3c;
    }
    else {
      iVar8 = func_0x0c4c85b0();
      puVar14 = (undefined4 *)0x2cc2bb2c;
    }
    uVar2 = *(undefined2 *)(puVar14 + 1);
    *(undefined4 *)(iVar7 + iVar8) = *puVar14;
    *(undefined2 *)(iVar8 + iVar7 + 4) = uVar2;
  }
  else if (bVar3 == 0xc2) {
    iVar8 = func_0x0c4c85b0();
    uVar1 = uRam2cc2bb38;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2bb34;
    *(undefined1 *)(iVar8 + iVar7 + 4) = uVar1;
  }
  else if (bVar3 == 0xc3) {
    iVar8 = func_0x0c4c85b0();
    uVar2 = uRam2cc4ece0;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc4ecdc;
    *(undefined2 *)(iVar7 + iVar8 + 4) = uVar2;
    if (*(char *)((int)param_1 + 0xd) != '\0') {
      FUN_0c12a83c(iVar8 + 5 + iVar7,0x2cc2bb4c);
    }
  }
  else {
    iVar8 = func_0x0c4c85b0();
    FUN_0c12a83c(iVar8 + iVar7,0x2cc2bb60,bVar3);
  }
  iVar8 = func_0x0c4c85b0(iVar7);
  FUN_0c12a83c(iVar8 + iVar7,0x2cc2bb70,param_2,param_1);
  if (iVar15 != 0) {
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar2 = uRam2cc2bb88;
    uVar9 = uRam2cc2bb84;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2bb80;
    *(undefined4 *)(iVar7 + iVar8 + 4) = uVar9;
    *(undefined2 *)(iVar7 + iVar8 + 8) = uVar2;
    FUN_0c72e628(iVar7,0x2cc2bb8c,iVar15 + 100);
    iVar15 = func_0x0c4c85b0(iVar7);
    *(undefined2 *)(iVar7 + iVar15) = uRam2cb484ac;
  }
  iVar15 = func_0x0c4c85b0(iVar7);
  FUN_0c12a83c(iVar15 + iVar7,0x2cc2bb98,iVar13);
  if (iVar13 != 0) {
    uVar11 = (uint)*(byte *)(iVar13 + 0x4e);
    if ((int)(uVar11 << 0x1e) < 0) {
      iVar15 = func_0x0c4c85b0(iVar7);
      uVar9 = uRam2cc2bbb0;
      *(undefined4 *)(iVar7 + iVar15) = uRam2cc2bbac;
      *(undefined4 *)(iVar15 + iVar7 + 4) = uVar9;
      uVar11 = (uint)*(byte *)(iVar13 + 0x4e);
    }
    if ((int)(uVar11 << 0x1d) < 0) {
      FUN_0c72e628(iVar7,0x2cc2bb8c,iVar13 + 0x38);
      uVar11 = (uint)*(byte *)(iVar13 + 0x4e);
    }
    if ((int)(uVar11 << 0x1f) < 0) {
      FUN_0c72e628(iVar7,0x2cc2bbb4,iVar13 + 0x40);
    }
  }
  iVar13 = func_0x0c4c85b0(iVar7);
  *(undefined2 *)(iVar7 + iVar13) = uRam2cb484ac;
  FUN_0c12a83c(iVar13 + 1 + iVar7,0x2cc2bbbc,(short)param_1[2]);
  if (((char)param_1[3] != '\x01') && ((char)param_1[3] != -0x3e)) goto LAB_0c72e924;
  iVar13 = func_0x0c4c85b0(iVar7);
  FUN_0c12a83c(iVar13 + iVar7,0x2cc2bbcc,(short)param_1[4]);
  if (((char)param_1[3] != '\x01') && ((char)param_1[3] != -0x3e)) goto LAB_0c72e924;
  iVar13 = func_0x0c4c85b0(iVar7);
  uVar9 = FUN_0c72abc8(param_1 + 5);
  FUN_0c12a83c(iVar13 + iVar7,0x2cc2bbdc,uVar9);
  if ((int)((uint)*(byte *)((int)param_1 + 0x2a) << 0x1d) < 0) {
    iVar13 = func_0x0c4c85b0(iVar7);
    uVar1 = uRam2cc2bbf4;
    uVar10 = uRam2cc2bbf0;
    uVar9 = uRam2cc2bbec;
    iVar15 = iVar7 + iVar13;
    *(undefined4 *)(iVar7 + iVar13) = uRam2cc2bbe8;
    *(undefined4 *)(iVar15 + 4) = uVar9;
    *(undefined4 *)(iVar15 + 8) = uVar10;
    *(undefined1 *)(iVar15 + 0xc) = uVar1;
  }
  else {
    iVar13 = func_0x0c4c85b0(iVar7);
    *(undefined2 *)(iVar7 + iVar13) = uRam2cb484ac;
  }
  if (param_1[8] != 0) {
    iVar13 = func_0x0c4c85b0(iVar7);
    uVar1 = uRam2cc2bbfe;
    uVar2 = uRam2cc2bbfc;
    *(undefined4 *)(iVar7 + iVar13) = uRam2cc2bbf8;
    *(undefined2 *)(iVar7 + iVar13 + 4) = uVar2;
    *(undefined1 *)(iVar7 + iVar13 + 6) = uVar1;
  }
  uVar11 = (uint)*(byte *)((int)param_1 + 0x2a);
  if ((int)(uVar11 << 0x1f) < 0) {
    iVar13 = func_0x0c4c85b0(iVar7);
    uVar10 = uRam2cc2bc08;
    uVar9 = uRam2cc2bc04;
    *(undefined4 *)(iVar7 + iVar13) = uRam2cc2bc00;
    *(undefined4 *)(iVar13 + iVar7 + 4) = uVar9;
    *(undefined4 *)(iVar13 + iVar7 + 8) = uVar10;
    uVar11 = (uint)*(byte *)((int)param_1 + 0x2a);
  }
  if ((int)(uVar11 << 0x1c) < 0) {
    iVar13 = func_0x0c4c85b0(iVar7);
    uVar1 = uRam2cc2bc16;
    uVar2 = uRam2cc2bc14;
    uVar9 = uRam2cc2bc10;
    *(undefined4 *)(iVar7 + iVar13) = uRam2cc2bc0c;
    iVar13 = iVar7 + iVar13;
    *(undefined1 *)(iVar13 + 10) = uVar1;
    *(undefined4 *)(iVar13 + 4) = uVar9;
    *(undefined2 *)(iVar13 + 8) = uVar2;
    uVar11 = (uint)*(byte *)((int)param_1 + 0x2a);
  }
  if ((int)(uVar11 << 0x1b) < 0) {
    iVar13 = func_0x0c4c85b0(iVar7);
    uVar12 = uRam2cc2bc24;
    uVar10 = uRam2cc2bc20;
    uVar9 = uRam2cc2bc1c;
    iVar15 = iVar7 + iVar13;
    *(undefined4 *)(iVar7 + iVar13) = uRam2cc2bc18;
    *(undefined4 *)(iVar15 + 0xc) = uVar12;
    uVar12 = uRam2cc2bc28;
    *(undefined2 *)(iVar15 + 0x14) = uRam2cc2bc2c;
    uVar1 = uRam2cc2bc2e;
    *(undefined4 *)(iVar15 + 4) = uVar9;
    *(undefined4 *)(iVar15 + 8) = uVar10;
    *(undefined4 *)(iVar15 + 0x10) = uVar12;
    *(undefined1 *)(iVar15 + 0x16) = uVar1;
    uVar11 = (uint)*(byte *)((int)param_1 + 0x2a);
  }
  iVar13 = func_0x0c4c85b0(iVar7);
  uVar5 = uRam2cc2bc48;
  uVar12 = uRam2cc2bc44;
  uVar10 = uRam2cc2bc40;
  uVar1 = uRam2cc2bc38;
  uVar9 = uRam2cc2bc34;
  iVar15 = iVar7 + iVar13;
  if ((int)(uVar11 << 0x1e) < 0) {
    *(undefined4 *)(iVar7 + iVar13) = uRam2cc2bc30;
    *(undefined4 *)(iVar15 + 4) = uVar9;
    *(undefined1 *)(iVar15 + 8) = uVar1;
  }
  else {
    *(undefined4 *)(iVar7 + iVar13) = uRam2cc2bc3c;
    *(undefined4 *)(iVar15 + 8) = uVar12;
    uVar1 = uRam2cc2bc4c;
    *(undefined4 *)(iVar15 + 4) = uVar10;
    *(undefined4 *)(iVar15 + 0xc) = uVar5;
    *(undefined1 *)(iVar15 + 0x10) = uVar1;
  }
  iVar13 = func_0x0c4c85b0(iVar7);
  FUN_0c12a83c(iVar13 + iVar7,0x2cc2bc50,(char)param_1[10]);
  bVar3 = *(byte *)((int)param_1 + 0x29);
  if (bVar3 == 0x41) {
    iVar13 = func_0x0c4c85b0(iVar7);
    uVar1 = uRam2cc2bc70;
    uVar10 = uRam2cc2bc6c;
    uVar9 = uRam2cc2bc68;
    iVar15 = iVar7 + iVar13;
    *(undefined4 *)(iVar7 + iVar13) = uRam2cc2bc64;
    *(undefined4 *)(iVar15 + 4) = uVar9;
    *(undefined4 *)(iVar15 + 8) = uVar10;
    *(undefined1 *)(iVar15 + 0xc) = uVar1;
LAB_0c72eabc:
    cVar4 = *(char *)((int)param_1 + 0x2b);
  }
  else {
    if (0x41 < bVar3) {
      if (bVar3 == 0x83) {
        iVar13 = func_0x0c4c85b0(iVar7);
        uVar1 = uRam2cc2bc8e;
        uVar2 = uRam2cc2bc8c;
        uVar9 = uRam2cc2bc88;
        *(undefined4 *)(iVar7 + iVar13) = uRam2cc2bc84;
        iVar13 = iVar7 + iVar13;
        *(undefined4 *)(iVar13 + 4) = uVar9;
        *(undefined2 *)(iVar13 + 8) = uVar2;
        *(undefined1 *)(iVar13 + 10) = uVar1;
      }
      else {
        if (bVar3 == 0xa4) {
          iVar13 = func_0x0c4c85b0(iVar7);
          puVar14 = (undefined4 *)0x2cc2bc9c;
          goto LAB_0c72eb18;
        }
        if (bVar3 != 0x65) goto LAB_0c72ecd0;
        iVar13 = func_0x0c4c85b0(iVar7);
        uVar1 = uRam2cc2bc98;
        uVar9 = uRam2cc2bc94;
        *(undefined4 *)(iVar7 + iVar13) = uRam2cc2bc90;
        *(undefined4 *)(iVar13 + iVar7 + 4) = uVar9;
        *(undefined1 *)(iVar13 + iVar7 + 8) = uVar1;
      }
      goto LAB_0c72eabc;
    }
    if (bVar3 != 2) {
      if (bVar3 == 6) {
        iVar13 = func_0x0c4c85b0(iVar7);
        uVar12 = uRam2cc2bcb8;
        uVar10 = uRam2cc2bcb4;
        uVar9 = uRam2cc2bcb0;
        iVar15 = iVar7 + iVar13;
        *(undefined4 *)(iVar7 + iVar13) = uRam2cc2bcac;
        uVar5 = uRam2cc2bcbc;
        *(undefined4 *)(iVar15 + 0xc) = uVar12;
        uVar2 = uRam2cc2bcc0;
        *(undefined4 *)(iVar15 + 4) = uVar9;
        *(undefined4 *)(iVar15 + 8) = uVar10;
        *(undefined4 *)(iVar15 + 0x10) = uVar5;
        *(undefined2 *)(iVar15 + 0x14) = uVar2;
      }
      else if (bVar3 == 0) {
        iVar13 = func_0x0c4c85b0(iVar7);
        uVar1 = uRam2cc2bc62;
        uVar2 = uRam2cc2bc60;
        *(undefined4 *)(iVar7 + iVar13) = uRam2cc2bc5c;
        *(undefined2 *)(iVar7 + iVar13 + 4) = uVar2;
        *(undefined1 *)(iVar7 + iVar13 + 6) = uVar1;
      }
      else {
LAB_0c72ecd0:
        iVar13 = func_0x0c4c85b0(iVar7);
        FUN_0c12a83c(iVar13 + iVar7,0x2cc2bcc4,bVar3);
      }
      goto LAB_0c72eabc;
    }
    iVar13 = func_0x0c4c85b0(iVar7);
    puVar14 = (undefined4 *)0x2cc2bc74;
LAB_0c72eb18:
    iVar15 = iVar7 + iVar13;
    uVar9 = puVar14[1];
    uVar10 = puVar14[2];
    uVar12 = puVar14[3];
    *(undefined4 *)(iVar7 + iVar13) = *puVar14;
    *(undefined4 *)(iVar15 + 4) = uVar9;
    *(undefined4 *)(iVar15 + 8) = uVar10;
    *(undefined4 *)(iVar15 + 0xc) = uVar12;
    cVar4 = *(char *)((int)param_1 + 0x2b);
  }
  if (cVar4 != '\0') {
    iVar13 = func_0x0c4c85b0(iVar7);
    FUN_0c12a83c(iVar13 + iVar7,0x2cc2bcd4,cVar4);
  }
  if ((char)param_1[3] != '\x01') goto LAB_0c72e924;
  iVar13 = func_0x0c4c85b0(iVar7);
  uVar1 = uRam2cc2bcea;
  uVar2 = uRam2cc2bce8;
  uVar9 = uRam2cc2bce4;
  iVar15 = iVar7 + iVar13;
  *(undefined4 *)(iVar7 + iVar13) = uRam2cc2bce0;
  *(undefined4 *)(iVar15 + 4) = uVar9;
  *(undefined2 *)(iVar15 + 8) = uVar2;
  *(undefined1 *)(iVar15 + 10) = uVar1;
  uVar6 = uRam2cc2d60c;
  uVar1 = uRam2cc2bcf2;
  uVar2 = uRam2cc2bcf0;
  switch((char)param_1[0xb]) {
  case '\0':
    iVar15 = iVar7 + iVar13 + 10;
    *(undefined4 *)(iVar7 + iVar13 + 10) = uRam2cc2bcec;
    *(undefined2 *)(iVar15 + 4) = uVar2;
    *(undefined1 *)(iVar15 + 6) = uVar1;
    break;
  case '\x01':
    puVar14 = (undefined4 *)0x2cc2bcf4;
    goto code_r0x0c72ecee;
  case '\x02':
    *(undefined4 *)(iVar7 + iVar13 + 10) = uRam2cc2d608;
    *(undefined2 *)(iVar7 + iVar13 + 10 + 4) = uVar6;
    break;
  case '\x03':
    puVar14 = (undefined4 *)0x2cc2bcfc;
code_r0x0c72ecee:
    uVar1 = *(undefined1 *)(puVar14 + 1);
    *(undefined4 *)(iVar7 + iVar13 + 10) = *puVar14;
    *(undefined1 *)(iVar7 + iVar13 + 10 + 4) = uVar1;
    break;
  default:
    FUN_0c12a83c(iVar7 + iVar13 + 10,0x2cc2bd04);
  }
  iVar13 = func_0x0c4c85b0(iVar7);
  *(undefined2 *)(iVar7 + iVar13) = uRam2cb484ac;
LAB_0c72e924:
  FUN_0c72a930(0x2cb5acfc,0x2cc2bd0c,iVar7);
  return;
}


