// FUN_0c6f04a0 @ 0xc6f04a0  (thumb)

undefined4 FUN_0c6f04a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 in_stack_0000001c;
  
  uStack00000000 = 0x23b;
  uStack00000004 = param_4;
  uStack00000008 = param_3;
  FUN_0c6f2da4(0x2cd8a0ec,0x2cd89440,param_2,0x2cd8aa28);
  if (pcRam20137754 == (code *)0x0) {
    uStack00000000 = 0x240;
    FUN_0c6f2da4(0x2cd8a120,0x2cd89464,0x2cd89424,0x2cd8aa28);
    uVar1 = 99;
  }
  else {
    (*pcRam20137754)(0x20137800,in_stack_0000001c);
    uStack00000000 = 0x246;
    FUN_0c6f2da4(0x2cd8a160,0x2cd89440,0x2cd89424,0x2cd8aa28);
    uRam20137764 = 1;
    uRam20137765 = 0;
    (*pcRam20137760)(0x20137764);
    uVar1 = 0;
  }
  return uVar1;
}


