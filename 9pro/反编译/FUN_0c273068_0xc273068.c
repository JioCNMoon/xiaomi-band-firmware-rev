//  @ 0xc273068  (thumb)

void FUN_0c273068(ushort *param_1)

{
  ushort uVar1;
  
  if (param_1 == (ushort *)0x0) {
    func_0x0c06b0e8(6,0x2c6b9dec,0x2c6bf31a,0x2c6bc9c9);
    FUN_0c272b94(0);
  }
  else if ((int)((uint)(byte)param_1[0xa2] << 0x1f) < 0) {
    if (*(int *)(param_1 + 0xa0) != 0) {
      func_0x0c06b0e8(6,0x2c6b9e14,0x2c6bf31a,0x2c6bc9c9,*param_1);
      func_0x0c1c2784(*(undefined4 *)(param_1 + 0xa0));
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c6b9e01,0x2c6bf31a,0x2c6bc9c9,*param_1);
    uVar1 = *param_1;
    func_0x0c06b0e8(6,0x2c6b9e01,0x2c6bf31a,0x2c6bc9b6,(uint)uVar1);
    func_0x0c3e39a8(uVar1 | 0xf0000);
  }
  return;
}


