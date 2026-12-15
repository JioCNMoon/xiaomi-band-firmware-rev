// FUN_0cb572f2 @ 0xcb572f2  (thumb)

undefined4 FUN_0cb572f2(uint param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  short *psVar6;
  uint uVar7;
  short *psVar8;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined4 uStack_18;
  ushort uStack_14;
  undefined2 uStack_12;
  
  _uStack_14 = CONCAT22((short)((uint)param_4 >> 0x10),(ushort)((param_1 << 0x19) >> 0x1f));
  uVar4 = 0;
  uVar3 = (param_1 << 0x1a) >> 0x1e;
  uVar5 = param_1 & 3;
  uVar7 = (param_1 << 0x1c) >> 0x1e;
  _uStack_1c = CONCAT22((short)((uint)param_2 >> 0x10),(short)uVar5);
  uStack_20 = CONCAT22((ushort)((param_1 << 0x1c) >> 0x1e),(ushort)((param_1 << 0x1a) >> 0x1e));
  uStack_18 = CONCAT22((ushort)((param_1 << 0x18) >> 0x1f),(ushort)((param_1 << 0x17) >> 0x1f));
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  if ((((uVar3 != 3) && (uVar7 != 3)) && (uVar5 != 3)) && (uVar5 * uVar3 * uVar7 == 0)) {
    if (uVar3 + uVar7 + uVar5 == 3) {
      iVar2 = 0;
      psVar6 = (short *)&uStack_20;
      psVar8 = (short *)&uStack_18;
      do {
        iVar1 = iVar2 * 3;
        iVar2 = iVar2 + 1;
        param_2[iVar1 + *psVar6] = *psVar8 * -2 + 1;
        psVar6 = psVar6 + 1;
        psVar8 = psVar8 + 1;
      } while (iVar2 != 3);
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}


