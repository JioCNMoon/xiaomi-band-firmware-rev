// FUN_0c10f100 @ 0xc10f100  (thumb)

void FUN_0c10f100(int param_1)

{
  char cVar1;
  int unaff_r4;
  undefined1 unaff_r5;
  uint unaff_r6;
  undefined1 *unaff_r7;
  
  if ((((param_1 == 0) || (cVar1 = *(char *)(unaff_r4 + 3), cRam200bc24c == cVar1)) ||
      (cRam200bc24d == cVar1)) ||
     ((cRam200bc24e == cVar1 || (*(ushort *)(param_1 + 2) != unaff_r6)))) {
    unaff_r7[1] = unaff_r5;
    *unaff_r7 = 3;
  }
  else {
    if (*(char *)(unaff_r4 + 1) == '\0') {
      FUN_0c47658c();
      return;
    }
    unaff_r7[1] = unaff_r5;
    *unaff_r7 = 0;
  }
  FUN_0c10effc(6);
  return;
}


