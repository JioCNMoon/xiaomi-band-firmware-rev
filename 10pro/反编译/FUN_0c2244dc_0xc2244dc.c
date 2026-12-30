// FUN_0c2244dc @ 0xc2244dc  (thumb)

undefined4 FUN_0c2244dc(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (((pcRam201033cc != (code *)0x0) && (param_1 != 0)) && (param_3 != 0)) {
    uVar1 = (*pcRam201033cc)();
    return uVar1;
  }
  return 0xffffffea;
}


