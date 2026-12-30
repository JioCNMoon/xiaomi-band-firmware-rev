// FUN_0c2ac100 @ 0xc2ac100  (thumb)

void FUN_0c2ac100(int *param_1)

{
  undefined4 *puVar1;
  ushort *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  uint *puVar9;
  undefined4 *puVar10;
  short *psVar11;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 uVar19;
  int *piVar20;
  undefined8 uVar21;
  short *psVar12;
  
  iVar14 = param_1[0x36];
  if (param_1[9] < 1) {
    return;
  }
  puVar7 = (undefined *)0x0;
  uVar15 = 0;
  iVar18 = 0;
  puVar16 = (undefined4 *)param_1[0x70];
LAB_0c2ac120:
  do {
    switch(*(undefined4 *)(iVar14 + 0x24)) {
    case 1:
      puVar7 = &UNK_0c377a89;
      uVar15 = 0;
      break;
    case 2:
      iVar4 = FUN_0c2bac48();
      puVar7 = &UNK_0c3778c9;
      puVar8 = &UNK_0c37ac69;
      goto code_r0x0c2ac3b2;
    case 3:
      puVar7 = &UNK_0c375165;
      uVar15 = 0;
      break;
    case 4:
      iVar4 = FUN_0c2bac58();
      puVar7 = &UNK_0c377651;
      puVar8 = &UNK_0c37ac75;
code_r0x0c2ac3b2:
      if (iVar4 != 0) {
        puVar7 = puVar8;
      }
      uVar15 = 0;
      break;
    case 5:
      puVar7 = &UNK_0c374aed;
      uVar15 = 0;
      break;
    case 6:
      puVar7 = &UNK_0c374925;
      uVar15 = 0;
      break;
    case 7:
      puVar7 = &UNK_0c37466d;
      uVar15 = 0;
      break;
    case 8:
      uVar13 = (uint)*(byte *)(param_1 + 0x12);
      if (uVar13 == 1) {
        iVar4 = FUN_0c2bac90();
        puVar7 = &UNK_0c37acbd;
        uVar15 = uVar13;
        if (iVar4 == 0) {
          puVar7 = &UNK_0c373fb5;
        }
      }
      else if (uVar13 == 2) {
        iVar4 = FUN_0c2baca0();
        puVar7 = &UNK_0c37acc9;
        uVar15 = uVar13;
        if (iVar4 == 0) {
          puVar7 = &UNK_0c373c35;
        }
      }
      else {
        if (uVar13 != 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x30;
          goto LAB_0c2ac38c;
        }
        iVar4 = FUN_0c2bac80();
        puVar7 = &UNK_0c37acb1;
        uVar15 = uVar13;
        if (iVar4 == 0) {
          puVar7 = &UNK_0c3742a1;
          uVar15 = 0;
        }
      }
      break;
    case 9:
      puVar7 = &UNK_0c375335;
      uVar15 = 0;
      break;
    case 10:
      puVar7 = &UNK_0c37564d;
      uVar15 = 0;
      break;
    case 0xb:
      puVar7 = &UNK_0c3759a1;
      uVar15 = 0;
      break;
    case 0xc:
      puVar7 = &UNK_0c375ddd;
      uVar15 = 0;
      break;
    case 0xd:
      puVar7 = &UNK_0c3761d9;
      uVar15 = 0;
      break;
    case 0xe:
      puVar7 = &UNK_0c3766ed;
      uVar15 = 0;
      break;
    case 0xf:
      puVar7 = &UNK_0c376ba9;
      uVar15 = 0;
      break;
    case 0x10:
      puVar7 = &UNK_0c377095;
      uVar15 = 0;
      break;
    default:
      *(undefined4 *)(*param_1 + 0x14) = 7;
      *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(iVar14 + 0x24);
LAB_0c2ac38c:
      (**(code **)*param_1)(param_1);
    }
    puVar1 = puVar16 + 1;
    *puVar1 = puVar7;
    if (((*(int *)(iVar14 + 0x30) == 0) || (puVar16[0xb] == uVar15)) ||
       (puVar5 = *(undefined2 **)(iVar14 + 0x4c), puVar5 == (undefined2 *)0x0)) {
LAB_0c2ac18c:
      iVar18 = iVar18 + 1;
      iVar14 = iVar14 + 0x54;
      puVar16 = puVar1;
      if (param_1[9] <= iVar18) {
        return;
      }
      goto LAB_0c2ac120;
    }
    puVar16[0xb] = uVar15;
    if (uVar15 == 1) {
      puVar2 = puVar5 + -1;
      piVar20 = (int *)(*(int *)(iVar14 + 0x50) + -4);
      psVar11 = (short *)0x2ccfca90;
      do {
        psVar12 = psVar11 + 1;
        puVar2 = puVar2 + 1;
        piVar20 = piVar20 + 1;
        *piVar20 = (int)((int)*psVar11 * (uint)*puVar2 + 0x800) >> 0xc;
        psVar11 = psVar12;
      } while (psVar12 != (short *)0x2ccfcb10);
      iVar18 = iVar18 + 1;
      iVar14 = iVar14 + 0x54;
      puVar16 = puVar1;
      if (param_1[9] <= iVar18) {
        return;
      }
    }
    else if (uVar15 == 2) {
      puVar6 = puVar5 + 0x40;
      puVar10 = *(undefined4 **)(iVar14 + 0x50);
      puVar16 = (undefined4 *)0x2ccfca50;
      do {
        uVar17 = *puVar16;
        uVar19 = puVar16[1];
        uVar21 = FUN_0c67ddb8(*puVar5);
        _fusion_async_cb((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar17,uVar19);
        uVar3 = FUN_0c67e49c();
        *puVar10 = uVar3;
        uVar21 = FUN_0c67ddb8(puVar5[1]);
        uVar21 = _fusion_async_cb((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar17,uVar19);
        _fusion_async_cb((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0xb14861ef,0x3ff63150);
        uVar3 = FUN_0c67e49c();
        puVar10[1] = uVar3;
        uVar21 = FUN_0c67ddb8(puVar5[2]);
        uVar21 = _fusion_async_cb((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar17,uVar19);
        _fusion_async_cb((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0x914d6fca,0x3ff4e7ae);
        uVar3 = FUN_0c67e49c();
        puVar10[2] = uVar3;
        uVar21 = FUN_0c67ddb8(puVar5[3]);
        uVar21 = _fusion_async_cb((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar17,uVar19);
        _fusion_async_cb((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0xef6c11aa,0x3ff2d062);
        uVar3 = FUN_0c67e49c();
        puVar10[3] = uVar3;
        uVar21 = FUN_0c67ddb8(puVar5[4]);
        _fusion_async_cb((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar17,uVar19);
        uVar3 = FUN_0c67e49c();
        puVar10[4] = uVar3;
        uVar21 = FUN_0c67ddb8(puVar5[5]);
        uVar21 = _fusion_async_cb((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar17,uVar19);
        _fusion_async_cb((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0xc0a7bf3b,0x3fe92469);
        uVar3 = FUN_0c67e49c();
        puVar10[5] = uVar3;
        uVar21 = FUN_0c67ddb8(puVar5[6]);
        uVar21 = _fusion_async_cb((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar17,uVar19);
        _fusion_async_cb((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0x7bc720bb,0x3fe1517a);
        uVar3 = FUN_0c67e49c();
        puVar10[6] = uVar3;
        uVar21 = FUN_0c67ddb8(puVar5[7]);
        uVar21 = _fusion_async_cb((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar17,uVar19);
        _fusion_async_cb((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0xde72ab5d,0x3fd1a855);
        uVar3 = FUN_0c67e49c();
        puVar5 = puVar5 + 8;
        puVar10[7] = uVar3;
        puVar10 = puVar10 + 8;
        puVar16 = puVar16 + 2;
      } while (puVar6 != puVar5);
      iVar18 = iVar18 + 1;
      iVar14 = iVar14 + 0x54;
      puVar16 = puVar1;
      if (param_1[9] <= iVar18) {
        return;
      }
    }
    else {
      if (uVar15 == 0) {
        puVar2 = puVar5 + -1;
        puVar9 = (uint *)(*(int *)(iVar14 + 0x50) + -4);
        do {
          puVar2 = puVar2 + 1;
          puVar9 = puVar9 + 1;
          *puVar9 = (uint)*puVar2;
        } while (puVar5 + 0x3f != puVar2);
        goto LAB_0c2ac18c;
      }
      *(undefined4 *)(*param_1 + 0x14) = 0x30;
      (**(code **)*param_1)(param_1);
      iVar18 = iVar18 + 1;
      iVar14 = iVar14 + 0x54;
      puVar16 = puVar1;
      if (param_1[9] <= iVar18) {
        return;
      }
    }
  } while( true );
}


