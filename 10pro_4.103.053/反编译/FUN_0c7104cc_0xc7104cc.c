// FUN_0c7104cc @ 0xc7104cc  (thumb)

void FUN_0c7104cc(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0x2cdd6250;
  FUN_0ca4ef40(6,0,0x2cc7b0bc,0x2cc7b4b4);
  iVar1 = func_0x0c596998(param_1);
  if (iVar1 != 7) {
    return;
  }
  if (piRam2010a2f8 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc7b00c,0x2cc7b4b4,0x2cdd6240);
  }
  else {
    iVar1 = *piRam2010a2f8;
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc7adf0,0x2cc7b4b4,0x2cdd6240);
    }
    else {
      uStack_18 = 0;
      uStack_14 = 1;
      (**(code **)(iVar1 + 0x10))(iVar1,&uStack_18);
      (**(code **)(iVar1 + 0x14))(iVar1);
      stack_dump_2();
    }
  }
  return;
}


