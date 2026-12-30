// FUN_0c24a9e8 @ 0xc24a9e8  (thumb)

void FUN_0c24a9e8(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 8);
  FUN_0c23673c();
  if ((bVar1 & 0x7f) == 7) {
    if (iRam200ccb00 == 1) {
      FUN_0c3cb868(2);
    }
    else {
      FUN_0c247654();
    }
    FUN_0c2477b8(uRam200cc8e4);
    FUN_0c24a93c();
    bg_img_opa(0x16000f,0,1);
    bg_img_opa(0x16000b,0,1);
  }
  return;
}


