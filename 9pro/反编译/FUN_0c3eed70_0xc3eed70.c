// FUN_0c3eed70 @ 0xc3eed70  (thumb)

undefined4 FUN_0c3eed70(void)

{
  char cVar1;
  int in_r3;
  int unaff_r4;
  char *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  while (0 < in_r3) {
    if (*(short *)(unaff_r5 + unaff_r8 * (*(char *)(unaff_r6 + unaff_r4) + 2) + 0xb8) <
        *(short *)(unaff_r5 + *(char *)(unaff_r6 + unaff_r4) * unaff_r8 + unaff_r8 + 0xb8)) {
      cVar1 = *(char *)(unaff_r6 + unaff_r4) + '\x01';
    }
    else {
      cVar1 = *(char *)(unaff_r6 + unaff_r4) + '\x02';
    }
    FUN_0c4404b8(1,0,(int)*unaff_r5 - (int)cVar1);
    unaff_r4 = unaff_r4 + -1;
    in_r3 = (int)(char)unaff_r4;
  }
  return 1;
}


