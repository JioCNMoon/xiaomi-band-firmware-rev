// FUN_0c182044 @ 0xc182044  (thumb)

int FUN_0c182044(int param_1,uint param_2,uint param_3,undefined4 param_4,uint *param_5,
                uint *param_6)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  int iStack_70;
  uint *puStack_68;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (1 < param_2) {
    return -0x21;
  }
  if (0xfffff0 < param_3 - 0x10) {
    return -0x22;
  }
  iVar2 = FUN_0c1817a8(param_1 + 0x118,param_4,&uStack_58);
  if (iVar2 != 0) {
    return iVar2;
  }
  uStack_5c = param_3 >> 4;
  uVar11 = param_3 & 0xf;
  if (param_2 == 1) {
    puVar8 = param_6 + 2;
    puVar4 = param_5 + 2;
    do {
      puVar10 = param_6;
      uVar1 = uStack_4c;
      uVar6 = uStack_50;
      uVar7 = uStack_54;
      uVar9 = uStack_58;
      uStack_3c = puVar4[1] ^ uStack_4c;
      uStack_40 = *puVar4 ^ uStack_50;
      uStack_48 = *param_5 ^ uStack_58;
      uStack_44 = param_5[1] ^ uStack_54;
      uStack_5c = uStack_5c - 1;
      iVar2 = FUN_0c1817a8(param_1,&uStack_48);
      uVar5 = 0x87 >> (((int)uVar1 >> 0x1f) * 8 + 8U & 0xff);
      param_5 = param_5 + 4;
      puVar4 = puVar4 + 4;
      if (iVar2 != 0) {
        return iVar2;
      }
      uStack_58 = uVar9 * 2 ^ uVar5;
      *puVar10 = uVar9 ^ uStack_48;
      puVar10[1] = uVar7 ^ uStack_44;
      puVar8[1] = uStack_3c ^ uVar1;
      uStack_54 = uVar7 * 2 + (uint)CARRY4(uVar9,uVar9) ^ (int)uVar5 >> 0x1f;
      uStack_50 = uVar6 * 2 | uVar7 >> 0x1f;
      *puVar8 = uVar6 ^ uStack_40;
      param_6 = puVar10 + 4;
      puVar8 = puVar8 + 4;
      uStack_4c = uVar1 * 2 + (uint)CARRY4(uVar6,uVar6);
    } while (uStack_5c != 0);
    if (uVar11 == 0) {
      return 0;
    }
    puVar8 = &uStack_58;
  }
  else {
    puVar4 = param_6 + 2;
    puVar8 = param_5 + 2;
    do {
      puVar10 = param_6;
      uStack_5c = uStack_5c - 1;
      if ((uVar11 != 0) && (uStack_5c == 0)) {
        bVar12 = CARRY4(uStack_58,uStack_58);
        uVar9 = 0x87 >> (((int)uStack_4c >> 0x1f) * 8 + 8U & 0xff);
        uStack_2c = uStack_4c;
        uStack_30 = uStack_50;
        uStack_34 = uStack_54;
        uStack_38 = uStack_58;
        bVar13 = CARRY4(uStack_50,uStack_50);
        uStack_58 = uStack_58 * 2 ^ uVar9;
        uStack_50 = uStack_50 * 2 | uStack_54 >> 0x1f;
        uStack_4c = uStack_4c * 2 + (uint)bVar13;
        uStack_54 = uStack_54 * 2 + (uint)bVar12 ^ (int)uVar9 >> 0x1f;
      }
      uVar1 = uStack_4c;
      uVar6 = uStack_50;
      uVar7 = uStack_54;
      uVar9 = uStack_58;
      uStack_40 = *puVar8 ^ uStack_50;
      uStack_3c = puVar8[1] ^ uStack_4c;
      uStack_48 = *param_5 ^ uStack_58;
      uStack_44 = param_5[1] ^ uStack_54;
      param_5 = param_5 + 4;
      iVar2 = FUN_0c181b58(param_1,&uStack_48);
      puVar8 = puVar8 + 4;
      uVar5 = 0x87 >> (((int)uVar1 >> 0x1f) * 8 + 8U & 0xff);
      if (iVar2 != 0) {
        return iVar2;
      }
      uStack_58 = uVar9 * 2 ^ uVar5;
      *puVar10 = uVar9 ^ uStack_48;
      puVar10[1] = uStack_44 ^ uVar7;
      puVar4[1] = uStack_3c ^ uVar1;
      *puVar4 = uVar6 ^ uStack_40;
      uStack_54 = uVar7 * 2 + (uint)CARRY4(uVar9,uVar9) ^ (int)uVar5 >> 0x1f;
      puVar4 = puVar4 + 4;
      uStack_50 = uVar6 * 2 | uVar7 >> 0x1f;
      param_6 = puVar10 + 4;
      uStack_4c = uVar1 * 2 + (uint)CARRY4(uVar6,uVar6);
    } while (uStack_5c != 0);
    if (uVar11 == 0) {
      return 0;
    }
    puVar8 = &uStack_38;
  }
  puStack_68 = &uStack_48;
  if (uVar11 - 1 < 6) {
    *(char *)param_6 = (char)*puVar10;
    if ((param_3 & 0xe) == 0) goto LAB_0c1824f2;
    *(undefined1 *)((int)param_6 + 1) = *(undefined1 *)((int)puVar10 + 1);
    if (uVar11 < 3) goto LAB_0c1824ec;
LAB_0c1822ac:
    *(undefined1 *)((int)param_6 + 2) = *(undefined1 *)((int)puVar10 + 2);
    if ((param_3 & 0xc) == 0) goto LAB_0c1824f2;
    *(undefined1 *)((int)param_6 + 3) = *(undefined1 *)((int)puVar10 + 3);
    if ((((((4 < uVar11) && (*(char *)(param_6 + 1) = (char)puVar10[1], uVar11 != 5)) &&
          (*(undefined1 *)((int)param_6 + 5) = *(undefined1 *)((int)puVar10 + 5), uVar11 != 6)) &&
         ((*(undefined1 *)((int)param_6 + 6) = *(undefined1 *)((int)puVar10 + 6),
          (int)(param_3 << 0x1c) < 0 &&
          (*(undefined1 *)((int)param_6 + 7) = *(undefined1 *)((int)puVar10 + 7), 8 < uVar11)))) &&
        ((*(char *)(param_6 + 2) = (char)puVar10[2], uVar11 != 9 &&
         ((*(undefined1 *)((int)param_6 + 9) = *(undefined1 *)((int)puVar10 + 9), uVar11 != 10 &&
          (*(undefined1 *)((int)param_6 + 10) = *(undefined1 *)((int)puVar10 + 10), uVar11 != 0xb)))
         ))) && ((*(undefined1 *)((int)param_6 + 0xb) = *(undefined1 *)((int)puVar10 + 0xb),
                 uVar11 != 0xc &&
                 ((*(char *)(param_6 + 3) = (char)puVar10[3], uVar11 != 0xd &&
                  (*(undefined1 *)((int)param_6 + 0xd) = *(undefined1 *)((int)puVar10 + 0xd),
                  uVar11 == 0xf)))))) {
      *(undefined1 *)((int)param_6 + 0xe) = *(undefined1 *)((int)puVar10 + 0xe);
    }
LAB_0c182342:
    puVar4 = puVar8 + -1;
    puVar3 = puStack_68;
    uVar9 = 4;
    do {
      uVar7 = uVar9;
      puVar4 = puVar4 + 1;
      *puVar3 = *(uint *)((int)param_5 + (uVar7 - 4)) ^ *puVar4;
      puVar3 = puVar3 + 1;
      uVar9 = uVar7 + 4;
    } while (uVar7 + 4 <= uVar11);
    if (uVar7 < uVar11) goto LAB_0c182368;
    uVar9 = 0x10 - uVar11;
LAB_0c1823e2:
    uVar7 = 4;
    do {
      uVar6 = uVar7;
      *(uint *)((int)puStack_68 + uVar6 + uVar11 + -4) =
           *(uint *)((int)puVar10 + uVar6 + uVar11 + -4) ^
           *(uint *)((int)puVar8 + uVar6 + uVar11 + -4);
      uVar7 = uVar6 + 4;
    } while (uVar6 + 4 <= uVar9);
    if (uVar9 <= uVar6) goto LAB_0c182450;
  }
  else {
    if ((uint)((int)param_6 - (int)((int)puVar10 + 1)) < 3) {
      *(char *)param_6 = (char)*puVar10;
      if ((param_3 & 0xe) != 0) {
        *(undefined1 *)((int)param_6 + 1) = *(undefined1 *)((int)puVar10 + 1);
        goto LAB_0c1822ac;
      }
    }
    else {
      *param_6 = *puVar10;
      uVar9 = uVar11 >> 2;
      if (uVar9 == 1) {
        uVar9 = 5;
        *(char *)(param_6 + 1) = (char)puVar10[1];
        uVar7 = 4;
LAB_0c1824da:
        uVar7 = uVar7 + 2;
        *(undefined1 *)((int)param_6 + uVar9) = *(undefined1 *)((int)puVar10 + uVar9);
        if (uVar7 < uVar11) {
          *(undefined1 *)((int)param_6 + uVar7) = *(undefined1 *)((int)puVar10 + uVar7);
        }
      }
      else {
        bVar12 = uVar9 == 3;
        param_6[1] = puVar10[1];
        if (bVar12) {
          uVar9 = puVar10[2];
        }
        if (bVar12) {
          param_6[2] = uVar9;
        }
        uVar7 = param_3 & 0xc;
        if (uVar11 != uVar7) {
          *(undefined1 *)((int)param_6 + uVar7) = *(undefined1 *)((int)puVar10 + uVar7);
          uVar9 = uVar7 + 1;
          if (uVar9 < uVar11) goto LAB_0c1824da;
        }
      }
LAB_0c1824ec:
      if ((param_3 & 0xc) != 0) goto LAB_0c182342;
    }
LAB_0c1824f2:
    uVar7 = 0;
LAB_0c182368:
    *(byte *)((int)&uStack_48 + uVar7) =
         *(byte *)((int)puVar8 + uVar7) ^ *(byte *)((int)param_5 + uVar7);
    uVar9 = uVar7 + 1;
    if (uVar9 < uVar11) {
      *(byte *)((int)&uStack_48 + uVar7 + 1) =
           *(byte *)((int)puVar8 + uVar9) ^ *(byte *)((int)param_5 + uVar9);
      uVar9 = uVar7 + 2;
      if (uVar9 < uVar11) {
        uVar6 = uVar7 + 3;
        *(byte *)((int)&uStack_48 + uVar7 + 2) =
             *(byte *)((int)puVar8 + uVar9) ^ *(byte *)((int)param_5 + uVar9);
        if (uVar6 < uVar11) {
          *(byte *)((int)&uStack_48 + uVar7 + 3) =
               *(byte *)((int)param_5 + uVar6) ^ *(byte *)((int)puVar8 + uVar6);
        }
      }
    }
    uVar9 = 0x10 - uVar11;
    if (3 < uVar9) goto LAB_0c1823e2;
    uVar6 = 0;
  }
  *(byte *)((int)puStack_68 + uVar6 + uVar11) =
       *(byte *)((int)puVar8 + uVar6 + uVar11) ^ *(byte *)((int)puVar10 + uVar6 + uVar11);
  uVar7 = uVar6 + 1;
  if (uVar7 < uVar9) {
    *(byte *)((int)puStack_68 + uVar7 + uVar11) =
         *(byte *)((int)puVar8 + uVar7 + uVar11) ^ *(byte *)((int)puVar10 + uVar7 + uVar11);
    uVar7 = uVar6 + 2;
    if (uVar7 < uVar9) {
      uVar6 = uVar6 + 3;
      *(byte *)((int)puStack_68 + uVar7 + uVar11) =
           *(byte *)((int)puVar8 + uVar7 + uVar11) ^ *(byte *)((int)puVar10 + uVar7 + uVar11);
      if (uVar6 < uVar9) {
        *(byte *)((int)puStack_68 + uVar6 + uVar11) =
             *(byte *)((int)puVar10 + uVar6 + uVar11) ^ *(byte *)((int)puVar8 + uVar6 + uVar11);
      }
    }
  }
LAB_0c182450:
  if (param_2 == 1) {
    iStack_70 = FUN_0c1817a8(param_1,puStack_68);
  }
  else {
    iStack_70 = FUN_0c181b58(param_1,puStack_68);
  }
  if (iStack_70 == 0) {
    *puVar10 = uStack_48 ^ *puVar8;
    uVar11 = puVar8[1];
    puVar10[2] = uStack_40 ^ puVar8[2];
    uVar9 = puVar8[3];
    puVar10[1] = uStack_44 ^ uVar11;
    puVar10[3] = uStack_3c ^ uVar9;
    iStack_70 = 0;
  }
  return iStack_70;
}


