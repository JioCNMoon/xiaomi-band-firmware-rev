// FUN_0c710508 @ 0xc710508  (thumb)

void FUN_0c710508(void)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((piRam2010a2f8 != (int *)0x0) && ((char)piRam2010a2f8[3] != '\0')) {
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
  return;
}


