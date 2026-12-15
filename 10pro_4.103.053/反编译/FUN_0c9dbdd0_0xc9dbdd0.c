// FUN_0c9dbdd0 @ 0xc9dbdd0  (thumb)

void FUN_0c9dbdd0(undefined4 param_1,uint param_2,int param_3,int param_4,ushort param_5,
                 ushort param_6,undefined2 *param_7,undefined2 *param_8)

{
  uint uVar1;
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
  if (param_2 < uVar6 + uVar2) {
    func_0x0cbbadf0(0x46,0x2ce18068,0x2ce243ae,param_1,param_2,uVar6,uVar2,uVar1);
  }
  else {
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
  uVar6 = uVar6 - 1;
  uVar1 = (uVar2 - uVar7) - 6;
  if ((uVar6 < 0x10000) && (uVar1 < 0x10000)) {
    *param_7 = (short)uVar6;
    *param_8 = (short)uVar1;
    return;
  }
  func_0x0cbbadf0(0,0x2ce180b4,0x2ce243ae,param_1,uVar6,uVar1);
  FUN_0ca3dfe4(0x2ce243ae,0x19f,0x2ce180d7);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


