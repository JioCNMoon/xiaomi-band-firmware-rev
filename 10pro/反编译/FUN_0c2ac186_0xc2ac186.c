// FUN_0c2ac186 @ 0xc2ac186  (thumb)

void FUN_0c2ac186(ushort *param_1,uint param_2,undefined *param_3,int *param_4)

{
  undefined4 uVar1;
  ushort *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  code *pcVar5;
  int iVar6;
  undefined *puVar7;
  uint *unaff_r4;
  undefined4 *puVar8;
  short *psVar9;
  uint uVar11;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 *puVar12;
  undefined4 *unaff_r10;
  undefined4 uVar13;
  int unaff_r11;
  undefined4 uVar14;
  ushort *in_r12;
  int *piVar15;
  char in_ZR;
  undefined8 uVar16;
  short *psVar10;
  
  while( true ) {
    unaff_r4 = unaff_r4 + 1;
    *unaff_r4 = param_2;
    if (in_ZR != '\0') break;
LAB_0c2ac180:
    param_1 = param_1 + 1;
    param_2 = (uint)*param_1;
    in_ZR = in_r12 == param_1;
  }
LAB_0c2ac18c:
  unaff_r11 = unaff_r11 + 1;
  unaff_r5 = unaff_r5 + 0x54;
  puVar12 = unaff_r10;
  if (param_4[9] <= unaff_r11) {
    return;
  }
  do {
    switch(*(undefined4 *)(unaff_r5 + 0x24)) {
    case 1:
      unaff_r6 = 0;
      param_3 = &UNK_0c377a89;
      break;
    case 2:
      *(int **)(unaff_r7 + 0x14) = param_4;
      iVar6 = FUN_0c2bac48();
      param_3 = &UNK_0c3778c9;
      puVar7 = &UNK_0c37ac69;
      goto code_r0x0c2ac3b2;
    case 3:
      unaff_r6 = 0;
      param_3 = &UNK_0c375165;
      break;
    case 4:
      *(int **)(unaff_r7 + 0x14) = param_4;
      iVar6 = FUN_0c2bac58();
      param_3 = &UNK_0c377651;
      puVar7 = &UNK_0c37ac75;
code_r0x0c2ac3b2:
      if (iVar6 != 0) {
        param_3 = puVar7;
      }
      unaff_r6 = 0;
      param_4 = *(int **)(unaff_r7 + 0x14);
      break;
    case 5:
      unaff_r6 = 0;
      param_3 = &UNK_0c374aed;
      break;
    case 6:
      unaff_r6 = 0;
      param_3 = &UNK_0c374925;
      break;
    case 7:
      unaff_r6 = 0;
      param_3 = &UNK_0c37466d;
      break;
    case 8:
      uVar11 = (uint)*(byte *)(param_4 + 0x12);
      if (uVar11 == 1) {
        *(int **)(unaff_r7 + 0x14) = param_4;
        iVar6 = FUN_0c2bac90();
        param_3 = &UNK_0c37acbd;
        if (iVar6 == 0) {
          param_3 = &UNK_0c373fb5;
        }
        param_4 = *(int **)(unaff_r7 + 0x14);
        unaff_r6 = uVar11;
      }
      else if (uVar11 == 2) {
        *(int **)(unaff_r7 + 0x14) = param_4;
        iVar6 = FUN_0c2baca0();
        param_3 = &UNK_0c37acc9;
        if (iVar6 == 0) {
          param_3 = &UNK_0c373c35;
        }
        param_4 = *(int **)(unaff_r7 + 0x14);
        unaff_r6 = uVar11;
      }
      else {
        if (uVar11 != 0) {
          iVar6 = *param_4;
          *(undefined **)(unaff_r7 + 0x10) = param_3;
          *(undefined4 *)(iVar6 + 0x14) = 0x30;
          goto LAB_0c2ac38c;
        }
        *(int **)(unaff_r7 + 0x14) = param_4;
        iVar6 = FUN_0c2bac80();
        param_3 = &UNK_0c37acb1;
        if (iVar6 == 0) {
          param_3 = &UNK_0c3742a1;
          uVar11 = 0;
        }
        param_4 = *(int **)(unaff_r7 + 0x14);
        unaff_r6 = uVar11;
      }
      break;
    case 9:
      param_3 = &UNK_0c375335;
      unaff_r6 = 0;
      break;
    case 10:
      param_3 = &UNK_0c37564d;
      unaff_r6 = 0;
      break;
    case 0xb:
      param_3 = &UNK_0c3759a1;
      unaff_r6 = 0;
      break;
    case 0xc:
      param_3 = &UNK_0c375ddd;
      unaff_r6 = 0;
      break;
    case 0xd:
      param_3 = &UNK_0c3761d9;
      unaff_r6 = 0;
      break;
    case 0xe:
      param_3 = &UNK_0c3766ed;
      unaff_r6 = 0;
      break;
    case 0xf:
      param_3 = &UNK_0c376ba9;
      unaff_r6 = 0;
      break;
    case 0x10:
      param_3 = &UNK_0c377095;
      unaff_r6 = 0;
      break;
    default:
      iVar6 = *param_4;
      *(undefined **)(unaff_r7 + 0x10) = param_3;
      *(undefined4 *)(iVar6 + 0x14) = 7;
      *(undefined4 *)(*param_4 + 0x18) = *(undefined4 *)(unaff_r5 + 0x24);
LAB_0c2ac38c:
      pcVar5 = *(code **)*param_4;
      *(int **)(unaff_r7 + 0x14) = param_4;
      (*pcVar5)(param_4);
      param_3 = *(undefined **)(unaff_r7 + 0x10);
      param_4 = *(int **)(unaff_r7 + 0x14);
    }
    unaff_r10 = puVar12 + 1;
    *unaff_r10 = param_3;
    if (((*(int *)(unaff_r5 + 0x30) == 0) || (puVar12[0xb] == unaff_r6)) ||
       (puVar3 = *(undefined2 **)(unaff_r5 + 0x4c), puVar3 == (undefined2 *)0x0)) goto LAB_0c2ac18c;
    puVar12[0xb] = unaff_r6;
    puVar12 = unaff_r10;
    if (unaff_r6 == 1) {
      puVar2 = puVar3 + -1;
      piVar15 = (int *)(*(int *)(unaff_r5 + 0x50) + -4);
      psVar9 = (short *)0x2ccfca90;
      do {
        psVar10 = psVar9 + 1;
        puVar2 = puVar2 + 1;
        piVar15 = piVar15 + 1;
        *piVar15 = (int)((int)*psVar9 * (uint)*puVar2 + 0x800) >> 0xc;
        psVar9 = psVar10;
      } while (psVar10 != (short *)0x2ccfcb10);
      unaff_r11 = unaff_r11 + 1;
      unaff_r5 = unaff_r5 + 0x54;
      if (param_4[9] <= unaff_r11) {
        return;
      }
    }
    else if (unaff_r6 == 2) {
      puVar4 = puVar3 + 0x40;
      *(int *)(unaff_r7 + 0x10) = unaff_r5;
      *(int *)(unaff_r7 + 0x14) = unaff_r11;
      *(undefined **)(unaff_r7 + 8) = param_3;
      *(undefined4 *)(unaff_r7 + 0xc) = 2;
      puVar8 = *(undefined4 **)(unaff_r5 + 0x50);
      *(undefined4 **)(unaff_r7 + 4) = unaff_r10;
      puVar12 = (undefined4 *)0x2ccfca50;
      do {
        uVar13 = *puVar12;
        uVar14 = puVar12[1];
        uVar16 = FUN_0c67ddb8(*puVar3);
        _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar13,uVar14);
        uVar1 = FUN_0c67e49c();
        *puVar8 = uVar1;
        uVar16 = FUN_0c67ddb8(puVar3[1]);
        uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar13,uVar14);
        _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0xb14861ef,0x3ff63150);
        uVar1 = FUN_0c67e49c();
        puVar8[1] = uVar1;
        uVar16 = FUN_0c67ddb8(puVar3[2]);
        uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar13,uVar14);
        _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0x914d6fca,0x3ff4e7ae);
        uVar1 = FUN_0c67e49c();
        puVar8[2] = uVar1;
        uVar16 = FUN_0c67ddb8(puVar3[3]);
        uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar13,uVar14);
        _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0xef6c11aa,0x3ff2d062);
        uVar1 = FUN_0c67e49c();
        puVar8[3] = uVar1;
        uVar16 = FUN_0c67ddb8(puVar3[4]);
        _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar13,uVar14);
        uVar1 = FUN_0c67e49c();
        puVar8[4] = uVar1;
        uVar16 = FUN_0c67ddb8(puVar3[5]);
        uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar13,uVar14);
        _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0xc0a7bf3b,0x3fe92469);
        uVar1 = FUN_0c67e49c();
        puVar8[5] = uVar1;
        uVar16 = FUN_0c67ddb8(puVar3[6]);
        uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar13,uVar14);
        _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0x7bc720bb,0x3fe1517a);
        uVar1 = FUN_0c67e49c();
        puVar8[6] = uVar1;
        uVar16 = FUN_0c67ddb8(puVar3[7]);
        uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar13,uVar14);
        _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0xde72ab5d,0x3fd1a855);
        uVar1 = FUN_0c67e49c();
        puVar3 = puVar3 + 8;
        puVar8[7] = uVar1;
        puVar8 = puVar8 + 8;
        puVar12 = puVar12 + 2;
      } while (puVar4 != puVar3);
      param_3 = *(undefined **)(unaff_r7 + 8);
      unaff_r11 = *(int *)(unaff_r7 + 0x14) + 1;
      unaff_r6 = *(uint *)(unaff_r7 + 0xc);
      unaff_r5 = *(int *)(unaff_r7 + 0x10) + 0x54;
      puVar12 = *(undefined4 **)(unaff_r7 + 4);
      if (param_4[9] <= unaff_r11) {
        return;
      }
    }
    else {
      if (unaff_r6 == 0) {
        param_1 = puVar3 + -1;
        in_r12 = puVar3 + 0x3f;
        unaff_r4 = (uint *)(*(int *)(unaff_r5 + 0x50) + -4);
        goto LAB_0c2ac180;
      }
      iVar6 = *param_4;
      *(undefined **)(unaff_r7 + 0x10) = param_3;
      *(undefined4 *)(iVar6 + 0x14) = 0x30;
      pcVar5 = *(code **)*param_4;
      *(int **)(unaff_r7 + 0x14) = param_4;
      (*pcVar5)(param_4);
      param_3 = *(undefined **)(unaff_r7 + 0x10);
      param_4 = *(int **)(unaff_r7 + 0x14);
      unaff_r11 = unaff_r11 + 1;
      unaff_r5 = unaff_r5 + 0x54;
      if (param_4[9] <= unaff_r11) {
        return;
      }
    }
  } while( true );
}


