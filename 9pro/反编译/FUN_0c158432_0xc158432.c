// FUN_0c158432 @ 0xc158432  (thumb)

undefined1 FUN_0c158432(int param_1)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0x118) < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x100) + *(int *)(param_1 + 0x118));
  }
  return uVar1;
}


