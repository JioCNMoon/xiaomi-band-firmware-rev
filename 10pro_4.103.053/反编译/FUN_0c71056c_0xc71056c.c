// FUN_0c71056c @ 0xc71056c  (thumb)

void FUN_0c71056c(void)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = func_0x0c596998();
  if (iVar1 != 7) {
    return;
  }
  uStack_18 = 0x2cdd6270;
  FUN_0ca4ef40(6,0,0x2cc7b11c,0x2cc7b4b4);
  if (piRam2010a2f8 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc7b00c,0x2cc7b4b4,0x2cdd6260);
  }
  else {
    iVar1 = *piRam2010a2f8;
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc7adf0,0x2cc7b4b4,0x2cdd6260);
    }
    else {
      uStack_18 = 0;
      uStack_14 = 3;
      (**(code **)(iVar1 + 0x10))(iVar1,&uStack_18);
      (**(code **)(iVar1 + 0x18))(iVar1);
      stack_dump_2();
    }
  }
  return;
}


