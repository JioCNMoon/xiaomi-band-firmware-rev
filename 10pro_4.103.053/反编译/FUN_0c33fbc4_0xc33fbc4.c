// FUN_0c33fbc4 @ 0xc33fbc4  (thumb)

undefined4 FUN_0c33fbc4(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 < (uint)(*(int *)(param_1 + 0x20c) - *(int *)(param_1 + 0x208) >> 2)) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x208) + param_2 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


