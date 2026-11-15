// align_items @ 0xc6f2508  (FUN_0c3a2658)

undefined4 align_items(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 == 1) {
    if (pcRam201384b8 == (code *)0x0) {
      uVar1 = 0x13;
    }
    else {
      uVar1 = (*pcRam201384b8)(param_1,param_2,param_3);
    }
  }
  else {
    uVar1 = 0x13;
  }
  return uVar1;
}


