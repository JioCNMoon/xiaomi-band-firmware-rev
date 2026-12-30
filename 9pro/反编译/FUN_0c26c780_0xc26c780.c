// FUN_0c26c780 @ 0xc26c780  (thumb)

undefined4 FUN_0c26c780(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0xf) {
    uVar1 = *(undefined4 *)(param_1 * 8 + 0x2c6b94dc);
  }
  else {
    FUN_0c06b0e8(3,0x2c6b7ef8,0x2c6bf31a,0x2c6b8c4e,param_1,0xf);
    uVar1 = 0;
  }
  return uVar1;
}


