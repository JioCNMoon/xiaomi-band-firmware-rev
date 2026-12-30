// FUN_0c723750 @ 0xc723750  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c723580) */

void FUN_0c723750(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *unaff_r4;
  int unaff_r6;
  
  if (param_4 == 0) {
    iVar2 = 0;
  }
  else if (param_3 == 0) {
    iVar2 = 1;
  }
  else if (*(char *)(unaff_r6 + 9) == '\0') {
    iVar2 = 2;
  }
  else if (*(char *)(unaff_r6 + 0xc) == '\0') {
    iVar2 = 3;
  }
  else {
    if (*(char *)(unaff_r6 + 0xf) != '\0') {
      iVar2 = FUN_0c714708(0x2cc28970);
      if (iVar2 != 0) {
        FUN_0c6427d0(0x2cc28e24);
      }
      FUN_0c642850(*(undefined4 *)(unaff_r6 + 0xec));
      return;
    }
    iVar2 = 4;
  }
  iVar2 = iVar2 * 3 + unaff_r6;
  *(undefined1 *)(iVar2 + 1) = *unaff_r4;
  uVar1 = unaff_r4[1];
  *(undefined1 *)(iVar2 + 3) = 1;
  *(undefined1 *)(iVar2 + 2) = uVar1;
  FUN_0c642850(*(undefined4 *)(unaff_r6 + 0xec));
  iVar2 = FUN_0c714708(0x2cc28970);
  if (iVar2 != 0) {
    FUN_0c6427d0(0x2cc28e70);
  }
  return;
}


