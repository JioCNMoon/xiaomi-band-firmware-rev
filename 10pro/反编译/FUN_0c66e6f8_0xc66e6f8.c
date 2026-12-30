// FUN_0c66e6f8 @ 0xc66e6f8  (thumb)

/* WARNING: Instruction at (ram,0x0c72e8bc) overlaps instruction at (ram,0x0c72e8ba)
    */
/* WARNING: Removing unreachable block (ram,0x0c72e812) */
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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c66e6f8(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  ulonglong *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  
  uVar18 = (uint)bRam20128841;
  iVar12 = *(ushort *)(param_1 + 4) + 8;
  bVar2 = *(byte *)(param_1 + iVar12);
  uVar10 = (uint)bVar2;
  puVar15 = (undefined4 *)(param_1 + iVar12);
  puVar17 = (undefined4 *)(uint)*(byte *)((int)puVar15 + 1);
  bVar2 = bVar2 >> 5;
  uVar16 = uVar10 & 0xf;
  iVar12 = param_1;
  if (uVar18 == 1) {
    uVar20 = FUN_0c66e908(0x20128780);
    uVar10 = (uint)((ulonglong)uVar20 >> 0x20);
    iVar12 = (int)uVar20;
    bRam20128841 = 0;
  }
  uVar19 = CONCAT44(uVar10,iVar12);
  if (cRam201286e0 == '\x01') {
    puVar17 = (undefined4 *)((uint)puVar17 & 0x3f);
    param_3 = puVar17;
    uVar19 = FUN_0c66e698(bVar2,uVar16);
    if ((int)uVar19 == 1) {
      uVar20 = (**(code **)(iRam201287f8 + 0x34))();
      uVar9 = (undefined4)((ulonglong)uVar20 >> 0x20);
      if ((int)uVar20 != 1) {
LAB_0c66e7c2:
        FUN_0c66c300(param_1);
        return 1;
      }
      uVar19 = CONCAT44(uVar9,1);
      if ((bRam2012883c == uVar16) &&
         (uVar19 = CONCAT44(uVar9,1), (undefined4 *)(uint)bRam2012883d == puVar17))
      goto LAB_0c66e7c2;
    }
  }
  puVar8 = (undefined4 *)uVar19;
  if (bVar2 == 2) {
    param_3 = (undefined4 *)(*(byte *)((int)puVar15 + 1) & 0x3f);
    if ((uVar16 != ((byte)uRam20128758 & 0xf)) ||
       (uVar19 = (ulonglong)CONCAT14(uRam20128758._1_1_,puVar8) & 0x3fffffffff,
       param_3 != (undefined4 *)(uRam20128758._1_1_ & 0x3f))) {
      if (uVar16 != 1) {
        return 1;
      }
      if (param_3 != (undefined4 *)0x3) {
        return 1;
      }
      if (cRam201287f3 != '\0') {
        return 1;
      }
      cRam201287f3 = '\x01';
      FUN_0c66bff4(param_1);
LAB_0c66e7fc:
      uRam20128760 = 0;
      uRam20128758 = 0;
      if (cRam201287f3 != '\x01') {
        FUN_0c66e908(0x201287b8);
        cRam201287f3 = cRam201287f3 + '\x01';
        uRam20128764 = 0;
        FUN_0c66d630(0);
      }
LAB_0c66e742:
                    /* WARNING: Read-only address (ram,0x0c670ce2) is written */
                    /* WARNING: Read-only address (ram,0x0c670ce6) is written */
      return 1;
    }
    puVar13 = (ulonglong *)&UNK_0c66e85c;
    switch(uVar16) {
    case 0:
      goto FUN_0c72e8cc;
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
      _UNK_0c670ce2 = *param_3;
      _UNK_0c670ce6 = *(undefined2 *)(param_3 + 1);
                    /* WARNING: Read-only address (ram,0x0c670ce2) is written */
                    /* WARNING: Read-only address (ram,0x0c670ce6) is written */
      puVar8 = (undefined4 *)0x2486;
      if (*(char *)(param_1 + 0xd) != '\0') {
        FUN_0c12a83c(&UNK_0c670ce7,0x2cc2bb4c);
      }
      iVar12 = func_0x0c4c85b0(0x2486);
      FUN_0c12a83c(iVar12 + 0x2486,0x2cc2bb70,uVar16,param_1);
      puVar7 = puVar17;
      goto code_r0x0c72e89e;
    case 2:
      puVar15 = (undefined4 *)((int)puVar15 * 0x200);
      break;
    case 0xf:
      uVar19 = (ulonglong)CONCAT14(uRam20128758._1_1_,puVar8 + 2) & 0x3fffffffff;
      break;
    default:
      goto LAB_0c66e7fc;
    }
    goto FUN_0c72e8b4;
  }
  if (bVar2 != 3) {
    if (bVar2 != 0) {
      return 1;
    }
    FUN_0c66e4fc(param_1);
    return 0;
  }
  puVar13 = (ulonglong *)&UNK_0c66e754;
  switch(uVar16) {
  case 0:
    puVar7 = (undefined4 *)((uint)puVar8 >> 0x1c);
    puVar8 = puVar15;
code_r0x0c72e89e:
    puVar15 = puVar8;
    if (puVar7 != (undefined4 *)0x0) {
FUN_0c72e8a4:
      puVar8 = (undefined4 *)func_0x0c4c85b0(puVar8);
      puVar13 = (ulonglong *)0x2cc2bb80;
      param_3 = puVar8;
      goto FUN_0c72e8ac;
    }
    break;
  case 1:
    goto FUN_0c72e8a4;
  case 2:
FUN_0c72e8ac:
    uVar18 = (int)puVar15 + (int)puVar8;
    uVar19 = *puVar13;
    puVar13 = (ulonglong *)(uint)(ushort)puVar13[1];
  case 0xf:
FUN_0c72e8b4:
    puVar8 = puVar15;
    *(int *)((int)puVar8 + (int)param_3) = (int)uVar19;
    *(int *)(uVar18 + 4) = (int)(uVar19 >> 0x20);
    *(short *)(uVar18 + 8) = (short)puVar13;
    FUN_0c72e628(puVar8,0x2cc2bb8c,puVar17 + 0x19);
    puVar15 = puVar8;
FUN_0c72e8cc:
    iVar12 = func_0x0c4c85b0(puVar8);
    *(undefined2 *)((int)puVar15 + iVar12) = uRam2cb484ac;
    puVar8 = puVar15;
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    iVar12 = func_0x0c4c85b0(puVar15);
    *(undefined2 *)((int)puVar15 + iVar12) = uRam2cb484ac;
    return iVar12;
  default:
    goto LAB_0c66e742;
  }
  iVar12 = func_0x0c4c85b0(puVar8);
  FUN_0c12a83c(iVar12 + (int)puVar8,0x2cc2bb98,0x20128624);
  uVar10 = (uint)bRam20128672;
  if ((int)(uVar10 << 0x1e) < 0) {
    iVar12 = func_0x0c4c85b0(puVar8);
    uVar9 = uRam2cc2bbb0;
    *(undefined4 *)((int)puVar8 + iVar12) = uRam2cc2bbac;
    *(undefined4 *)((int)puVar8 + iVar12 + 4) = uVar9;
    uVar10 = (uint)bRam20128672;
  }
  if ((int)(uVar10 << 0x1d) < 0) {
    FUN_0c72e628(puVar8,0x2cc2bb8c,0x2012865c);
    uVar10 = (uint)bRam20128672;
  }
  if ((int)(uVar10 << 0x1f) < 0) {
    FUN_0c72e628(puVar8,0x2cc2bbb4,0x20128664);
  }
  iVar12 = func_0x0c4c85b0(puVar8);
  *(undefined2 *)((int)puVar8 + iVar12) = uRam2cb484ac;
  FUN_0c12a83c(iVar12 + 1 + (int)puVar8,0x2cc2bbbc,*(undefined2 *)(param_1 + 8));
  if ((*(char *)(param_1 + 0xc) != '\x01') && (*(char *)(param_1 + 0xc) != -0x3e))
  goto code_r0x0c72e924;
  iVar12 = func_0x0c4c85b0(puVar8);
  FUN_0c12a83c(iVar12 + (int)puVar8,0x2cc2bbcc,*(undefined2 *)(param_1 + 0x10));
  if ((*(char *)(param_1 + 0xc) != '\x01') && (*(char *)(param_1 + 0xc) != -0x3e))
  goto code_r0x0c72e924;
  iVar12 = func_0x0c4c85b0(puVar8);
  uVar9 = FUN_0c72abc8(param_1 + 0x14);
  FUN_0c12a83c(iVar12 + (int)puVar8,0x2cc2bbdc,uVar9);
  if ((int)((uint)*(byte *)(param_1 + 0x2a) << 0x1d) < 0) {
    iVar12 = func_0x0c4c85b0(puVar8);
    uVar1 = uRam2cc2bbf4;
    uVar11 = uRam2cc2bbf0;
    uVar9 = uRam2cc2bbec;
    *(undefined4 *)((int)puVar8 + iVar12) = uRam2cc2bbe8;
    *(undefined4 *)((int)puVar8 + iVar12 + 4) = uVar9;
    *(undefined4 *)((int)puVar8 + iVar12 + 8) = uVar11;
    *(undefined1 *)((int)puVar8 + iVar12 + 0xc) = uVar1;
  }
  else {
    iVar12 = func_0x0c4c85b0(puVar8);
    *(undefined2 *)((int)puVar8 + iVar12) = uRam2cb484ac;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar12 = func_0x0c4c85b0(puVar8);
    uVar1 = uRam2cc2bbfe;
    uVar4 = uRam2cc2bbfc;
    *(undefined4 *)((int)puVar8 + iVar12) = uRam2cc2bbf8;
    *(undefined2 *)((int)puVar8 + iVar12 + 4) = uVar4;
    *(undefined1 *)((int)puVar8 + iVar12 + 6) = uVar1;
  }
  uVar10 = (uint)*(byte *)(param_1 + 0x2a);
  if ((int)(uVar10 << 0x1f) < 0) {
    iVar12 = func_0x0c4c85b0(puVar8);
    uVar11 = uRam2cc2bc08;
    uVar9 = uRam2cc2bc04;
    *(undefined4 *)((int)puVar8 + iVar12) = uRam2cc2bc00;
    *(undefined4 *)((int)puVar8 + iVar12 + 4) = uVar9;
    *(undefined4 *)((int)puVar8 + iVar12 + 8) = uVar11;
    uVar10 = (uint)*(byte *)(param_1 + 0x2a);
  }
  if ((int)(uVar10 << 0x1c) < 0) {
    iVar12 = func_0x0c4c85b0(puVar8);
    uVar1 = uRam2cc2bc16;
    uVar4 = uRam2cc2bc14;
    uVar9 = uRam2cc2bc10;
    *(undefined4 *)((int)puVar8 + iVar12) = uRam2cc2bc0c;
    *(undefined1 *)((int)puVar8 + iVar12 + 10) = uVar1;
    *(undefined4 *)((int)puVar8 + iVar12 + 4) = uVar9;
    *(undefined2 *)((int)puVar8 + iVar12 + 8) = uVar4;
    uVar10 = (uint)*(byte *)(param_1 + 0x2a);
  }
  if ((int)(uVar10 << 0x1b) < 0) {
    iVar12 = func_0x0c4c85b0(puVar8);
    uVar14 = uRam2cc2bc24;
    uVar11 = uRam2cc2bc20;
    uVar9 = uRam2cc2bc1c;
    *(undefined4 *)((int)puVar8 + iVar12) = uRam2cc2bc18;
    *(undefined4 *)((int)puVar8 + iVar12 + 0xc) = uVar14;
    uVar14 = uRam2cc2bc28;
    *(undefined2 *)((int)puVar8 + iVar12 + 0x14) = uRam2cc2bc2c;
    uVar1 = uRam2cc2bc2e;
    *(undefined4 *)((int)puVar8 + iVar12 + 4) = uVar9;
    *(undefined4 *)((int)puVar8 + iVar12 + 8) = uVar11;
    *(undefined4 *)((int)puVar8 + iVar12 + 0x10) = uVar14;
    *(undefined1 *)((int)puVar8 + iVar12 + 0x16) = uVar1;
    uVar10 = (uint)*(byte *)(param_1 + 0x2a);
  }
  iVar12 = func_0x0c4c85b0(puVar8);
  uVar5 = uRam2cc2bc48;
  uVar14 = uRam2cc2bc44;
  uVar11 = uRam2cc2bc40;
  uVar1 = uRam2cc2bc38;
  uVar9 = uRam2cc2bc34;
  if ((int)(uVar10 << 0x1e) < 0) {
    *(undefined4 *)((int)puVar8 + iVar12) = uRam2cc2bc30;
    *(undefined4 *)((int)puVar8 + iVar12 + 4) = uVar9;
    *(undefined1 *)((int)puVar8 + iVar12 + 8) = uVar1;
  }
  else {
    *(undefined4 *)((int)puVar8 + iVar12) = uRam2cc2bc3c;
    *(undefined4 *)((int)puVar8 + iVar12 + 8) = uVar14;
    uVar1 = uRam2cc2bc4c;
    *(undefined4 *)((int)puVar8 + iVar12 + 4) = uVar11;
    *(undefined4 *)((int)puVar8 + iVar12 + 0xc) = uVar5;
    *(undefined1 *)((int)puVar8 + iVar12 + 0x10) = uVar1;
  }
  iVar12 = func_0x0c4c85b0(puVar8);
  FUN_0c12a83c(iVar12 + (int)puVar8,0x2cc2bc50,*(undefined1 *)(param_1 + 0x28));
  bVar2 = *(byte *)(param_1 + 0x29);
  if (bVar2 == 0x41) {
    iVar12 = func_0x0c4c85b0(puVar8);
    uVar1 = uRam2cc2bc70;
    uVar11 = uRam2cc2bc6c;
    uVar9 = uRam2cc2bc68;
    *(undefined4 *)((int)puVar8 + iVar12) = uRam2cc2bc64;
    *(undefined4 *)((int)puVar8 + iVar12 + 4) = uVar9;
    *(undefined4 *)((int)puVar8 + iVar12 + 8) = uVar11;
    *(undefined1 *)((int)puVar8 + iVar12 + 0xc) = uVar1;
code_r0x0c72eabc:
    cVar3 = *(char *)(param_1 + 0x2b);
  }
  else {
    if (0x41 < bVar2) {
      if (bVar2 == 0x83) {
        iVar12 = func_0x0c4c85b0(puVar8);
        uVar1 = uRam2cc2bc8e;
        uVar4 = uRam2cc2bc8c;
        uVar9 = uRam2cc2bc88;
        *(undefined4 *)((int)puVar8 + iVar12) = uRam2cc2bc84;
        *(undefined4 *)((int)puVar8 + iVar12 + 4) = uVar9;
        *(undefined2 *)((int)puVar8 + iVar12 + 8) = uVar4;
        *(undefined1 *)((int)puVar8 + iVar12 + 10) = uVar1;
      }
      else {
        if (bVar2 == 0xa4) {
          iVar12 = func_0x0c4c85b0(puVar8);
          puVar15 = (undefined4 *)0x2cc2bc9c;
          goto code_r0x0c72eb18;
        }
        if (bVar2 != 0x65) goto code_r0x0c72ecd0;
        iVar12 = func_0x0c4c85b0(puVar8);
        uVar1 = uRam2cc2bc98;
        uVar9 = uRam2cc2bc94;
        *(undefined4 *)((int)puVar8 + iVar12) = uRam2cc2bc90;
        *(undefined4 *)((int)puVar8 + iVar12 + 4) = uVar9;
        *(undefined1 *)((int)puVar8 + iVar12 + 8) = uVar1;
      }
      goto code_r0x0c72eabc;
    }
    if (bVar2 != 2) {
      if (bVar2 == 6) {
        iVar12 = func_0x0c4c85b0(puVar8);
        uVar14 = uRam2cc2bcb8;
        uVar11 = uRam2cc2bcb4;
        uVar9 = uRam2cc2bcb0;
        *(undefined4 *)((int)puVar8 + iVar12) = uRam2cc2bcac;
        uVar5 = uRam2cc2bcbc;
        *(undefined4 *)((int)puVar8 + iVar12 + 0xc) = uVar14;
        uVar4 = uRam2cc2bcc0;
        *(undefined4 *)((int)puVar8 + iVar12 + 4) = uVar9;
        *(undefined4 *)((int)puVar8 + iVar12 + 8) = uVar11;
        *(undefined4 *)((int)puVar8 + iVar12 + 0x10) = uVar5;
        *(undefined2 *)((int)puVar8 + iVar12 + 0x14) = uVar4;
      }
      else if (bVar2 == 0) {
        iVar12 = func_0x0c4c85b0(puVar8);
        uVar1 = uRam2cc2bc62;
        uVar4 = uRam2cc2bc60;
        *(undefined4 *)((int)puVar8 + iVar12) = uRam2cc2bc5c;
        *(undefined2 *)((int)puVar8 + iVar12 + 4) = uVar4;
        *(undefined1 *)((int)puVar8 + iVar12 + 6) = uVar1;
      }
      else {
code_r0x0c72ecd0:
        iVar12 = func_0x0c4c85b0(puVar8);
        FUN_0c12a83c(iVar12 + (int)puVar8,0x2cc2bcc4,bVar2);
      }
      goto code_r0x0c72eabc;
    }
    iVar12 = func_0x0c4c85b0(puVar8);
    puVar15 = (undefined4 *)0x2cc2bc74;
code_r0x0c72eb18:
    uVar9 = puVar15[1];
    uVar11 = puVar15[2];
    uVar14 = puVar15[3];
    *(undefined4 *)((int)puVar8 + iVar12) = *puVar15;
    *(undefined4 *)((int)puVar8 + iVar12 + 4) = uVar9;
    *(undefined4 *)((int)puVar8 + iVar12 + 8) = uVar11;
    *(undefined4 *)((int)puVar8 + iVar12 + 0xc) = uVar14;
    cVar3 = *(char *)(param_1 + 0x2b);
  }
  if (cVar3 != '\0') {
    iVar12 = func_0x0c4c85b0(puVar8);
    FUN_0c12a83c(iVar12 + (int)puVar8,0x2cc2bcd4,cVar3);
  }
  if (*(char *)(param_1 + 0xc) != '\x01') goto code_r0x0c72e924;
  iVar12 = func_0x0c4c85b0(puVar8);
  uVar1 = uRam2cc2bcea;
  uVar4 = uRam2cc2bce8;
  uVar9 = uRam2cc2bce4;
  *(undefined4 *)((int)puVar8 + iVar12) = uRam2cc2bce0;
  *(undefined4 *)((int)puVar8 + iVar12 + 4) = uVar9;
  *(undefined2 *)((int)puVar8 + iVar12 + 8) = uVar4;
  *(undefined1 *)((int)puVar8 + iVar12 + 10) = uVar1;
  uVar6 = uRam2cc2d60c;
  uVar1 = uRam2cc2bcf2;
  uVar4 = uRam2cc2bcf0;
  switch(*(undefined1 *)(param_1 + 0x2c)) {
  case 0:
    *(undefined4 *)((int)puVar8 + iVar12 + 10) = uRam2cc2bcec;
    *(undefined2 *)((int)puVar8 + iVar12 + 0xe) = uVar4;
    *(undefined1 *)((int)puVar8 + iVar12 + 0x10) = uVar1;
    break;
  case 1:
    puVar15 = (undefined4 *)0x2cc2bcf4;
    goto code_r0x0c72ecee;
  case 2:
    *(undefined4 *)((int)puVar8 + iVar12 + 10) = uRam2cc2d608;
    *(undefined2 *)((int)puVar8 + iVar12 + 0xe) = uVar6;
    break;
  case 3:
    puVar15 = (undefined4 *)0x2cc2bcfc;
code_r0x0c72ecee:
    uVar1 = *(undefined1 *)(puVar15 + 1);
    *(undefined4 *)((int)puVar8 + iVar12 + 10) = *puVar15;
    *(undefined1 *)((int)puVar8 + iVar12 + 0xe) = uVar1;
    break;
  default:
    FUN_0c12a83c((int)puVar8 + iVar12 + 10,0x2cc2bd04);
  }
  iVar12 = func_0x0c4c85b0(puVar8);
  *(undefined2 *)((int)puVar8 + iVar12) = uRam2cb484ac;
code_r0x0c72e924:
  iVar12 = FUN_0c72a930(0x2cb5acfc,0x2cc2bd0c,puVar8);
  return iVar12;
}


