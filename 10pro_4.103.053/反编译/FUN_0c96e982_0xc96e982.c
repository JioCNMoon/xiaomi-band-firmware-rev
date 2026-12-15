// FUN_0c96e982 @ 0xc96e982  (thumb)

void FUN_0c96e982(uint param_1,uint param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  undefined2 *puVar14;
  bool bVar15;
  uint *puVar16;
  uint uVar17;
  bool bVar18;
  uint uStack_88;
  uint uStack_84;
  int *piStack_80;
  uint uStack_7c;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uStack_5c = param_2;
  uStack_58 = param_2;
  uStack_54 = param_2;
  uStack_50 = param_2;
  uStack_4c = param_2;
  uStack_48 = param_2;
  uStack_44 = param_2;
  uStack_40 = param_2;
  uStack_3c = param_2;
  uStack_38 = param_2;
  uStack_34 = param_2;
  uStack_30 = param_2;
  uStack_2c = param_2;
  iVar3 = FUN_0c971238(4);
  uVar8 = uStack_5c;
  uVar10 = 32000 / (iVar3 + 1U);
  puVar13 = (ushort *)((int)&uStack_5c + 2);
  puVar14 = (undefined2 *)((int)&uStack_3c + 2);
  uVar12 = uStack_5c;
  puVar5 = puVar13;
  do {
    uVar4 = FUN_0c970f44(0xe,uVar12 & 0xff);
    uVar12 = uVar12 + 1;
    puVar14 = puVar14 + 1;
    *puVar14 = (short)uVar4;
    puVar5 = puVar5 + 1;
    *puVar5 = (ushort)(uVar10 / ((uVar4 >> 8) + 1));
  } while (uVar12 != 8);
  uVar11 = 0;
  piVar7 = (int *)0x2ce0e94c;
  bVar18 = false;
  uVar12 = 0;
  bVar15 = false;
  uVar4 = 0;
  uStack_5c = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  uStack_7c = 0;
  uStack_68 = 0;
  piStack_80 = (int *)0x0;
  uStack_6c = 0;
  uStack_84 = 0;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_74 = 0;
  bVar2 = false;
  do {
    while( true ) {
      piVar7 = piVar7 + 1;
      if ((*piVar7 != 0) && ((param_1 >> (uVar11 & 0xff) & 1) != 0)) break;
LAB_0c96ea18:
      uVar11 = uVar11 + 1;
      if (piVar7 == (int *)0x2ce0e99c) goto LAB_0c96ead6;
    }
    puVar5 = *(ushort **)(*piVar7 + 4);
    uVar17 = (uint)puVar5[1];
    if (uVar17 == 0) {
      uVar17 = (uint)*puVar5;
    }
    uVar6 = (uint)*(byte *)((int)puVar5 + 9);
    if (((int)(uVar6 << 0x1f) < 0) && (uVar4 < uVar17)) {
      bVar2 = true;
      uVar4 = uVar17;
    }
    if (((int)(uVar6 << 0x1e) < 0) && (uStack_74 < uVar17)) {
      uStack_88 = 1;
      uStack_74 = uVar17;
    }
    if (((int)(uVar6 << 0x1d) < 0) && (uStack_70 < uVar17)) {
      uStack_84 = 1;
      uStack_70 = uVar17;
    }
    if (((int)(uVar6 << 0x1c) < 0) && (uStack_6c < uVar17)) {
      piStack_80 = (int *)0x1;
      uStack_6c = uVar17;
    }
    if (((int)(uVar6 << 0x1b) < 0) && (uStack_68 < uVar17)) {
      uStack_7c = 1;
      uStack_68 = uVar17;
    }
    if (((int)(uVar6 << 0x1a) < 0) && (uStack_64 < uVar17)) {
      bVar15 = true;
      uStack_64 = uVar17;
    }
    if (((int)(uVar6 << 0x19) < 0) && (uStack_60 < uVar17)) {
      uVar12 = 1;
      uStack_60 = uVar17;
    }
    if (-1 < (char)*(byte *)((int)puVar5 + 9)) goto LAB_0c96ea18;
    uVar11 = uVar11 + 1;
    if (uStack_5c < uVar17) {
      bVar18 = true;
      uStack_5c = uVar17;
    }
  } while (piVar7 != (int *)0x2ce0e99c);
LAB_0c96ead6:
  if (bVar18) {
    uStack_3c = CONCAT22((short)uStack_5c,(undefined2)uStack_3c);
    if (uVar12 == 0) goto joined_r0x0c96eaf8;
  }
  else {
    uStack_5c = 0;
    if (uVar12 == 0) {
      uStack_5c = 0;
      goto joined_r0x0c96eaf8;
    }
  }
  uStack_3c = CONCAT22(uStack_3c._2_2_,(short)uStack_60);
  uVar12 = uStack_60;
joined_r0x0c96eaf8:
  if (bVar15) {
    uStack_40 = CONCAT22((short)uStack_64,(undefined2)uStack_40);
  }
  else {
    uStack_64 = 0;
  }
  uVar11 = uStack_7c;
  if (uStack_7c != 0) {
    uStack_40 = CONCAT22(uStack_40._2_2_,(short)uStack_68);
    uVar11 = uStack_68;
  }
  uStack_68 = uVar11;
  uVar11 = (uint)piStack_80;
  if (piStack_80 != (int *)0x0) {
    uStack_44 = CONCAT22((short)uStack_6c,(undefined2)uStack_44);
    uVar11 = uStack_6c;
  }
  uStack_6c = uVar11;
  uVar11 = uStack_84;
  if (uStack_84 != 0) {
    uStack_44 = CONCAT22(uStack_44._2_2_,(short)uStack_70);
    uVar11 = uStack_70;
  }
  uStack_70 = uVar11;
  uVar11 = uStack_88;
  if (uStack_88 != 0) {
    uStack_48 = CONCAT22((short)uStack_74,(undefined2)uStack_48);
    uVar11 = uStack_74;
  }
  uStack_74 = uVar11;
  if (bVar2) {
    uStack_48 = CONCAT22(uStack_48._2_2_,(short)uVar4);
  }
  else {
    uVar4 = 0;
  }
  uVar11 = 0;
  puVar5 = (ushort *)((int)&uStack_4c + 2);
  piStack_80 = (int *)0x2ce0e950;
  bVar18 = false;
  puVar16 = &uStack_38;
  do {
    puVar5 = puVar5 + 1;
    uVar17 = (uint)*puVar5;
    puVar13 = puVar13 + 1;
    if ((*puVar13 != uVar17) && (uVar17 != 0)) {
      if (!bVar18) {
        uVar8 = FUN_0c971238(0);
        FUN_0c9711dc(0,uVar8 & 0xfffe);
      }
      *(ushort *)puVar16 = (ushort)(byte)*puVar16 | ((short)(uVar10 / uVar17) + -1) * 0x100;
      FUN_0c970f1c(0xe,uVar11 & 0xff);
      bVar18 = true;
    }
    uVar11 = uVar11 + 1;
    puVar16 = (uint *)((int)puVar16 + 2);
  } while (uVar11 != 8);
  if (bVar18) {
    FUN_0c9711dc(0,uVar8);
  }
  uVar8 = 0;
  do {
    if (piStack_80 == (int *)0x2ce0e99c) {
      return;
    }
    while( true ) {
      uVar8 = uVar8 + 1;
      piStack_80 = piStack_80 + 1;
      iVar3 = *piStack_80;
      if ((iVar3 == 0) || (-1 < (int)((param_1 >> (uVar8 & 0xff)) << 0x1f))) break;
      puVar5 = *(ushort **)(iVar3 + 4);
      bVar1 = *(byte *)((int)puVar5 + 9);
      uVar10 = (uint)bVar1;
      if (puVar5[1] != 0) {
        *puVar5 = puVar5[1];
        puVar5 = *(ushort **)(iVar3 + 4);
      }
      uVar11 = uVar4;
      if ((bVar1 & 1) == 0) {
        uVar11 = 0xffff;
      }
      if (((int)(uVar10 << 0x1e) < 0) && (uStack_74 <= uVar11)) {
        uVar11 = uStack_74;
      }
      if (((int)(uVar10 << 0x1d) < 0) && (uStack_70 <= uVar11)) {
        uVar11 = uStack_70;
      }
      if (((int)(uVar10 << 0x1c) < 0) && (uStack_6c <= uVar11)) {
        uVar11 = uStack_6c;
      }
      if (((int)(uVar10 << 0x1b) < 0) && (uStack_68 <= uVar11)) {
        uVar11 = uStack_68;
      }
      if (((int)(uVar10 << 0x1a) < 0) && (uStack_64 <= uVar11)) {
        uVar11 = uStack_64;
      }
      if (((int)(uVar10 << 0x19) < 0) && (uVar12 <= uVar11)) {
        uVar11 = uVar12;
      }
      if ((char)bVar1 < '\0') {
        if (uStack_5c <= uVar11) {
          uVar11 = uStack_5c;
        }
        uVar11 = uVar11 & 0xffff;
      }
      uVar10 = (uint)*puVar5;
      bVar18 = uVar10 < uVar11;
      if (bVar18) {
        uVar11 = uVar11 / uVar10;
      }
      if (bVar18) {
        cVar9 = (char)uVar11 + -1;
      }
      else {
        cVar9 = '\0';
      }
      **(char **)(iVar3 + 8) = cVar9;
      *(undefined1 *)(*(int *)(iVar3 + 8) + 1) = 0;
      if (piStack_80 == (int *)0x2ce0e99c) {
        return;
      }
    }
  } while( true );
}


