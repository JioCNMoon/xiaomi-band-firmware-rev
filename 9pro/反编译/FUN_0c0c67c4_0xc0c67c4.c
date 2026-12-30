// FUN_0c0c67c4 @ 0xc0c67c4  (thumb)

undefined1 FUN_0c0c67c4(int param_1,uint param_2)

{
  undefined1 uVar1;
  
  if (param_2 < 0x100) {
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x10) + param_2 + 6);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


