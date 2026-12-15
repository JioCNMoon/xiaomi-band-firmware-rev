// FUN_0c72eb08 @ 0xc72eb08  (thumb)

void FUN_0c72eb08(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  char cVar9;
  uint uVar10;
  byte bVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 *puVar19;
  int iStack_104;
  uint uStack_100;
  uint uStack_fc;
  uint uStack_f8;
  undefined2 uStack_f4;
  undefined4 uStack_f2;
  undefined2 uStack_ee;
  undefined1 uStack_73;
  
  if (*(char *)(param_2 + 8) == '\0') {
    FUN_0ca4ef40(4,0,0x2cc8397c,0x2cc83358,0x2cdd8638);
    return;
  }
  if (*(char *)(param_1 + 0x66c) != '\0') {
    iVar13 = 0x338;
    iVar15 = 0;
LAB_0c72eb3e:
    iVar18 = param_1 + iVar13;
    iVar4 = FUN_0ca4ed90(iVar18,param_2 + 9,6);
    if (iVar4 != 0) goto LAB_0c72eb2e;
    if (iVar15 < 0x14) {
      switch(*(undefined1 *)(param_2 + 3)) {
      case 4:
        if (*(char *)(param_2 + 0x88) == '\0') {
          cVar9 = '\0';
        }
        else {
          cVar9 = *(char *)(param_2 + 0x89);
        }
        iVar4 = param_1 + iVar15 * 0x29;
        cVar1 = *(char *)(iVar4 + 0x35f);
        cVar2 = *(char *)(param_1 + 0x692);
        iStack_104 = iVar15 * 4;
        FUN_0ca4ef40(6,0,0x2cc839ac,0x2cc83358,0x2cdd8618,iVar13 + 6 + param_1,cVar9,cVar1,cVar2);
        uVar14 = 0;
        if (cVar2 == '\0') {
          *(undefined1 *)(param_1 + 0x692) = 0;
          *(undefined1 *)(iVar4 + 0x35f) = 0;
          *(undefined1 *)(param_1 + 0x337) = 0;
          *(undefined4 *)(param_1 + 0x670) = 0;
          *(undefined4 *)(param_1 + 0x674) = 0;
          *(undefined4 *)(param_1 + 0x678) = 0;
          *(undefined4 *)(param_1 + 0x67c) = 0;
          if (((cVar1 == '\x02') && (cVar9 != '\t')) && (*(int *)(param_1 + 0x688) == 0)) {
            bVar11 = *(byte *)(param_1 + 0x693) ^ 1;
            goto LAB_0c72f044;
          }
        }
        else {
          if ((cVar1 == '\x02') || ((cVar9 != '\x01' && (cVar9 != '\x04')))) {
            *(undefined1 *)(param_1 + 0x692) = 0;
          }
          else {
            uStack_f8 = 2;
            FUN_0c72d710(4,&uStack_f8);
            *(undefined1 *)(param_1 + 0x692) = 0;
            iVar4 = iVar15 * 0x29 + param_1;
          }
          *(undefined1 *)(iVar4 + 0x35f) = 0;
          *(undefined1 *)(param_1 + 0x337) = 0;
          *(undefined4 *)(param_1 + 0x670) = 0;
          *(undefined4 *)(param_1 + 0x674) = 0;
          *(undefined4 *)(param_1 + 0x678) = 0;
          *(undefined4 *)(param_1 + 0x67c) = 0;
        }
        break;
      case 5:
        FUN_0ca4ef40(6,0,0x2cc839f0,0x2cc83358,0x2cdd8618,iVar13 + 6 + param_1);
        uVar14 = 1;
        goto code_r0x0c72eddc;
      case 6:
        FUN_0ca4ef40(6,0,0x2cc83994,0x2cc83358,0x2cdd8618,iVar13 + 6 + param_1);
        uVar14 = 2;
        *(undefined1 *)(iVar15 * 0x29 + param_1 + 0x35f) = 2;
        *(undefined1 *)(param_1 + 0x337) = 1;
        *(undefined2 *)(param_1 + 0x692) = 0;
        *(char *)(param_1 + 0x66d) = (char)iVar15;
        *(int *)(param_1 + 0x670) = iVar18;
        break;
      case 7:
        FUN_0ca4ef40(6,0,0x2cc83a08,0x2cc83358,0x2cdd8618,iVar13 + 6 + param_1);
        uVar14 = 3;
code_r0x0c72eddc:
        *(char *)(iVar15 * 0x29 + param_1 + 0x35f) = (char)uVar14;
        break;
      default:
        iStack_104 = iVar15 << 2;
        bVar11 = 0;
LAB_0c72f044:
        iVar15 = iStack_104 * 8 + iVar15 * 9 + param_1;
        uStack_100 = (uint)*(byte *)(iVar15 + 0x35f);
        FUN_0c72d710(1,&uStack_100);
        FUN_0c72d710(0);
        FUN_0c8f7474(0x1601,iVar18,0);
        if (bVar11 != 0) {
          FUN_0ca4ef40(6,0,0x2cc83a24,0x2cc83358,0x2cdd8600,iVar13 + 6 + param_1);
          *(undefined1 *)(param_1 + 0x693) = 1;
          *(undefined1 *)(iVar15 + 0x35f) = 1;
          *(int *)(param_1 + 0x670) = iVar18;
          func_0x0c596e18(&uStack_f8,0,0xcc);
          uStack_f4 = 0x103;
          uStack_f2 = *(undefined4 *)(iVar15 + 0x338);
          uStack_ee = *(undefined2 *)(iVar15 + 0x33c);
          uStack_f8 = 0x1f001d;
          FUN_0c8ee76c(&uStack_f8,0);
          uStack_fc = (uint)*(byte *)(iVar15 + 0x35f);
          FUN_0c72d710(1,&uStack_fc);
        }
        goto LAB_0c72ec1c;
      }
      uStack_100 = uVar14;
      FUN_0c72d710(1,&uStack_100);
      FUN_0c72d710(0);
      FUN_0c8f7474(0x1601,iVar18,0);
      goto LAB_0c72ec1c;
    }
  }
LAB_0c72eb6e:
  if (*(char *)(param_1 + 0x334) == '\0') {
    return;
  }
  iVar13 = 0;
  uVar14 = 0;
  while( true ) {
    puVar16 = (undefined4 *)(param_1 + iVar13);
    iVar15 = FUN_0ca4ed90(puVar16,param_2 + 9,6);
    if (iVar15 == 0) break;
    uVar14 = uVar14 + 1;
    iVar13 = iVar13 + 0x29;
    if ((uint)*(byte *)(param_1 + 0x334) <= (uVar14 & 0xff)) {
      return;
    }
  }
  switch(*(undefined1 *)(param_2 + 3)) {
  case 4:
    if (*(char *)(param_2 + 0x88) == '\0') {
      cVar9 = '\0';
    }
    else {
      cVar9 = *(char *)(param_2 + 0x89);
    }
    cVar1 = *(char *)(uVar14 * 0x29 + param_1 + 0x27);
    cVar2 = *(char *)(param_1 + 0x692);
    FUN_0ca4ef40(6,0,0x2cc83ab4,0x2cc83358,0x2cdd85e0,iVar13 + 6 + param_1,cVar9,cVar1,cVar2);
    if (((cVar2 != '\0') && (cVar1 != '\x02')) && ((cVar9 == '\x01' || (cVar9 == '\x04')))) {
      uStack_f8 = 2;
      FUN_0c72d710(4);
    }
    *(undefined1 *)(param_1 + 0x692) = 0;
    *(undefined1 *)(uVar14 * 0x29 + param_1 + 0x27) = 0;
    *(undefined1 *)(param_1 + 0x337) = 0;
    *(undefined4 *)(param_1 + 0x670) = 0;
    *(undefined4 *)(param_1 + 0x674) = 0;
    *(undefined4 *)(param_1 + 0x678) = 0;
    *(undefined4 *)(param_1 + 0x67c) = 0;
    uStack_f8 = 0;
    break;
  case 5:
    FUN_0ca4ef40(6,0,0x2cc839f0,0x2cc83358,0x2cdd85e0,iVar13 + 6 + param_1);
    uStack_f8 = 1;
    *(undefined1 *)(uVar14 * 0x29 + param_1 + 0x27) = 1;
    break;
  case 6:
    FUN_0ca4ef40(6,0,0x2cc83a48,0x2cc83358,0x2cdd85e0,iVar13 + 6 + param_1);
    *(undefined1 *)(uVar14 * 0x29 + param_1 + 0x27) = 2;
    *(undefined1 *)(param_1 + 0x337) = 1;
    *(undefined1 *)(param_1 + 0x692) = 0;
    if (*(char *)(param_1 + 0x66c) == '\0') {
      uVar10 = 0;
    }
    else {
      iVar15 = param_1 + 0x338;
      iVar13 = 0;
      do {
        iVar4 = FUN_0ca4ed90(iVar15,puVar16,6);
        if (iVar4 == 0) {
          *(undefined1 *)(iVar13 * 0x29 + param_1 + 0x35f) = 2;
          *(char *)(param_1 + 0x66d) = (char)iVar13;
          *(int *)(param_1 + 0x670) = iVar15;
          uStack_f8 = (uint)*(byte *)(uVar14 * 0x29 + param_1 + 0x27);
          goto LAB_0c72ec00;
        }
        uVar10 = (uint)*(byte *)(param_1 + 0x66c);
        iVar13 = iVar13 + 1;
        iVar15 = iVar15 + 0x29;
      } while (iVar13 < (int)uVar10);
      if (0x13 < uVar10) {
        FUN_0ca4ef40(4,0,0x2cc83a68,0x2cc83358,0x2cdd85cc,0x14);
        uStack_f8 = 5;
        FUN_0c72d710(4,&uStack_f8);
        goto LAB_0c72ec1c;
      }
    }
    puVar19 = (undefined4 *)(param_1 + uVar10 * 0x29 + 0x338);
    puVar3 = puVar19;
    puVar7 = puVar16;
    do {
      puVar6 = puVar7;
      puVar5 = puVar3;
      uVar17 = puVar6[1];
      uVar12 = puVar6[2];
      uVar8 = puVar6[3];
      puVar7 = puVar6 + 4;
      *puVar5 = *puVar6;
      puVar5[1] = uVar17;
      puVar5[2] = uVar12;
      puVar5[3] = uVar8;
      puVar3 = puVar5 + 4;
    } while (puVar7 != puVar16 + 8);
    uVar8 = puVar6[5];
    puVar5[4] = *puVar7;
    puVar5[5] = uVar8;
    *(undefined1 *)(puVar5 + 6) = *(undefined1 *)(puVar6 + 6);
    *(undefined1 *)(uVar10 * 0x29 + param_1 + 0x35f) = 2;
    *(char *)(param_1 + 0x66d) = (char)uVar10;
    *(undefined4 **)(param_1 + 0x670) = puVar19;
    cVar9 = *(char *)(param_1 + 0x66c) + '\x01';
    *(char *)(param_1 + 0x66c) = cVar9;
    FUN_0ca4ef40(6,0,0x2cc83a8c,0x2cc83358,0x2cdd85cc,cVar9);
    FUN_0c72d888(param_1);
    uStack_f8 = (uint)*(byte *)(uVar14 * 0x29 + param_1 + 0x27);
    break;
  case 7:
    FUN_0ca4ef40(6,0,0x2cc83a08,0x2cc83358,0x2cdd85e0,iVar13 + 6 + param_1);
    uStack_f8 = 3;
    *(undefined1 *)(uVar14 * 0x29 + param_1 + 0x27) = 3;
    break;
  default:
    uStack_f8 = (uint)*(byte *)(uVar14 * 0x29 + param_1 + 0x27);
  }
LAB_0c72ec00:
  FUN_0c72d710(1,&uStack_f8);
  FUN_0c72d710(0);
  FUN_0c8f7474(0x1601,puVar16,0);
LAB_0c72ec1c:
  bVar11 = *(byte *)(param_2 + 3);
  if ((bVar11 & 0xfd) == 4) {
    func_0x0c596e18(&uStack_f8,0,200);
    uStack_f8 = CONCAT31(uStack_f8._1_3_,5);
    uStack_f2._0_3_ = CONCAT12(0x1e,(undefined2)uStack_f2);
    uStack_73 = bVar11 == 6;
    iVar13 = FUN_0c903338(&uStack_f8);
    if (iVar13 < 0) {
      FUN_0ca4ef40(3,0,0x2cc83afc,0x2cc83358,0x2cdd85ac,bVar11 == 6,iVar13);
    }
  }
  return;
LAB_0c72eb2e:
  iVar15 = iVar15 + 1;
  iVar13 = iVar13 + 0x29;
  if ((int)(uint)*(byte *)(param_1 + 0x66c) <= iVar15) goto LAB_0c72eb6e;
  goto LAB_0c72eb3e;
}


