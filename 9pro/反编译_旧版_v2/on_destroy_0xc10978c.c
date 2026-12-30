// on_destroy @ 0xc10978c  (thumb)

undefined4 on_destroy(void)

{
  undefined4 uVar1;
  char in_ZR;
  
  if (in_ZR == '\0') {
    on_signal();
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


