//  @ 0xc39e6b6  (thumb)

undefined4 FUN_0c39e6b6(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = func_0x0c38e47c();
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = func_0x0c382d38(param_1);
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}


