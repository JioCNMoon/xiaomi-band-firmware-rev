// FUN_0c4e4524 @ 0xc4e4524  (thumb)

undefined4 FUN_0c4e4524(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 == 1) {
    if (pcRam200ef6a0 == (code *)0x0) {
      uVar1 = 0x13;
    }
    else {
      uVar1 = (*pcRam200ef6a0)(param_1,param_2,param_3);
    }
  }
  else {
    uVar1 = 0x13;
  }
  return uVar1;
}


