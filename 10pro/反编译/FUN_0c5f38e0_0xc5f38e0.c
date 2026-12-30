// FUN_0c5f38e0 @ 0xc5f38e0  (thumb)

bool FUN_0c5f38e0(void)

{
  int unaff_r4;
  undefined4 *unaff_r6;
  undefined1 *unaff_r8;
  bool bVar1;
  undefined8 uVar2;
  
  bVar1 = *(char *)(unaff_r4 + 0xa8) == '\x03';
  if (bVar1) {
    uVar2 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0xac));
    FUN_0c130d20(6,0x2cbfdfb4,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
    *unaff_r6 = *(undefined4 *)(unaff_r4 + 0xac);
  }
  else {
    *unaff_r8 = 0;
    FUN_0c5ed29c(0x2cbfdf9c);
  }
  FUN_0c2266f8(0x20124cb8);
  *(undefined1 *)(unaff_r4 + 0xb4) = 0;
  return bVar1;
}


