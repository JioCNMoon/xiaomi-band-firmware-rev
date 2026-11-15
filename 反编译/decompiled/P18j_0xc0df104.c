/* P18j @ 0xc0df104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int P18j(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  int *unaff_r8;
  
  iVar2 = func_0x0c171530((char)unaff_r8[8],*(undefined1 *)((int)unaff_r8 + 0x21));
  uVar1 = uRam0c0df144;
  if (iVar2 < 0) {
    func_0x0c130d74();
    func_0x0c1241d4(_DAT_0c0df154,0x1b5,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((*(char *)(unaff_r6 + 2) == '\x04') && (*(char *)(unaff_r6 + 4) == 'w')) &&
     (*(char *)(unaff_r6 + 5) == -4)) {
    if (*(char *)((int)unaff_r8 + 0x31) == '\0') {
      *(undefined1 *)((int)unaff_r8 + 0x31) = 1;
      func_0x0c147250(uVar1);
      func_0x0c0debf0(uRam0c0df148);
    }
  }
  else {
    unaff_r4 = (*(code *)unaff_r8[4])(uRam0c0df138);
    if (-1 < unaff_r4) {
      return unaff_r4 + *unaff_r8;
    }
  }
  return unaff_r4;
}

