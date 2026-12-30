// FUN_0c0c6f92 @ 0xc0c6f92  (thumb)

undefined4 FUN_0c0c6f92(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uStack_c;
  
  if (param_2 < 0x10000) {
    uStack_c = param_2;
    if ((*(uint *)(param_1 + 0x14) & 1) == 0) {
      uVar1 = FUN_0c0c6c3c(param_1,&uStack_c);
    }
    else {
      uVar1 = FUN_0c0c6ad2(param_1,&uStack_c,0);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


