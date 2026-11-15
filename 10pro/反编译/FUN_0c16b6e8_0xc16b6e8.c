// FUN_0c16b6e8 @ 0xc16b6e8  (FUN_0c3a2658)

void FUN_0c16b6e8(ushort *param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  func_0x0c4c8b98(9,(int)&uStack_14 + 2,param_3,param_4,param_1);
  uVar3 = 0;
  uVar2 = 0;
  do {
    uVar1 = uVar2 & 0xff;
    uVar2 = uVar2 + 1;
    if ((1 << uVar1 & (uint)uStack_14._2_2_) != 0) {
      uVar3 = uVar3 + 1;
    }
  } while (uVar2 != 0xe);
  if ((~(uVar3 ^ uStack_14._2_2_ >> 0xe) & 3) == 0) {
    func_0x0c4c83c0(0x41,0x2ccce79d);
    uVar3 = (ushort)((int)(((uint)uStack_14 >> 0x10) << 0x12) >> 0x12);
  }
  else {
    func_0x0c4c83c0(0x41,0x2ccce7b3);
    uVar3 = 0;
  }
  *param_1 = uVar3;
  *param_2 = 0;
  iVar4 = (int)(short)*param_1;
  iVar5 = iVar4;
  if (iVar4 << 0x12 < 0) {
    iVar5 = (int)(short)-(*param_1 & 0x1fff);
  }
  func_0x0c4c83c0(0x42,0x2ccce7d9,iVar4,iVar5);
  return;
}


