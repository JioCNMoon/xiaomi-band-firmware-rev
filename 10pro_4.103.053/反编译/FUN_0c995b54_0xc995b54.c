// FUN_0c995b54 @ 0xc995b54  (thumb)

undefined4 FUN_0c995b54(int param_1,uint *param_2,int param_3,uint param_4,int param_5,byte param_6)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  undefined1 auStack_34 [10];
  undefined2 uStack_2a;
  
  uVar8 = (uint)param_6;
  if (param_4 != 0) {
    uVar6 = *param_2;
    if (param_4 < 0x80) {
      uStack_50 = 7;
      iStack_4c = 8;
      iVar9 = 5;
      uVar10 = 4;
      iStack_48 = 9;
      uVar11 = 10;
      uStack_58 = 5;
      uStack_2a = CONCAT11((char)param_4,(undefined1)uStack_2a);
      uStack_40 = 5;
      iStack_54 = 6;
      iStack_44 = 6;
      uVar4 = 6;
      iVar5 = 7;
      uVar2 = uStack_40;
      iVar3 = iStack_44;
    }
    else if (param_4 < 0x100) {
      uVar11 = 9;
      iVar9 = 4;
      uVar10 = 3;
      iStack_4c = 7;
      iStack_48 = 8;
      uStack_58 = 4;
      iStack_54 = 5;
      uStack_2a = CONCAT11((char)param_4,0x81);
      uStack_50 = 6;
      uStack_40 = 4;
      iStack_44 = 5;
      uVar4 = 5;
      iVar5 = 6;
      uVar2 = uStack_40;
      iVar3 = iStack_44;
    }
    else {
      if (0xffff < param_4) {
        return 3;
      }
      uVar11 = 8;
      iVar9 = 3;
      uVar10 = 2;
      auStack_34[9] = 0x82;
      uStack_2a = (ushort)((param_4 & 0xff) << 8) | (ushort)(param_4 >> 8) & 0xff;
      iStack_4c = 6;
      iStack_48 = 7;
      uStack_58 = 3;
      iStack_54 = 4;
      uStack_50 = 5;
      uStack_40 = 3;
      iStack_44 = 4;
      uVar4 = 4;
      iVar5 = 5;
      uVar2 = uStack_40;
      iVar3 = iStack_44;
    }
    iStack_44 = iVar5;
    uStack_40 = uVar4;
    if (uVar8 - 4 < 5) {
      auStack_34[uVar11] = 0x44;
      if (uVar8 == 4) {
        auStack_34[iStack_48] = 0x21;
        auStack_34[iStack_4c] = 0x7f;
        auStack_34[uStack_50] = 2;
        uStack_58 = uVar10;
        uStack_50 = uStack_40;
        iStack_54 = iVar9;
        iStack_44 = iVar3;
        uStack_40 = uVar2;
      }
      else {
        uVar10 = uVar2;
        if (uVar8 == 5) {
          auStack_34[iStack_48] = 0x60;
          auStack_34[iStack_4c] = 1;
        }
        else {
          if (uVar8 != 6) {
            return 3;
          }
          auStack_34[iStack_48] = 0x40;
          auStack_34[iStack_4c] = 1;
        }
      }
      auStack_34[uStack_50] = 0x43;
      uVar11 = (param_4 + 0xb) - iStack_54;
      uVar8 = uVar11 & 0xffff;
      uVar1 = (undefined1)uVar11;
      if (uVar8 < 0x80) {
        auStack_34[uStack_40] = uVar1;
      }
      else {
        uStack_58 = iStack_44 - 3U & 0xff;
        if (uVar8 < 0x100) {
          auStack_34[uStack_40] = uVar1;
          auStack_34[uVar10] = 0x81;
          uVar10 = uStack_58;
        }
        else {
          auStack_34[uStack_40] = uVar1;
          auStack_34[uVar10] = (char)(uVar8 >> 8);
          auStack_34[uStack_58] = 0x82;
          uStack_58 = iStack_44 - 4U & 0xff;
          uVar10 = uStack_58;
        }
      }
      auStack_34[uVar10] = 0x61;
    }
    else {
      auStack_34[uVar11] = 0x4e;
      uStack_58 = uVar11;
    }
    if (param_1 - uVar6 < (param_4 - uStack_58) * 2 + 0x19) {
      return 0xe0;
    }
    uVar6 = uVar6 & 0xffff;
    uVar10 = uVar6 + 2;
    uVar8 = uVar10 + (0xb - uStack_58 & 0xff) * 2 & 0xffff;
    puVar7 = auStack_34 + uStack_58;
    while( true ) {
      FUN_0ca468b8(uVar6 + param_3,0x2ccbd79c,*puVar7);
      uVar6 = uVar10 & 0xffff;
      if (uVar6 == uVar8) break;
      uVar10 = uVar6 + 2;
      puVar7 = puVar7 + 1;
    }
    uVar6 = 0;
    do {
      puVar7 = (undefined1 *)(param_5 + uVar6);
      uVar6 = uVar6 + 1 & 0xffff;
      FUN_0ca468b8(param_3 + uVar8,0x2ccbd79c,*puVar7);
      uVar8 = uVar8 + 2 & 0xffff;
    } while (uVar6 < param_4);
    *(undefined2 *)(param_3 + uVar8) = uRam2cd03408;
    *param_2 = uVar8 + 1;
  }
  return 0;
}


