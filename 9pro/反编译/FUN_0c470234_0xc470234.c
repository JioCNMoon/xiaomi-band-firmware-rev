// FUN_0c470234 @ 0xc470234  (thumb)

void FUN_0c470234(int param_1,int param_2)

{
  undefined2 uVar1;
  
  func_0x0c4349c0(param_1,0,0x10);
  uVar1 = *(undefined2 *)(param_2 * 2 + 0x2c79b1a0);
  *(undefined2 *)(param_1 + 0xe) = uVar1;
  if (param_2 == 5) {
    uVar1 = 0xd;
  }
  if (param_2 == 5) {
    *(char *)(param_1 + 0xd) = (char)uVar1;
  }
  return;
}


