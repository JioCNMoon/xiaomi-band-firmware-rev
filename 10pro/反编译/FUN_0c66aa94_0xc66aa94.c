// FUN_0c66aa94 @ 0xc66aa94  (thumb)

void FUN_0c66aa94(void)

{
  char cVar1;
  int in_r3;
  char *unaff_r5;
  char *unaff_r6;
  
  *(undefined4 *)(in_r3 + 0x38) = *(undefined4 *)(unaff_r5 + 8);
  *(undefined4 *)(in_r3 + 0x34) = *(undefined4 *)(unaff_r5 + 4);
  cVar1 = *unaff_r5;
  if (cVar1 != '\0') {
    cVar1 = '\x03';
  }
  *unaff_r6 = cVar1;
  FUN_0c662098(0x10);
  return;
}


