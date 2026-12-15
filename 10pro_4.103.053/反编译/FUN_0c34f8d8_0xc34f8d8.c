// FUN_0c34f8d8 @ 0xc34f8d8  (thumb)

char FUN_0c34f8d8(void)

{
  char cVar1;
  undefined4 *unaff_r4;
  int unaff_r7;
  undefined2 in_r12;
  undefined2 in_lr;
  
  *(undefined2 *)(unaff_r7 + 0x50) = in_lr;
  *(undefined2 *)(unaff_r7 + 0x4c) = in_r12;
  func_0x0c595e30();
  cVar1 = FUN_0c34ba98(*unaff_r4,unaff_r7 + 4,0x99);
  if (cVar1 == '\0') {
    cVar1 = *(char *)(unaff_r7 + 0x10);
  }
  return cVar1;
}


