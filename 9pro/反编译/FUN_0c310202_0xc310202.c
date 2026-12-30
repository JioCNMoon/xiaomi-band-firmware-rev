// FUN_0c310202 @ 0xc310202  (thumb)

void FUN_0c310202(int param_1)

{
  undefined4 uVar1;
  undefined2 auStack_12 [3];
  
  uVar1 = FUN_0c30f2d0(param_1,auStack_12,0x104);
  FUN_0c30fba8(0,*(undefined4 *)(param_1 + 8),uVar1,auStack_12[0],
               (uint)*(ushort *)(param_1 + 0x14) << 0x10 | 0x70);
  FUN_0c070790(*(undefined4 *)(param_1 + 4));
  FUN_0c070790(param_1 + -8);
  return;
}


