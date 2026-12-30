// FUN_0c4ed450 @ 0xc4ed450  (thumb)

void FUN_0c4ed450(int param_1,int param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x14) = 0xbefa;
  *(undefined2 *)(param_1 + 0x68) = 0x82;
  FUN_0c4e4f0c(param_1,0xf);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(uint *)(param_1 + 0x20) = (uint)*(ushort *)(param_2 + 0x13e);
  uVar1 = FUN_0c4df85c(0x82,param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x28) = 0x2997ff;
  *(undefined4 *)(param_1 + 0x2c) = 0x146078;
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  return;
}


