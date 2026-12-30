// FUN_0c09f9cc @ 0xc09f9cc  (thumb)

undefined4 FUN_0c09f9cc(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(param_1 + 0x3c) == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


