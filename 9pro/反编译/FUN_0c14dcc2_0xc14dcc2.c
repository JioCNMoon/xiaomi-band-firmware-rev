// FUN_0c14dcc2 @ 0xc14dcc2  (thumb)

void FUN_0c14dcc2(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r9;
  
  unaff_r4[10] = 0;
  unaff_r4[0xb] = 3;
  if (*(int *)(unaff_r9 * 0x18 + *(int *)(*(int *)(unaff_r5 + 0x18) + 0x44) + 0x14) != 0) {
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


