// FUN_0c2ac1be @ 0xc2ac1be  (thumb)

void FUN_0c2ac1be(int *param_1,code *param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  code *pcVar5;
  int iVar6;
  undefined *puVar7;
  undefined *puVar8;
  uint *puVar9;
  undefined4 *puVar10;
  short *psVar11;
  uint uVar13;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 *puVar14;
  undefined4 *unaff_r10;
  undefined4 uVar15;
  int unaff_r11;
  undefined4 uVar16;
  int *piVar17;
  undefined8 uVar18;
  short *psVar12;
  
  do {
    (*param_2)(param_1);
    puVar7 = *(undefined **)(unaff_r7 + 0x10);
    param_1 = *(int **)(unaff_r7 + 0x14);
    unaff_r11 = unaff_r11 + 1;
    unaff_r5 = unaff_r5 + 0x54;
    puVar14 = unaff_r10;
    if (param_1[9] <= unaff_r11) {
      return;
    }
LAB_0c2ac120:
    switch(*(undefined4 *)(unaff_r5 + 0x24)) {
    case 1:
      unaff_r6 = 0;
      puVar7 = &UNK_0c377a89;
      break;
    case 2:
      *(int **)(unaff_r7 + 0x14) = param_1;
      iVar6 = FUN_0c2bac48();
      puVar7 = &UNK_0c3778c9;
      puVar8 = &UNK_0c37ac69;
      goto code_r0x0c2ac3b2;
    case 3:
      unaff_r6 = 0;
      puVar7 = &UNK_0c375165;
      break;
    case 4:
      *(int **)(unaff_r7 + 0x14) = param_1;
      iVar6 = FUN_0c2bac58();
      puVar7 = &UNK_0c377651;
      puVar8 = &UNK_0c37ac75;
code_r0x0c2ac3b2:
      if (iVar6 != 0) {
        puVar7 = puVar8;
      }
      unaff_r6 = 0;
      param_1 = *(int **)(unaff_r7 + 0x14);
      break;
    case 5:
      unaff_r6 = 0;
      puVar7 = &UNK_0c374aed;
      break;
    case 6:
      unaff_r6 = 0;
      puVar7 = &UNK_0c374925;
      break;
    case 7:
      unaff_r6 = 0;
      puVar7 = &UNK_0c37466d;
      break;
    case 8:
      uVar13 = (uint)*(byte *)(param_1 + 0x12);
      if (uVar13 == 1) {
        *(int **)(unaff_r7 + 0x14) = param_1;
        iVar6 = FUN_0c2bac90();
        puVar7 = &UNK_0c37acbd;
        if (iVar6 == 0) {
          puVar7 = &UNK_0c373fb5;
        }
        param_1 = *(int **)(unaff_r7 + 0x14);
        unaff_r6 = uVar13;
      }
      else if (uVar13 == 2) {
        *(int **)(unaff_r7 + 0x14) = param_1;
        iVar6 = FUN_0c2baca0();
        puVar7 = &UNK_0c37acc9;
        if (iVar6 == 0) {
          puVar7 = &UNK_0c373c35;
        }
        param_1 = *(int **)(unaff_r7 + 0x14);
        unaff_r6 = uVar13;
      }
      else {
        if (uVar13 != 0) {
          iVar6 = *param_1;
          *(undefined **)(unaff_r7 + 0x10) = puVar7;
          *(undefined4 *)(iVar6 + 0x14) = 0x30;
          goto LAB_0c2ac38c;
        }
        *(int **)(unaff_r7 + 0x14) = param_1;
        iVar6 = FUN_0c2bac80();
        puVar7 = &UNK_0c37acb1;
        if (iVar6 == 0) {
          puVar7 = &UNK_0c3742a1;
          uVar13 = 0;
        }
        param_1 = *(int **)(unaff_r7 + 0x14);
        unaff_r6 = uVar13;
      }
      break;
    case 9:
      puVar7 = &UNK_0c375335;
      unaff_r6 = 0;
      break;
    case 10:
      puVar7 = &UNK_0c37564d;
      unaff_r6 = 0;
      break;
    case 0xb:
      puVar7 = &UNK_0c3759a1;
      unaff_r6 = 0;
      break;
    case 0xc:
      puVar7 = &UNK_0c375ddd;
      unaff_r6 = 0;
      break;
    case 0xd:
      puVar7 = &UNK_0c3761d9;
      unaff_r6 = 0;
      break;
    case 0xe:
      puVar7 = &UNK_0c3766ed;
      unaff_r6 = 0;
      break;
    case 0xf:
      puVar7 = &UNK_0c376ba9;
      unaff_r6 = 0;
      break;
    case 0x10:
      puVar7 = &UNK_0c377095;
      unaff_r6 = 0;
      break;
    default:
      iVar6 = *param_1;
      *(undefined **)(unaff_r7 + 0x10) = puVar7;
      *(undefined4 *)(iVar6 + 0x14) = 7;
      *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(unaff_r5 + 0x24);
LAB_0c2ac38c:
      pcVar5 = *(code **)*param_1;
      *(int **)(unaff_r7 + 0x14) = param_1;
      (*pcVar5)(param_1);
      puVar7 = *(undefined **)(unaff_r7 + 0x10);
      param_1 = *(int **)(unaff_r7 + 0x14);
    }
    unaff_r10 = puVar14 + 1;
    *unaff_r10 = puVar7;
    if (((*(int *)(unaff_r5 + 0x30) == 0) || (puVar14[0xb] == unaff_r6)) ||
       (puVar3 = *(undefined2 **)(unaff_r5 + 0x4c), puVar3 == (undefined2 *)0x0)) {
LAB_0c2ac18c:
      unaff_r11 = unaff_r11 + 1;
      unaff_r5 = unaff_r5 + 0x54;
      puVar14 = unaff_r10;
      if (param_1[9] <= unaff_r11) {
        return;
      }
      goto LAB_0c2ac120;
    }
    puVar14[0xb] = unaff_r6;
    if (unaff_r6 == 1) {
      puVar1 = puVar3 + -1;
      piVar17 = (int *)(*(int *)(unaff_r5 + 0x50) + -4);
      psVar11 = (short *)0x2ccfca90;
      do {
        psVar12 = psVar11 + 1;
        puVar1 = puVar1 + 1;
        piVar17 = piVar17 + 1;
        *piVar17 = (int)((int)*psVar11 * (uint)*puVar1 + 0x800) >> 0xc;
        psVar11 = psVar12;
      } while (psVar12 != (short *)0x2ccfcb10);
      unaff_r11 = unaff_r11 + 1;
      unaff_r5 = unaff_r5 + 0x54;
      puVar14 = unaff_r10;
      if (param_1[9] <= unaff_r11) {
        return;
      }
      goto LAB_0c2ac120;
    }
    if (unaff_r6 == 2) {
      puVar4 = puVar3 + 0x40;
      *(int *)(unaff_r7 + 0x10) = unaff_r5;
      *(int *)(unaff_r7 + 0x14) = unaff_r11;
      *(undefined **)(unaff_r7 + 8) = puVar7;
      *(undefined4 *)(unaff_r7 + 0xc) = 2;
      puVar10 = *(undefined4 **)(unaff_r5 + 0x50);
      *(undefined4 **)(unaff_r7 + 4) = unaff_r10;
      puVar14 = (undefined4 *)0x2ccfca50;
      do {
        uVar15 = *puVar14;
        uVar16 = puVar14[1];
        uVar18 = FUN_0c67ddb8(*puVar3);
        _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar15,uVar16);
        uVar2 = FUN_0c67e49c();
        *puVar10 = uVar2;
        uVar18 = FUN_0c67ddb8(puVar3[1]);
        uVar18 = _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar15,uVar16);
        _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0xb14861ef,0x3ff63150);
        uVar2 = FUN_0c67e49c();
        puVar10[1] = uVar2;
        uVar18 = FUN_0c67ddb8(puVar3[2]);
        uVar18 = _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar15,uVar16);
        _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x914d6fca,0x3ff4e7ae);
        uVar2 = FUN_0c67e49c();
        puVar10[2] = uVar2;
        uVar18 = FUN_0c67ddb8(puVar3[3]);
        uVar18 = _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar15,uVar16);
        _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0xef6c11aa,0x3ff2d062);
        uVar2 = FUN_0c67e49c();
        puVar10[3] = uVar2;
        uVar18 = FUN_0c67ddb8(puVar3[4]);
        _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar15,uVar16);
        uVar2 = FUN_0c67e49c();
        puVar10[4] = uVar2;
        uVar18 = FUN_0c67ddb8(puVar3[5]);
        uVar18 = _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar15,uVar16);
        _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0xc0a7bf3b,0x3fe92469);
        uVar2 = FUN_0c67e49c();
        puVar10[5] = uVar2;
        uVar18 = FUN_0c67ddb8(puVar3[6]);
        uVar18 = _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar15,uVar16);
        _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x7bc720bb,0x3fe1517a);
        uVar2 = FUN_0c67e49c();
        puVar10[6] = uVar2;
        uVar18 = FUN_0c67ddb8(puVar3[7]);
        uVar18 = _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar15,uVar16);
        _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0xde72ab5d,0x3fd1a855);
        uVar2 = FUN_0c67e49c();
        puVar3 = puVar3 + 8;
        puVar10[7] = uVar2;
        puVar10 = puVar10 + 8;
        puVar14 = puVar14 + 2;
      } while (puVar4 != puVar3);
      puVar7 = *(undefined **)(unaff_r7 + 8);
      unaff_r11 = *(int *)(unaff_r7 + 0x14) + 1;
      unaff_r6 = *(uint *)(unaff_r7 + 0xc);
      unaff_r5 = *(int *)(unaff_r7 + 0x10) + 0x54;
      puVar14 = *(undefined4 **)(unaff_r7 + 4);
      if (param_1[9] <= unaff_r11) {
        return;
      }
      goto LAB_0c2ac120;
    }
    if (unaff_r6 == 0) {
      puVar1 = puVar3 + -1;
      puVar9 = (uint *)(*(int *)(unaff_r5 + 0x50) + -4);
      do {
        puVar1 = puVar1 + 1;
        puVar9 = puVar9 + 1;
        *puVar9 = (uint)*puVar1;
      } while (puVar3 + 0x3f != puVar1);
      goto LAB_0c2ac18c;
    }
    iVar6 = *param_1;
    *(undefined **)(unaff_r7 + 0x10) = puVar7;
    *(undefined4 *)(iVar6 + 0x14) = 0x30;
    param_2 = *(code **)*param_1;
    *(int **)(unaff_r7 + 0x14) = param_1;
  } while( true );
}


