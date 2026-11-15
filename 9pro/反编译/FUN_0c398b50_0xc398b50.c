//  @ 0xc398b50  (thumb)

void FUN_0c398b50(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar2 = func_0x0c065b16(param_2);
  uVar1 = func_0x0c38e5d0(param_1,uVar2);
  *(undefined2 *)(param_1 + 0x244) = uVar1;
  *(byte *)(param_1 + 0x25a) = *(byte *)(param_1 + 0x25a) | 8;
  return;
}


