// FUN_0c2ef6dc @ 0xc2ef6dc  (thumb)

uint FUN_0c2ef6dc(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_2cc [12];
  uint uStack_2c0;
  
  if (param_1 != 0) {
    uVar1 = FUN_0c2ec47c(param_1,auStack_2cc,0x28);
    uVar2 = uVar1 & 0xff;
    if ((uVar1 & 0xff) == 0) {
      uVar2 = uStack_2c0;
    }
    return uVar2;
  }
  return 0;
}


