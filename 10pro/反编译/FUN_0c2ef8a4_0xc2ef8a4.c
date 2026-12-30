// FUN_0c2ef8a4 @ 0xc2ef8a4  (thumb)

ushort FUN_0c2ef8a4(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  undefined1 auStack_2cc [12];
  ushort uStack_2c0;
  
  if (param_1 != 0) {
    uVar1 = FUN_0c2ec47c(param_1,auStack_2cc,0x3c);
    uVar2 = uVar1 & 0xff;
    if ((uVar1 & 0xff) == 0) {
      uVar2 = uStack_2c0;
    }
    return uVar2;
  }
  return 0;
}


