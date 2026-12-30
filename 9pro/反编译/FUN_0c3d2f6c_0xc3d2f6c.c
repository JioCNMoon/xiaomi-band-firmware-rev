// FUN_0c3d2f6c @ 0xc3d2f6c  (thumb)

int FUN_0c3d2f6c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c6c456c,0x2c69dc67,0x2c7540f1,param_4);
    param_1 = 0;
  }
  else if (*(int *)(param_1 + 0xb0) == 0) {
    param_1 = param_1 + 0x48;
  }
  else {
    uVar1 = FUN_0c2e6b0c();
    param_1 = goto_page_no_check_stacktop(param_1 + 0xb0,uVar1);
  }
  return param_1;
}


