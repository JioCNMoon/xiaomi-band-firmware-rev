// FUN_0c5f1e10 @ 0xc5f1e10  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5f1e10(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_r3;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  uVar3 = in_r3[1];
  *unaff_r7 = *in_r3;
  *(short *)(unaff_r7 + 1) = (short)uVar3;
  *(char *)((int)unaff_r7 + 6) = (char)((uint)uVar3 >> 0x10);
  iVar2 = FUN_0c31b204(0x2cbfd34c);
  if (iVar2 == 0x40) {
    cVar1 = *(char *)(unaff_r4 + 10);
    if (cVar1 == '\0') {
      FUN_0c5ed29c(0x2cbfd37c);
      return 1;
    }
    if (cVar1 == '\x01') {
      FUN_0c5ed29c(_FUN_0c5f1e88);
      return 1;
    }
    if (cVar1 == '\x02') {
      FUN_0c5ed29c(0x2cbfd394);
      return 1;
    }
  }
  FUN_0c5ed29c(0x2cbfd368);
  return 1;
}


