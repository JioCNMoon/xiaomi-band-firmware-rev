// FUN_0c4f7e08 @ 0xc4f7e08  (thumb)

undefined4 FUN_0c4f7e08(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 < 0x40) {
    if (param_2 == 0xd) {
      uVar1 = FUN_0c4f7d50(param_1,0xd,0xd);
    }
    else {
      uVar1 = FUN_0c4f7dae(param_1,&UNK_0c5b7727);
    }
    return uVar1;
  }
  return 0;
}


