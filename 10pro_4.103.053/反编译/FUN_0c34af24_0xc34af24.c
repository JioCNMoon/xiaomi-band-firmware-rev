// FUN_0c34af24 @ 0xc34af24  (thumb)

uint FUN_0c34af24(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_2e4 [12];
  uint uStack_2d8;
  
  if (param_1 != 0) {
    uVar1 = FUN_0c34ba98(param_1,auStack_2e4,0x29);
    uVar2 = uVar1 & 0xff;
    if ((uVar1 & 0xff) == 0) {
      uVar2 = uStack_2d8;
    }
    return uVar2;
  }
  return 0;
}


