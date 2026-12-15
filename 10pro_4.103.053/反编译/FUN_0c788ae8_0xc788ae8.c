// FUN_0c788ae8 @ 0xc788ae8  (thumb)

void FUN_0c788ae8(int param_1,int param_2,undefined1 param_3)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    if (param_2 == 1) {
      uVar1 = FUN_0c7857b4(param_3);
    }
    else if (param_2 == 2) {
      uVar1 = FUN_0c7857d8(param_3);
    }
    else if (param_2 == 0) {
      uVar1 = FUN_0c785790(param_3);
    }
    else {
      uVar1 = 0;
    }
    (*(code *)0x1c0658c5)(param_1 + 0x954,uVar1);
    return;
  }
  return;
}


