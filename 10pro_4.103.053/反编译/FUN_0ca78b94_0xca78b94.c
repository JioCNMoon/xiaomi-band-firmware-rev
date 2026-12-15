// FUN_0ca78b94 @ 0xca78b94  (thumb)

int FUN_0ca78b94(int param_1,uint param_2,uint param_3,undefined4 param_4,uint *param_5,
                uint *param_6)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  uint auStack_34 [6];
  
  if ((param_2 != 0) && (param_2 != 1)) {
    return -0x6100;
  }
  if (1 < param_2) {
    return -0x21;
  }
  if (0xfffff0 < param_3 - 0x10) {
    return -0x22;
  }
  iVar1 = FUN_0ca6e878(param_1 + 0x118,param_4,&uStack_58);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = (param_3 >> 4) - 1;
  uVar13 = param_3 & 0xf;
  if (param_2 == 1) {
    do {
      puVar11 = param_6;
      uVar8 = uStack_4c;
      uVar10 = uStack_50;
      uVar7 = uStack_54;
      uVar5 = uStack_58;
      uStack_38 = *param_5 ^ uStack_58;
      auStack_34[0] = param_5[1] ^ uStack_54;
      auStack_34[1] = param_5[2] ^ uStack_50;
      auStack_34[2] = param_5[3] ^ uStack_4c;
      iVar2 = FUN_0ca6e878(param_1,&uStack_38);
      uVar6 = uStack_54;
      param_5 = param_5 + 4;
      if (iVar2 != 0) {
        return iVar2;
      }
      bVar14 = CARRY4(uStack_58,uStack_58);
      uVar9 = 0x87 >> (((int)uStack_4c >> 0x1f) * 8 + 8U & 0xff);
      uStack_58 = uStack_58 * 2 ^ uVar9;
      *puVar11 = uVar5 ^ uStack_38;
      puVar11[1] = uVar7 ^ auStack_34[0];
      puVar11[2] = uVar10 ^ auStack_34[1];
      bVar15 = CARRY4(uStack_50,uStack_50);
      uStack_54 = uStack_54 * 2 + (uint)bVar14 ^ (int)uVar9 >> 0x1f;
      uStack_50 = uStack_50 * 2 | uVar6 >> 0x1f;
      uStack_4c = uStack_4c * 2 + (uint)bVar15;
      puVar11[3] = uVar8 ^ auStack_34[2];
      param_6 = puVar11 + 4;
      bVar14 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar14);
    if (uVar13 == 0) {
      return 0;
    }
    puVar12 = &uStack_58;
  }
  else {
    do {
      puVar11 = param_6;
      if ((uVar13 != 0) && (iVar1 == 0)) {
        bVar14 = CARRY4(uStack_58,uStack_58);
        uVar7 = 0x87 >> (((int)uStack_4c >> 0x1f) * 8 + 8U & 0xff);
        bVar15 = CARRY4(uStack_50,uStack_50);
        uVar5 = uStack_54 >> 0x1f;
        uStack_48 = uStack_58;
        uStack_44 = uStack_54;
        uStack_40 = uStack_50;
        uStack_3c = uStack_4c;
        uStack_58 = uStack_58 * 2 ^ uVar7;
        uStack_54 = uStack_54 * 2 + (uint)bVar14 ^ (int)uVar7 >> 0x1f;
        uStack_50 = uStack_50 * 2 | uVar5;
        uStack_4c = uStack_4c * 2 + (uint)bVar15;
      }
      uVar10 = uStack_4c;
      uVar6 = uStack_50;
      uVar7 = uStack_54;
      uVar5 = uStack_58;
      uStack_38 = *param_5 ^ uStack_58;
      auStack_34[0] = param_5[1] ^ uStack_54;
      auStack_34[1] = param_5[2] ^ uStack_50;
      auStack_34[2] = param_5[3] ^ uStack_4c;
      iVar2 = FUN_0ca6ec28(param_1,&uStack_38);
      param_5 = param_5 + 4;
      if (iVar2 != 0) {
        return iVar2;
      }
      bVar14 = CARRY4(uStack_58,uStack_58);
      uVar8 = 0x87 >> (((int)uStack_4c >> 0x1f) * 8 + 8U & 0xff);
      uStack_58 = uStack_58 * 2 ^ uVar8;
      *puVar11 = uVar5 ^ uStack_38;
      puVar11[1] = uVar7 ^ auStack_34[0];
      puVar11[2] = uVar6 ^ auStack_34[1];
      bVar15 = CARRY4(uStack_50,uStack_50);
      uVar5 = uStack_54 >> 0x1f;
      uStack_54 = uStack_54 * 2 + (uint)bVar14 ^ (int)uVar8 >> 0x1f;
      puVar11[3] = uVar10 ^ auStack_34[2];
      uStack_50 = uStack_50 * 2 | uVar5;
      param_6 = puVar11 + 4;
      uStack_4c = uStack_4c * 2 + (uint)bVar15;
      bVar14 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar14);
    if (uVar13 == 0) {
      return 0;
    }
    puVar12 = &uStack_48;
  }
  if (uVar13 - 1 < 6) {
    *(char *)param_6 = (char)*puVar11;
    if ((param_3 & 0xe) != 0) {
      *(undefined1 *)((int)param_6 + 1) = *(undefined1 *)((int)puVar11 + 1);
      if (uVar13 < 3) goto LAB_0ca6f654;
      goto LAB_0ca6f372;
    }
LAB_0ca6f6a8:
    if ((param_3 & 3) == 0) goto LAB_0ca6f4ce;
    uVar5 = 0;
LAB_0ca6f488:
    *(byte *)((int)&uStack_38 + uVar5) =
         *(byte *)((int)param_5 + uVar5) ^ *(byte *)((int)puVar12 + uVar5);
    uVar7 = uVar5 + 1;
    if (uVar7 < uVar13) {
      uVar6 = uVar5 + 2;
      *(byte *)((int)&uStack_38 + uVar5 + 1) =
           *(byte *)((int)param_5 + uVar7) ^ *(byte *)((int)puVar12 + uVar7);
      if (uVar6 < uVar13) {
        *(byte *)((int)&uStack_38 + uVar5 + 2) =
             *(byte *)((int)puVar12 + uVar6) ^ *(byte *)((int)param_5 + uVar6);
      }
    }
LAB_0ca6f4ce:
    uVar5 = 0x10 - uVar13;
    if (3 < uVar5) goto LAB_0ca6f4e6;
    uVar7 = 0;
    uVar6 = 1;
  }
  else {
    if ((uint)((int)param_6 - (int)((int)puVar11 + 1)) < 3) {
      *(char *)param_6 = (char)*puVar11;
      if ((param_3 & 0xe) == 0) goto LAB_0ca6f6a8;
      *(undefined1 *)((int)param_6 + 1) = *(undefined1 *)((int)puVar11 + 1);
LAB_0ca6f372:
      *(undefined1 *)((int)param_6 + 2) = *(undefined1 *)((int)puVar11 + 2);
      if ((param_3 & 0xc) != 0) {
        *(undefined1 *)((int)param_6 + 3) = *(undefined1 *)((int)puVar11 + 3);
        if (((((((4 < uVar13) && (*(char *)(param_6 + 1) = (char)puVar11[1], uVar13 != 5)) &&
               (*(undefined1 *)((int)param_6 + 5) = *(undefined1 *)((int)puVar11 + 5), uVar13 != 6))
              && ((*(undefined1 *)((int)param_6 + 6) = *(undefined1 *)((int)puVar11 + 6),
                  (param_3 & 8) != 0 &&
                  (*(undefined1 *)((int)param_6 + 7) = *(undefined1 *)((int)puVar11 + 7), 8 < uVar13
                  )))) &&
             ((*(char *)(param_6 + 2) = (char)puVar11[2], uVar13 != 9 &&
              ((*(undefined1 *)((int)param_6 + 9) = *(undefined1 *)((int)puVar11 + 9), uVar13 != 10
               && (*(undefined1 *)((int)param_6 + 10) = *(undefined1 *)((int)puVar11 + 10),
                  uVar13 != 0xb)))))) &&
            (*(undefined1 *)((int)param_6 + 0xb) = *(undefined1 *)((int)puVar11 + 0xb),
            uVar13 != 0xc)) &&
           ((*(char *)(param_6 + 3) = (char)puVar11[3], uVar13 != 0xd &&
            (*(undefined1 *)((int)param_6 + 0xd) = *(undefined1 *)((int)puVar11 + 0xd),
            uVar13 == 0xf)))) {
          *(undefined1 *)((int)param_6 + 0xe) = *(undefined1 *)((int)puVar11 + 0xe);
        }
        goto LAB_0ca6f40a;
      }
LAB_0ca6f65a:
      if ((param_3 & 3) == 0) goto LAB_0ca6f4ce;
      uVar5 = 0;
LAB_0ca6f436:
      uVar7 = uVar13 - uVar5;
      if (2 < uVar7 - 1) {
        *(uint *)((int)&uStack_38 + uVar5) =
             *(uint *)((int)puVar12 + uVar5) ^ *(uint *)((int)param_5 + uVar5);
        if ((uVar7 >> 2 != 1) &&
           (*(uint *)((int)auStack_34 + uVar5) =
                 *(uint *)((int)param_5 + uVar5 + 4) ^ *(uint *)((int)puVar12 + uVar5 + 4),
           uVar7 >> 2 != 2)) {
          *(uint *)((int)auStack_34 + uVar5 + 4) =
               *(uint *)((int)param_5 + uVar5 + 8) ^ *(uint *)((int)puVar12 + uVar5 + 8);
        }
        if ((uVar7 & 3) == 0) goto LAB_0ca6f4ce;
        uVar5 = uVar5 + (uVar7 & 0xfffffffc);
      }
      goto LAB_0ca6f488;
    }
    *param_6 = *puVar11;
    uVar5 = uVar13 >> 2;
    if (uVar5 == 1) {
      uVar5 = 5;
      *(char *)(param_6 + 1) = (char)puVar11[1];
      uVar7 = 4;
LAB_0ca6f642:
      uVar7 = uVar7 + 2;
      *(undefined1 *)((int)param_6 + uVar5) = *(undefined1 *)((int)puVar11 + uVar5);
      if (uVar7 < uVar13) {
        *(undefined1 *)((int)param_6 + uVar7) = *(undefined1 *)((int)puVar11 + uVar7);
      }
    }
    else {
      bVar14 = uVar5 == 3;
      param_6[1] = puVar11[1];
      if (bVar14) {
        uVar5 = puVar11[2];
      }
      if (bVar14) {
        param_6[2] = uVar5;
      }
      uVar7 = param_3 & 0xc;
      if (uVar13 != uVar7) {
        *(undefined1 *)((int)param_6 + uVar7) = *(undefined1 *)((int)puVar11 + uVar7);
        uVar5 = uVar7 + 1;
        if (uVar5 < uVar13) goto LAB_0ca6f642;
      }
    }
LAB_0ca6f654:
    if ((param_3 & 0xc) == 0) goto LAB_0ca6f65a;
LAB_0ca6f40a:
    puVar4 = puVar12 + -1;
    puVar3 = &uStack_38;
    uVar7 = 4;
    do {
      uVar5 = uVar7;
      puVar4 = puVar4 + 1;
      *puVar3 = *(uint *)((int)param_5 + (uVar5 - 4)) ^ *puVar4;
      puVar3 = puVar3 + 1;
      uVar7 = uVar5 + 4;
    } while (uVar5 + 4 <= uVar13);
    if ((param_3 & 3) == 0) goto LAB_0ca6f4ce;
    if (uVar5 < uVar13) goto LAB_0ca6f436;
    uVar5 = 0x10 - uVar13;
LAB_0ca6f4e6:
    uVar6 = 4;
    do {
      uVar7 = uVar6;
      *(uint *)((int)&uStack_38 + uVar7 + uVar13 + -4) =
           *(uint *)((int)puVar11 + uVar7 + uVar13 + -4) ^
           *(uint *)((int)puVar12 + uVar7 + uVar13 + -4);
      uVar6 = uVar7 + 4;
    } while (uVar7 + 4 <= uVar5);
    if (((uVar5 & 3) == 0) || (uVar5 <= uVar7)) goto LAB_0ca6f5aa;
    uVar6 = uVar7 + 1;
    uVar10 = uVar5 - uVar7;
    if (uVar5 < uVar6) {
      uVar10 = 1;
    }
    if ((2 < (uVar5 - uVar7) - 1) && (uVar6 <= uVar5)) {
      iVar1 = uVar13 + uVar7;
      *(uint *)((int)&uStack_38 + iVar1) =
           *(uint *)((int)puVar12 + iVar1) ^ *(uint *)((int)puVar11 + iVar1);
      if ((uVar10 >> 2 != 1) &&
         (*(uint *)((int)auStack_34 + iVar1) =
               *(uint *)((int)puVar12 + iVar1 + 4) ^ *(uint *)((int)puVar11 + iVar1 + 4),
         uVar10 >> 2 != 2)) {
        *(uint *)((int)auStack_34 + iVar1 + 4) =
             *(uint *)((int)puVar12 + iVar1 + 8) ^ *(uint *)((int)puVar11 + iVar1 + 8);
      }
      if ((uVar10 & 3) == 0) goto LAB_0ca6f5aa;
      uVar7 = uVar7 + (uVar10 & 0xfffffffc);
      uVar6 = uVar7 + 1;
    }
  }
  *(byte *)((int)&uStack_38 + uVar7 + uVar13) =
       *(byte *)((int)puVar11 + uVar7 + uVar13) ^ *(byte *)((int)puVar12 + uVar7 + uVar13);
  if (uVar6 < uVar5) {
    uVar7 = uVar7 + 2;
    *(byte *)((int)&uStack_38 + uVar6 + uVar13) =
         *(byte *)((int)puVar11 + uVar6 + uVar13) ^ *(byte *)((int)puVar12 + uVar6 + uVar13);
    if (uVar7 < uVar5) {
      *(byte *)((int)&uStack_38 + uVar7 + uVar13) =
           *(byte *)((int)puVar12 + uVar7 + uVar13) ^ *(byte *)((int)puVar11 + uVar7 + uVar13);
    }
  }
LAB_0ca6f5aa:
  if (param_2 == 1) {
    iVar1 = FUN_0ca6e878(param_1,&uStack_38);
  }
  else {
    iVar1 = FUN_0ca6ec28(param_1,&uStack_38);
  }
  if (iVar1 != 0) {
    return iVar1;
  }
  uVar5 = puVar12[1];
  uVar13 = puVar12[2];
  *puVar11 = uStack_38 ^ *puVar12;
  puVar11[1] = uVar5 ^ auStack_34[0];
  uVar5 = puVar12[3];
  puVar11[2] = auStack_34[1] ^ uVar13;
  puVar11[3] = auStack_34[2] ^ uVar5;
  return 0;
}


