// FUN_0c14dcd8 @ 0xc14dcd8  (thumb)

void FUN_0c14dcd8(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_r4;
  int unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(byte *)((int)unaff_r4 + 5) = *(byte *)((int)unaff_r4 + 5) | 4;
  }
  *unaff_r4 = 1;
  iVar3 = *(int *)(unaff_r5 + 0x18);
  *(undefined1 *)(unaff_r4 + 1) = 0;
  piVar1 = (int *)(iVar3 + 0x50);
  iVar2 = *piVar1;
  *(undefined4 **)(iVar2 + 4) = unaff_r4 + 2;
  unaff_r4[2] = iVar2;
  unaff_r4[3] = piVar1;
  *(undefined4 **)(iVar3 + 0x50) = unaff_r4 + 2;
  return;
}


