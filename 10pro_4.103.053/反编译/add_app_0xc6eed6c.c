// add_app @ 0xc6eed6c  (thumb)

void add_app(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c6ee788();
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 100))(iVar1,param_2);
    *(char *)(param_1 + 0x3c) = (char)param_2;
  }
  return;
}


