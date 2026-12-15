// FUN_0c20c100 @ 0xc20c100  (thumb)

void FUN_0c20c100(byte *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  byte bVar14;
  bool bVar15;
  undefined8 uVar16;
  uint uStack_2c;
  
  uVar16 = CONCAT44(param_2,param_1);
  if (param_2 != (byte *)0x0) {
    uVar6 = (uint)*param_2;
    if (uVar6 - 0x15 < 0x9d) {
      if (param_3 == 7) goto LAB_0c20c674;
      uVar13 = 0;
LAB_0c20c130:
      do {
        uStack_2c = 0;
        uVar3 = 0;
        uVar7 = (uint)*param_1;
        uVar5 = uVar13;
LAB_0c20c138:
        do {
          if (0x9c < uVar7 - 0x15) goto LAB_0c20c65a;
          if ((int)uVar7 <= (int)uVar3) goto LAB_0c20c65a;
          if ((int)uVar7 <= (int)uVar13) goto LAB_0c20c65a;
          uVar8 = uVar13 * uVar7 + uVar3;
          if (((int)(uint)param_1[((int)uVar8 >> 3) + 1] >> (uVar8 & 7)) << 0x1f < 0)
          goto LAB_0c20c22a;
          uVar8 = uVar3;
          switch(param_3) {
          case 1:
            do {
              uVar10 = uVar5;
              uVar8 = uVar3;
              uVar3 = (uint)*param_2;
              if (0x9c < uVar3 - 0x15) goto LAB_0c20c65a;
              if ((int)uVar3 <= (int)uVar8) goto LAB_0c20c65a;
              if ((int)uVar3 <= (int)uVar13) goto LAB_0c20c65a;
              uVar3 = uVar3 * uVar13 + uVar8;
              iVar12 = ((int)uVar3 >> 3) + 1;
              bVar14 = param_2[iVar12];
              uVar3 = uVar3 & 7;
              bVar11 = (byte)(1 << uVar3);
              bVar15 = (uVar13 & 1 ^ 1) == ((int)(uint)bVar14 >> uVar3 & 1U);
              if (bVar15) {
                bVar11 = bVar14 & ~bVar11;
              }
              else {
                bVar14 = bVar14 | bVar11;
              }
              uVar3 = uVar8 + 1;
              if (bVar15) {
                param_2[iVar12] = bVar11;
              }
              else {
                param_2[iVar12] = bVar14;
              }
              uStack_2c = uStack_2c + uVar13;
              if (uVar6 == uVar3) goto LAB_0c20c236;
              uVar7 = (uint)*param_1;
              if (0x9c < uVar7 - 0x15) goto LAB_0c20c65a;
              if ((int)uVar7 <= (int)uVar3) goto LAB_0c20c65a;
              if ((int)uVar7 <= (int)uVar13) goto LAB_0c20c65a;
              uVar9 = uVar7 * uVar13 + uVar3;
              uVar5 = uVar10 + 1;
            } while (-1 < ((int)(uint)param_1[((int)uVar9 >> 3) + 1] >> (uVar9 & 7)) << 0x1f);
            uVar3 = uVar8 + 2;
            uVar5 = uVar10 + 2;
            uStack_2c = uStack_2c + uVar13;
            if (uVar6 == uVar3) goto LAB_0c20c236;
            goto LAB_0c20c138;
          case 2:
            do {
              uVar7 = (uint)*param_2;
              if (0x9c < uVar7 - 0x15) goto LAB_0c20c65a;
              if ((int)uVar7 <= (int)uVar3) goto LAB_0c20c65a;
              if ((int)uVar7 <= (int)uVar13) goto LAB_0c20c65a;
              uVar7 = uVar7 * uVar13 + uVar3;
              iVar12 = ((int)uVar7 >> 3) + 1;
              bVar14 = param_2[iVar12];
              uVar7 = uVar7 & 7;
              bVar11 = (byte)(1 << uVar7);
              bVar15 = (uint)(uVar3 * -0x55555555 < 0x55555556) == ((int)(uint)bVar14 >> uVar7 & 1U)
              ;
              if (bVar15) {
                bVar11 = bVar14 & ~bVar11;
              }
              else {
                bVar14 = bVar14 | bVar11;
              }
              uVar3 = uVar3 + 1;
              if (bVar15) {
                param_2[iVar12] = bVar11;
              }
              else {
                param_2[iVar12] = bVar14;
              }
              uVar5 = uVar5 + 1;
              uStack_2c = uStack_2c + uVar13;
              if (uVar6 == uVar3) goto code_r0x0c20c5b4;
              uVar7 = (uint)*param_1;
              if (0x9c < uVar7 - 0x15) goto LAB_0c20c65a;
              if ((int)uVar7 <= (int)uVar3) goto LAB_0c20c65a;
              if ((int)uVar7 <= (int)uVar13) goto LAB_0c20c65a;
              uVar8 = uVar7 * uVar13 + uVar3;
            } while (-1 < ((int)(uint)param_1[((int)uVar8 >> 3) + 1] >> (uVar8 & 7)) << 0x1f);
            break;
          case 3:
            do {
              uVar7 = (uint)*param_2;
              if (0x9c < uVar7 - 0x15) goto LAB_0c20c65a;
              if ((int)uVar7 <= (int)uVar3) goto LAB_0c20c65a;
              if ((int)uVar7 <= (int)uVar13) goto LAB_0c20c65a;
              uVar7 = uVar7 * uVar13 + uVar3;
              iVar12 = ((int)uVar7 >> 3) + 1;
              bVar14 = param_2[iVar12];
              uVar7 = uVar7 & 7;
              bVar11 = (byte)(1 << uVar7);
              bVar15 = (uint)(uVar5 * -0x55555555 < 0x55555556) == ((int)(uint)bVar14 >> uVar7 & 1U)
              ;
              if (bVar15) {
                bVar11 = bVar14 & ~bVar11;
              }
              else {
                bVar14 = bVar14 | bVar11;
              }
              uVar3 = uVar3 + 1;
              if (bVar15) {
                param_2[iVar12] = bVar11;
              }
              else {
                param_2[iVar12] = bVar14;
              }
              uVar5 = uVar5 + 1;
              uStack_2c = uStack_2c + uVar13;
              if (uVar6 == uVar3) goto code_r0x0c20c5b4;
              uVar7 = (uint)*param_1;
              if (0x9c < uVar7 - 0x15) goto LAB_0c20c65a;
              if ((int)uVar7 <= (int)uVar3) goto LAB_0c20c65a;
              if ((int)uVar7 <= (int)uVar13) goto LAB_0c20c65a;
              uVar8 = uVar7 * uVar13 + uVar3;
            } while (-1 < ((int)(uint)param_1[((int)uVar8 >> 3) + 1] >> (uVar8 & 7)) << 0x1f);
            break;
          case 4:
            do {
              uVar10 = uVar5;
              uVar8 = uVar3;
              uVar3 = (uint)*param_2;
              if (0x9c < uVar3 - 0x15) goto LAB_0c20c65a;
              if ((int)uVar3 <= (int)uVar8) goto LAB_0c20c65a;
              if ((int)uVar3 <= (int)uVar13) goto LAB_0c20c65a;
              uVar3 = uVar3 * uVar13 + uVar8;
              iVar12 = ((int)uVar3 >> 3) + 1;
              bVar14 = param_2[iVar12];
              uVar3 = uVar3 & 7;
              bVar11 = (byte)(1 << uVar3);
              bVar15 = (~(((int)uVar13 >> 1) + uVar8 / 3) & 1) == ((int)(uint)bVar14 >> uVar3 & 1U);
              if (bVar15) {
                bVar11 = bVar14 & ~bVar11;
              }
              else {
                bVar14 = bVar14 | bVar11;
              }
              uVar3 = uVar8 + 1;
              if (bVar15) {
                param_2[iVar12] = bVar11;
              }
              else {
                param_2[iVar12] = bVar14;
              }
              uStack_2c = uStack_2c + uVar13;
              if (uVar6 == uVar3) {
                uVar13 = uVar13 + 1;
                if (uVar13 == uVar3) {
                  return;
                }
                goto LAB_0c20c130;
              }
              uVar7 = (uint)*param_1;
              if (0x9c < uVar7 - 0x15) goto LAB_0c20c65a;
              if ((int)uVar7 <= (int)uVar3) goto LAB_0c20c65a;
              if ((int)uVar7 <= (int)uVar13) goto LAB_0c20c65a;
              uVar9 = uVar7 * uVar13 + uVar3;
              uVar5 = uVar10 + 1;
            } while (-1 < ((int)(uint)param_1[((int)uVar9 >> 3) + 1] >> (uVar9 & 7)) << 0x1f);
            uVar3 = uVar8 + 2;
            uVar5 = uVar10 + 2;
            goto joined_r0x0c20c3b6;
          case 5:
            do {
              uVar7 = (uint)*param_2;
              if (0x9c < uVar7 - 0x15) goto LAB_0c20c65a;
              if ((int)uVar7 <= (int)uVar3) goto LAB_0c20c65a;
              if ((int)uVar7 <= (int)uVar13) goto LAB_0c20c65a;
              uVar7 = uVar7 * uVar13 + uVar3;
              iVar12 = ((int)uVar7 >> 3) + 1;
              bVar14 = param_2[iVar12];
              uVar7 = uVar7 & 7;
              bVar11 = (byte)(1 << uVar7);
              bVar15 = (uint)((uStack_2c & 1) +
                              (uStack_2c -
                              (((uint)((ulonglong)uStack_2c * 0xaaaaaaab >> 0x20) & 0xfffffffe) +
                              uStack_2c / 3)) == 0) == ((int)(uint)bVar14 >> uVar7 & 1U);
              if (bVar15) {
                bVar11 = bVar14 & ~bVar11;
              }
              else {
                bVar14 = bVar14 | bVar11;
              }
              uVar3 = uVar3 + 1;
              if (bVar15) {
                param_2[iVar12] = bVar11;
              }
              else {
                param_2[iVar12] = bVar14;
              }
              uVar5 = uVar5 + 1;
              uStack_2c = uStack_2c + uVar13;
              if (uVar6 == uVar3) goto code_r0x0c20c5b4;
              uVar7 = (uint)*param_1;
              if (0x9c < uVar7 - 0x15) goto LAB_0c20c65a;
              if ((int)uVar7 <= (int)uVar3) goto LAB_0c20c65a;
              if ((int)uVar7 <= (int)uVar13) goto LAB_0c20c65a;
              uVar8 = uVar7 * uVar13 + uVar3;
            } while (-1 < ((int)(uint)param_1[((int)uVar8 >> 3) + 1] >> (uVar8 & 7)) << 0x1f);
            break;
          case 6:
            do {
              uVar7 = (uint)*param_2;
              if (0x9c < uVar7 - 0x15) goto LAB_0c20c65a;
              if ((int)uVar7 <= (int)uVar3) goto LAB_0c20c65a;
              if ((int)uVar7 <= (int)uVar13) goto LAB_0c20c65a;
              uVar7 = uVar7 * uVar13 + uVar3;
              iVar12 = ((int)uVar7 >> 3) + 1;
              bVar14 = param_2[iVar12];
              uVar7 = uVar7 & 7;
              bVar11 = (byte)(1 << uVar7);
              bVar15 = (~-(uStack_2c / 3) & 1) == ((int)(uint)bVar14 >> uVar7 & 1U);
              if (bVar15) {
                bVar11 = bVar14 & ~bVar11;
              }
              else {
                bVar14 = bVar14 | bVar11;
              }
              uVar3 = uVar3 + 1;
              if (bVar15) {
                param_2[iVar12] = bVar11;
              }
              else {
                param_2[iVar12] = bVar14;
              }
              uVar5 = uVar5 + 1;
              uStack_2c = uStack_2c + uVar13;
              if (uVar6 == uVar3) goto code_r0x0c20c5b4;
              uVar7 = (uint)*param_1;
              if (0x9c < uVar7 - 0x15) goto LAB_0c20c65a;
              if ((int)uVar7 <= (int)uVar3) goto LAB_0c20c65a;
              if ((int)uVar7 <= (int)uVar13) goto LAB_0c20c65a;
              uVar8 = uVar7 * uVar13 + uVar3;
            } while (-1 < ((int)(uint)param_1[((int)uVar8 >> 3) + 1] >> (uVar8 & 7)) << 0x1f);
            break;
          default:
            do {
              uVar3 = (uint)*param_2;
              if (0x9c < uVar3 - 0x15) goto LAB_0c20c65a;
              if ((int)uVar3 <= (int)uVar8) goto LAB_0c20c65a;
              if ((int)uVar3 <= (int)uVar13) goto LAB_0c20c65a;
              uVar3 = uVar13 * uVar3 + uVar8;
              iVar12 = ((int)uVar3 >> 3) + 1;
              bVar14 = param_2[iVar12];
              uVar3 = uVar3 & 7;
              bVar11 = (byte)(1 << uVar3);
              if (((int)(uint)bVar14 >> uVar3 & 1U) == (~uVar5 & 1)) {
                param_2[iVar12] = bVar14 & ~bVar11;
              }
              else {
                param_2[iVar12] = bVar14 | bVar11;
              }
              uVar3 = uVar8 + 1;
              if (uVar3 == uVar6) goto LAB_0c20c236;
              uVar5 = uVar5 + 1;
              uVar3 = uVar8 + 1;
              uStack_2c = uStack_2c + uVar13;
              uVar7 = (uint)*param_1;
              if (0x9c < uVar7 - 0x15) goto LAB_0c20c65a;
              if ((int)uVar7 <= (int)uVar3) goto LAB_0c20c65a;
              if ((int)uVar7 <= (int)uVar13) goto LAB_0c20c65a;
              uVar10 = uVar7 * uVar13 + uVar3;
              uVar8 = uVar3;
            } while (-1 < ((int)(uint)param_1[((int)uVar10 >> 3) + 1] >> (uVar10 & 7)) << 0x1f);
          }
LAB_0c20c22a:
          uVar3 = uVar3 + 1;
          uVar5 = uVar5 + 1;
joined_r0x0c20c3b6:
          uStack_2c = uStack_2c + uVar13;
        } while (uVar6 != uVar3);
LAB_0c20c236:
        uVar13 = uVar13 + 1;
        if (uVar13 == uVar3) {
          return;
        }
      } while( true );
    }
    FUN_0c20ba98();
  }
  uVar2 = 0x310;
  uVar6 = 0x2cbdfd6c;
  uVar4 = 0x2cd861bc;
LAB_0c20c666:
  func_0x0c596c78(3,0x2cbdfac8,uVar2,uVar4,0x2cbda4e4,uVar6);
  uVar16 = func_0x0c595d28();
LAB_0c20c674:
  pbVar1 = (byte *)((ulonglong)uVar16 >> 0x20);
  uVar13 = 0;
  do {
    uVar7 = 0;
    uVar3 = 0;
    do {
      uVar5 = (uint)*(byte *)uVar16;
      if (((0x9c < uVar5 - 0x15) || ((int)uVar5 <= (int)uVar3)) || ((int)uVar5 <= (int)uVar13))
      goto LAB_0c20c65a;
      uVar5 = uVar5 * uVar13 + uVar3;
      if (-1 < ((int)(uint)((byte *)uVar16)[((int)uVar5 >> 3) + 1] >> (uVar5 & 7)) << 0x1f) {
        uVar5 = (uint)*pbVar1;
        if (((0x9c < uVar5 - 0x15) || ((int)uVar5 <= (int)uVar3)) || ((int)uVar5 <= (int)uVar13))
        goto LAB_0c20c65a;
        uVar5 = uVar5 * uVar13 + uVar3;
        iVar12 = ((int)uVar5 >> 3) + 1;
        bVar14 = pbVar1[iVar12];
        uVar5 = uVar5 & 7;
        bVar11 = (byte)(1 << uVar5);
        if ((~(uVar3 + uVar13 + (uVar7 - uVar7 / 3)) & 1) == ((int)(uint)bVar14 >> uVar5 & 1U)) {
          pbVar1[iVar12] = bVar14 & ~bVar11;
        }
        else {
          pbVar1[iVar12] = bVar14 | bVar11;
        }
      }
      uVar3 = uVar3 + 1;
      uVar7 = uVar7 + uVar13;
    } while (uVar3 != uVar6);
    uVar13 = uVar13 + 1;
    if (uVar13 == uVar6) {
      return;
    }
  } while( true );
code_r0x0c20c5b4:
  uVar13 = uVar13 + 1;
  if (uVar13 == uVar3) {
    return;
  }
  goto LAB_0c20c130;
LAB_0c20c65a:
  uVar2 = 0x325;
  uVar6 = 0x2cbdfd7c;
  uVar4 = 0x2cd86218;
  goto LAB_0c20c666;
}


