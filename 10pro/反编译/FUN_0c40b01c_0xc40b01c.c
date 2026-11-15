// FUN_0c40b01c @ 0xc40b01c  (FUN_0c3a2658)

void FUN_0c40b01c(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    func_0x0c4c88b8(2,0x2cb8bc6c,100,0x2cd1ad08,0x2cb8bcb8);
  }
  else {
    if (*(int *)(param_1 + 100) != 0) {
      func_0x0c99fb74();
      *(undefined4 *)(param_1 + 100) = 0;
    }
    uVar1 = func_0x0c99fb18(param_2,*(undefined1 *)(param_1 + 0x68));
    *(undefined4 *)(param_1 + 100) = uVar1;
    func_0x0c4c7fa0(param_1);
  }
  return;
}


