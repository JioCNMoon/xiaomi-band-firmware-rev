// zEH @ 0xc224530  (thumb)

undefined4 zEH(int param_1)

{
  undefined4 uVar1;
  
  if ((pcRam201033d8 != (code *)0x0) && (param_1 != 0)) {
    uVar1 = (*pcRam201033d8)();
    return uVar1;
  }
  return 0xffffffea;
}


