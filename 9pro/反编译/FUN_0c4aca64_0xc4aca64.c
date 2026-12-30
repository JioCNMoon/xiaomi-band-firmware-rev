// FUN_0c4aca64 @ 0xc4aca64  (thumb)

undefined4 FUN_0c4aca64(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar6 = *(ushort *)(param_2 + 2);
  if (uVar6 < 0x1000) {
    bVar1 = *(byte *)(param_2 + 8);
    uVar9 = (uint)bVar1;
    uVar10 = uVar9 & 0xf;
    if ((bVar1 & 0xf) == 0) {
      uVar8 = 0xc000000;
    }
    else {
      if (6 < uVar10 - 1) {
        return 1;
      }
      uVar8 = 1 << uVar10;
      if ((uVar8 & 0x98) == 0) {
        if ((uVar8 & 0x22) == 0) {
          if ((uVar8 & 0x44) == 0) {
            return 1;
          }
          uVar8 = 0x8000000;
        }
        else {
          uVar8 = 0x4000000;
        }
      }
      else {
        uVar8 = 0;
      }
    }
    if ((int)(uVar9 << 0x1b) < 0) {
      uVar8 = uVar8 | 0x4000000;
    }
    if ((int)(uVar9 << 0x1a) < 0) {
      uVar8 = uVar8 | 0x8000000;
    }
    if ((int)(uVar9 << 0x19) < 0) {
      uVar8 = uVar8 & 0xfbffffff;
    }
    if ((int)(uVar9 << 0x18) < 0) {
      uVar8 = uVar8 & 0xf7ffffff;
    }
    uVar9 = *(byte *)(param_2 + 1) & 0xf;
    if ((*(byte *)(param_2 + 1) & 0xf) != 0) {
      if (uVar9 == 3) {
        uVar9 = 0x10000000;
      }
      else if (uVar9 == 4) {
        uVar9 = 0x20000000;
      }
      else if (uVar9 == 2) {
        uVar9 = 0x30000000;
      }
      else {
        uVar9 = 0;
      }
    }
    if (param_4 != 0) {
      param_4 = 1;
    }
    bVar2 = *(byte *)(param_2 + 6);
    bVar3 = *(byte *)(param_2 + 7);
    bVar4 = *(byte *)(param_2 + 4);
    bVar5 = *(byte *)(param_2 + 5);
    if (((bVar1 & 0xe) == 0) || (uVar10 == 5)) {
      uVar7 = *(undefined4 *)(param_2 + 0xc);
    }
    else {
      uVar7 = FUN_0c4ac978(*(undefined1 *)(param_2 + 9));
    }
    *param_1 = uVar7;
    if ((int)((0x45U >> uVar10) << 0x1f) < 0) {
      uVar7 = *(undefined4 *)(param_2 + 0x10);
    }
    else {
      uVar7 = FUN_0c4ac978(*(undefined1 *)(param_2 + 10));
    }
    param_1[1] = uVar7;
    param_1[2] = param_3;
    uVar7 = 0;
    param_1[3] = (bVar2 & 7) << 0xc | (uint)uVar6 | param_4 << 0x1f | (bVar3 & 7) << 0xf |
                 (bVar4 & 7) << 0x12 | (bVar5 & 7) << 0x15 | uVar8 | uVar9;
  }
  else {
    uVar7 = 1;
  }
  return uVar7;
}


