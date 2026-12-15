// FUN_0c7ac6fc @ 0xc7ac6fc  (thumb)

void FUN_0c7ac6fc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  func_0x0c5971e8();
  FUN_0c874480(param_1,0x4c);
  if (param_3 - 1U < 5) {
    if (param_3 == 1) {
      uVar1 = 0;
    }
    else if (param_3 == 2) {
      uVar1 = 1;
    }
    else if (param_3 == 3) {
      uVar1 = 2;
    }
    else if (param_3 == 5) {
      uVar1 = 3;
    }
    else {
      uVar1 = 4;
    }
    FUN_0c8744b8(param_1,uVar1,0xff);
  }
  if ((param_2 < *(int *)(param_1 + 0x4c)) || (*(int *)(param_1 + 0x50) < param_2)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xff;
  }
  (*(code *)0x2c59fd)(param_1,uVar1,0x30000,param_4);
  return;
}


