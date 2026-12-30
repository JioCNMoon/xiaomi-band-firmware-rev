// FUN_0c3bebdc @ 0xc3bebdc  (thumb)

undefined4 FUN_0c3bebdc(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_2 < 0) || (*(short *)(param_1 + 0x58) <= param_2)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x54) + param_2 * 4);
  }
  return uVar1;
}


