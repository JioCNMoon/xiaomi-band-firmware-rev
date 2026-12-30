// FUN_0c16f6ac @ 0xc16f6ac  (thumb)

void FUN_0c16f6ac(undefined4 param_1,uint param_2,int param_3,int param_4,ushort param_5,
                 ushort param_6,undefined2 *param_7,undefined2 *param_8)

{
  uint uVar1;
  uint extraout_r1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar1 = (uint)param_6;
  uVar7 = (uint)param_5;
  uVar6 = (uVar1 * param_3 + 999) / 1000;
  uVar4 = (uVar1 * param_4 + 999) / 1000;
  uVar2 = uVar7 * 2 + 0xb;
  if (uVar6 <= uVar7 + 7) {
    uVar6 = uVar7 + 8;
  }
  uVar5 = uVar4;
  if (uVar4 < uVar2) {
    uVar5 = uVar7 << 1;
  }
  uVar3 = (ushort)uVar5;
  if (uVar4 < uVar2) {
    uVar3 = uVar3 + 0xb;
  }
  uVar6 = uVar6 & 0xffff;
  uVar2 = (uint)uVar3;
  if (uVar6 + uVar2 <= param_2) goto LAB_0c16f740;
  func_0x0c4c83c0(0x46,0x2cccf24a,0x2ccdab56,param_1,param_2,uVar6,uVar2,uVar1);
  while( true ) {
    uVar6 = uVar6 - 1;
    uVar2 = (uVar2 - uVar7) - 6;
    if ((uVar6 < 0x10000) && (uVar2 < 0x10000)) break;
    func_0x0c4c83c0(0x14,0x2cccf296,0x2ccdab56,param_1,uVar6,uVar2);
    FUN_0c124180(0x2ccdab56,0x19f,0x2cccf2b9);
    param_2 = extraout_r1;
LAB_0c16f740:
    uVar1 = param_2 + 1 >> 1;
    if (uVar6 < uVar2) {
      if (uVar2 < uVar1) {
        uVar2 = uVar1;
      }
      if (uVar6 < param_2 - uVar2) {
        uVar6 = param_2 - uVar2;
      }
    }
    else {
      if (uVar6 < uVar1) {
        uVar6 = uVar1;
      }
      if (uVar2 < param_2 - uVar6) {
        uVar2 = param_2 - uVar6;
      }
    }
  }
  *param_7 = (short)uVar6;
  *param_8 = (short)uVar2;
  return;
}


