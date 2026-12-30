// FUN_0c3a7d0c @ 0xc3a7d0c  (thumb)

void FUN_0c3a7d0c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c434c78(param_2,0x2c746484);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x26c) = 0;
  }
  else {
    iVar1 = func_0x0c434c78(param_2,0x2c740eff);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x26c) = 1;
    }
    else {
      FUN_0c398e48(2,0x2c7489eb,0x2c7489d8,param_2);
    }
  }
  return;
}


