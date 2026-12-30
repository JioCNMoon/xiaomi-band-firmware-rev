// FUN_0c5f79a0 @ 0xc5f79a0  (thumb)

undefined4 FUN_0c5f79a0(void)

{
  int iVar1;
  undefined1 auStack_50 [64];
  
  iVar1 = aKz(0x2cc0003c,0x2cc97100);
  if (iVar1 == 0) {
    iVar1 = aKz(0x2cbafa40,0x2cc97100);
    if (iVar1 == 0) {
      FUN_0c130d20(4,0x2cc00070,0x2cbafa40);
    }
    else {
      FUN_0c12aea0();
      FUN_0c130d20(4,0x2cc00094,0x2cbafa40,0x2cc0003c);
      FUN_0c12a8bc(auStack_50,0x40,0x2cbfff54,0x2cbafa40,0x2cc0003c);
      FUN_0c180398(auStack_50);
      FUN_0c31ac90(0x2cc0003c);
      iVar1 = aKz(0x2cc000b4,0x2cc97100);
      if (iVar1 != 0) {
        FUN_0c12aea0();
        FUN_0c130d20(4,0x2cc00094,0x2cc000b4,0x2cc0003c);
        FUN_0c12a8bc(auStack_50,0x40,0x2cbfff54,0x2cc000b4,0x2cc0003c);
        FUN_0c180398(auStack_50);
        FUN_0c12a8bc(auStack_50,0x40,0x2cbfff54,0x2cc000b4,0x2cbafa40);
        FUN_0c180398(auStack_50);
        FUN_0c31ac90(0x2cc0003c);
        return 1;
      }
      FUN_0c130d20(4,0x2cc00070,0x2cc000b4);
    }
  }
  else {
    FUN_0c12aea0();
    FUN_0c130d20(4,0x2cc00050,0x2cc0003c);
  }
  return 0;
}


