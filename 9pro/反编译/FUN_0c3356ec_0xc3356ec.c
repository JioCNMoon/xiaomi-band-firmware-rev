// FUN_0c3356ec @ 0xc3356ec  (thumb)

void FUN_0c3356ec(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_0c330f78(param_3);
    if (iVar1 == 0) {
      FUN_0c331858(3,0,param_3,5);
    }
    else if ((*(uint *)(iVar1 + 8) & 0xff00) < 0x300) {
      FUN_0c333af0();
    }
    else {
      FUN_0c335650(iVar1,0);
    }
  }
  return;
}


