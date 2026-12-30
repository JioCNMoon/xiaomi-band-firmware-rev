// FUN_0c17fa94 @ 0xc17fa94  (thumb)

undefined4 FUN_0c17fa94(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == 10) || (param_1 == 0xd)) {
    uVar1 = 1;
  }
  else if (param_1 - 0x2028U < 2) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


