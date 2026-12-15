// access_card_04 @ 0xc6f445c  (thumb)

int access_card_04(void)

{
  int iVar1;
  
  if (puRam20109af0 != (undefined4 *)0x0) {
    iVar1 = (*(code *)*puRam20109af0)();
    return iVar1 + 1;
  }
  return 1;
}


