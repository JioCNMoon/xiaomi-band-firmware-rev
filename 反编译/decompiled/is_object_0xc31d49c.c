/* is_object @ 0xc31d49c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c31d566) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 is_object(void)

{
  undefined4 uVar1;
  int in_r3;
  int unaff_r4;
  undefined1 *unaff_r5;
  char *unaff_r6;
  int *unaff_r7;
  char cVar2;
  
  cVar2 = in_r3 >> 5 < 0;
  func_0x0c1241d4(_DAT_0c31d4ac);
  if (cVar2 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r7 = in_r3;
  *(char *)(unaff_r4 + 4) = (char)in_r3;
  *(undefined1 *)unaff_r7 = 0xff;
  func_0x0c1725cc(0x51,1);
  if (*unaff_r6 == '\0') {
    func_0x0c130d74(7,uRam0c31d708,0x51,1);
  }
  *unaff_r7 = 0;
  *(undefined1 *)(unaff_r4 + 4) = 0;
  func_0x0c1725cc(0x66,1);
  if (*unaff_r6 == '\0') {
    func_0x0c130d74(7,uRam0c31d708,0x66,1);
  }
  uVar1 = uRam0c31d704;
  *unaff_r5 = 0;
  func_0x0c130d74(5,uVar1);
  return 0;
}

