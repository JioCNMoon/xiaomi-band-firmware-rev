// FUN_0c65af5c @ 0xc65af5c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c65af5c(int param_1,uint *param_2,int param_3,uint param_4,int param_5,byte param_6)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  undefined1 auStack_34 [10];
  undefined2 uStack_2a;
  
  uVar4 = _FUN_0c65b250;
  uVar10 = (uint)param_6;
  if (param_4 != 0) {
    uVar8 = *param_2;
    if (param_4 < 0x80) {
      uStack_50 = 7;
      iStack_4c = 8;
      iVar11 = 5;
      uVar12 = 4;
      iStack_48 = 9;
      uVar13 = 10;
      uStack_58 = 5;
      uStack_2a = CONCAT11((char)param_4,(undefined1)uStack_2a);
      uStack_40 = 5;
      iStack_54 = 6;
      iStack_44 = 6;
      uVar6 = 6;
      iVar7 = 7;
      uVar2 = uStack_40;
      iVar3 = iStack_44;
    }
    else if (param_4 < 0x100) {
      uVar13 = 9;
      iVar11 = 4;
      uVar12 = 3;
      iStack_4c = 7;
      iStack_48 = 8;
      uStack_58 = 4;
      iStack_54 = 5;
      uStack_2a = CONCAT11((char)param_4,0x81);
      uStack_50 = 6;
      uStack_40 = 4;
      iStack_44 = 5;
      uVar6 = 5;
      iVar7 = 6;
      uVar2 = uStack_40;
      iVar3 = iStack_44;
    }
    else {
      if (0xffff < param_4) {
        return 3;
      }
      uVar13 = 8;
      iVar11 = 3;
      uVar12 = 2;
      auStack_34[9] = 0x82;
      uStack_2a = (ushort)((param_4 & 0xff) << 8) | (ushort)(param_4 >> 8) & 0xff;
      iStack_4c = 6;
      iStack_48 = 7;
      uStack_58 = 3;
      iStack_54 = 4;
      uStack_50 = 5;
      uStack_40 = 3;
      iStack_44 = 4;
      uVar6 = 4;
      iVar7 = 5;
      uVar2 = uStack_40;
      iVar3 = iStack_44;
    }
    iStack_44 = iVar7;
    uStack_40 = uVar6;
    if (uVar10 - 4 < 5) {
      auStack_34[uVar13] = 0x44;
      if (uVar10 == 4) {
        auStack_34[iStack_48] = 0x21;
        auStack_34[iStack_4c] = 0x7f;
        auStack_34[uStack_50] = 2;
        uStack_58 = uVar12;
        uStack_50 = uStack_40;
        iStack_54 = iVar11;
        iStack_44 = iVar3;
        uStack_40 = uVar2;
      }
      else {
        uVar12 = uVar2;
        if (uVar10 == 5) {
          auStack_34[iStack_48] = 0x60;
          auStack_34[iStack_4c] = 1;
        }
        else {
          if (uVar10 != 6) {
            return 3;
          }
          auStack_34[iStack_48] = 0x40;
          auStack_34[iStack_4c] = 1;
        }
      }
      auStack_34[uStack_50] = 0x43;
      uVar13 = (param_4 + 0xb) - iStack_54;
      uVar10 = uVar13 & 0xffff;
      uVar1 = (undefined1)uVar13;
      if (uVar10 < 0x80) {
        auStack_34[uStack_40] = uVar1;
      }
      else {
        uStack_58 = iStack_44 - 3U & 0xff;
        if (uVar10 < 0x100) {
          auStack_34[uStack_40] = uVar1;
          auStack_34[uVar12] = 0x81;
          uVar12 = uStack_58;
        }
        else {
          auStack_34[uStack_40] = uVar1;
          auStack_34[uVar12] = (char)(uVar10 >> 8);
          auStack_34[uStack_58] = 0x82;
          uStack_58 = iStack_44 - 4U & 0xff;
          uVar12 = uStack_58;
        }
      }
      auStack_34[uVar12] = 0x61;
    }
    else {
      auStack_34[uVar13] = 0x4e;
      uStack_58 = uVar13;
    }
    if (param_1 - uVar8 < (param_4 - uStack_58) * 2 + 0x19) {
      return 0xe0;
    }
    uVar8 = uVar8 & 0xffff;
    uVar12 = uVar8 + 2;
    uVar10 = uVar12 + (0xb - uStack_58 & 0xff) * 2 & 0xffff;
    puVar9 = auStack_34 + uStack_58;
    while( true ) {
      FUN_0c12a83c(uVar8 + param_3,uVar4,*puVar9);
      uVar5 = _FUN_0c65b250;
      uVar8 = uVar12 & 0xffff;
      if (uVar8 == uVar10) break;
      uVar12 = uVar8 + 2;
      puVar9 = puVar9 + 1;
    }
    uVar8 = 0;
    do {
      puVar9 = (undefined1 *)(param_5 + uVar8);
      uVar8 = uVar8 + 1 & 0xffff;
      FUN_0c12a83c(param_3 + uVar10,uVar5,*puVar9);
      uVar10 = uVar10 + 2 & 0xffff;
    } while (uVar8 < param_4);
    *(undefined2 *)(param_3 + uVar10) = uRam2cb32300;
    *param_2 = uVar10 + 1;
  }
  return 0;
}


