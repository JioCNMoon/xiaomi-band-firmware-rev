// FUN_0c9a67ee @ 0xc9a67ee  (thumb)

void FUN_0c9a67ee(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *(byte *)(param_2 + 0x48) = *(byte *)(param_2 + 0x48) & 0xfc;
  *(byte *)(param_2 + 0x58) = *(byte *)(param_2 + 0x58) & 0xfe | (byte)param_1 & 1;
  *(undefined4 *)(param_2 + 0x3c) = 0x15b0102;
  *(undefined2 *)(param_2 + 0x40) = 0x175;
  *(undefined4 *)(param_2 + 0x34) = param_1;
  uVar1 = FUN_0c404d00();
  uVar2 = FUN_0c404d10();
  func_0x0ca003b0(param_2,uVar1,uVar2);
  return;
}


