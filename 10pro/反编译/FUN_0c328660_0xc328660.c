// FUN_0c328660 @ 0xc328660  (thumb)

undefined4 FUN_0c328660(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uRam20105728 = 0;
  FUN_0c130d20(6,0x2cb61e40,0x2cb7af00,0x2cd057f8);
  iVar1 = FUN_0c328328();
  if (iVar1 == 0) {
    uRam20105728 = 2;
    FUN_0c130d20(1,0x2cb61e60,0x2cb7af00);
    uVar2 = 0;
  }
  else {
    uRam20105728 = 0xff;
    FUN_0c130d20(6,0x2cb61e50,0x2cb7af00,0x2cd057f8);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


