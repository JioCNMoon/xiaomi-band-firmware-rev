// FUN_0c609cc0 @ 0xc609cc0  (thumb)

undefined4 FUN_0c609cc0(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(*(int *)(param_1 + 0x10) + 0x30) == 'H') {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x28);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


