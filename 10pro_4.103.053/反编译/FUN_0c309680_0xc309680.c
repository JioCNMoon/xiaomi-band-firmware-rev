// FUN_0c309680 @ 0xc309680  (thumb)

void FUN_0c309680(int *param_1)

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
LAB_0c3096a0:
  do {
    switch(*(undefined4 *)(iVar14 + 0x24)) {
    case 1:
      puVar7 = &UNK_0c315021;
      uVar15 = 0;
      break;
    case 2:
      iVar4 = FUN_0c318208();
      puVar7 = &UNK_0c314e61;
      puVar8 = &UNK_0c318229;
      goto LAB_0c309932;
    case 3:
      puVar7 = &UNK_0c3126fd;
      uVar15 = 0;
      break;
    case 4:
      iVar4 = FUN_0c318218();
      puVar7 = &UNK_0c314be9;
      puVar8 = &UNK_0c318235;
LAB_0c309932:
      if (iVar4 != 0) {
        puVar7 = puVar8;
      }
      uVar15 = 0;
      break;
    case 5:
      puVar7 = &UNK_0c312085;
      uVar15 = 0;
      break;
    case 6:
      puVar7 = &UNK_0c311ebd;
      uVar15 = 0;
      break;
    case 7:
      puVar7 = &UNK_0c311c05;
      uVar15 = 0;
      break;
    case 8:
      uVar13 = (uint)*(byte *)(param_1 + 0x12);
      if (uVar13 == 1) {
        iVar4 = FUN_0c318250();
        puVar7 = &UNK_0c31827d;
        uVar15 = uVar13;
        if (iVar4 == 0) {
          puVar7 = &UNK_0c31154d;
        }
      }
      else if (uVar13 == 2) {
        iVar4 = FUN_0c318260();
        puVar7 = &UNK_0c318289;
        uVar15 = uVar13;
        if (iVar4 == 0) {
          puVar7 = &UNK_0c3111cd;
        }
      }
      else {
        if (uVar13 != 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x30;
          goto LAB_0c30990c;
        }
        iVar4 = FUN_0c318240();
        puVar7 = &UNK_0c318271;
        uVar15 = uVar13;
        if (iVar4 == 0) {
          puVar7 = &UNK_0c311839;
          uVar15 = 0;
        }
      }
      break;
    case 9:
      puVar7 = &UNK_0c3128cd;
      uVar15 = 0;
      break;
    case 10:
      puVar7 = &UNK_0c312be5;
      uVar15 = 0;
      break;
    case 0xb:
      puVar7 = &UNK_0c312f39;
      uVar15 = 0;
      break;
    case 0xc:
      puVar7 = &UNK_0c313375;
      uVar15 = 0;
      break;
    case 0xd:
      puVar7 = &UNK_0c313771;
      uVar15 = 0;
      break;
    case 0xe:
      puVar7 = &UNK_0c313c85;
      uVar15 = 0;
      break;
    case 0xf:
      puVar7 = &UNK_0c314141;
      uVar15 = 0;
      break;
    case 0x10:
      puVar7 = &UNK_0c31462d;
      uVar15 = 0;
      break;
    default:
      *(undefined4 *)(*param_1 + 0x14) = 7;
      *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(iVar14 + 0x24);
LAB_0c30990c:
      (**(code **)*param_1)(param_1);
    }
    puVar1 = puVar16 + 1;
    *puVar1 = puVar7;
    if (((*(int *)(iVar14 + 0x30) == 0) || (puVar16[0xb] == uVar15)) ||
       (puVar5 = *(undefined2 **)(iVar14 + 0x4c), puVar5 == (undefined2 *)0x0)) {
LAB_0c30970c:
      iVar18 = iVar18 + 1;
      iVar14 = iVar14 + 0x54;
      puVar16 = puVar1;
      if (param_1[9] <= iVar18) {
        return;
      }
      goto LAB_0c3096a0;
    }
    puVar16[0xb] = uVar15;
    if (uVar15 == 1) {
      puVar2 = puVar5 + -1;
      piVar20 = (int *)(*(int *)(iVar14 + 0x50) + -4);
      psVar11 = (short *)0x2cd9da78;
      do {
        psVar12 = psVar11 + 1;
        puVar2 = puVar2 + 1;
        piVar20 = piVar20 + 1;
        *piVar20 = (int)((int)*psVar11 * (uint)*puVar2 + 0x800) >> 0xc;
        psVar11 = psVar12;
      } while (psVar12 != (short *)0x2cd9daf8);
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
      puVar16 = (undefined4 *)0x2cd9da38;
      do {
        uVar17 = *puVar16;
        uVar19 = puVar16[1];
        uVar21 = FUN_0ca9d318(*puVar5);
        FUN_0ca9d40c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar17,uVar19);
        uVar3 = FUN_0ca9d9fc();
        *puVar10 = uVar3;
        uVar21 = FUN_0ca9d318(puVar5[1]);
        uVar21 = FUN_0ca9d40c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar17,uVar19);
        FUN_0ca9d40c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0xb14861ef,0x3ff63150);
        uVar3 = FUN_0ca9d9fc();
        puVar10[1] = uVar3;
        uVar21 = FUN_0ca9d318(puVar5[2]);
        uVar21 = FUN_0ca9d40c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar17,uVar19);
        FUN_0ca9d40c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0x914d6fca,0x3ff4e7ae);
        uVar3 = FUN_0ca9d9fc();
        puVar10[2] = uVar3;
        uVar21 = FUN_0ca9d318(puVar5[3]);
        uVar21 = FUN_0ca9d40c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar17,uVar19);
        FUN_0ca9d40c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0xef6c11aa,0x3ff2d062);
        uVar3 = FUN_0ca9d9fc();
        puVar10[3] = uVar3;
        uVar21 = FUN_0ca9d318(puVar5[4]);
        FUN_0ca9d40c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar17,uVar19);
        uVar3 = FUN_0ca9d9fc();
        puVar10[4] = uVar3;
        uVar21 = FUN_0ca9d318(puVar5[5]);
        uVar21 = FUN_0ca9d40c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar17,uVar19);
        FUN_0ca9d40c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0xc0a7bf3b,0x3fe92469);
        uVar3 = FUN_0ca9d9fc();
        puVar10[5] = uVar3;
        uVar21 = FUN_0ca9d318(puVar5[6]);
        uVar21 = FUN_0ca9d40c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar17,uVar19);
        FUN_0ca9d40c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0x7bc720bb,0x3fe1517a);
        uVar3 = FUN_0ca9d9fc();
        puVar10[6] = uVar3;
        uVar21 = FUN_0ca9d318(puVar5[7]);
        uVar21 = FUN_0ca9d40c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar17,uVar19);
        FUN_0ca9d40c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0xde72ab5d,0x3fd1a855);
        uVar3 = FUN_0ca9d9fc();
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
        goto LAB_0c30970c;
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


