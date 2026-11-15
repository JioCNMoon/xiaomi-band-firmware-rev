//  @ 0xc3a7cc4  (thumb)

void FUN_0c3a7cc4(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c434c78(param_2,0x2c7463e7);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x2b5) = 0;
  }
  else {
    iVar1 = func_0x0c434c78(param_2,0x2c799881);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x2b5) = 1;
    }
    else {
      FUN_0c398e48(1,0x2c7489bd,0x2c74899d,param_2);
    }
  }
  return;
}


