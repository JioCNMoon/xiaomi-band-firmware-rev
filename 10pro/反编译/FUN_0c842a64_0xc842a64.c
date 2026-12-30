// FUN_0c842a64 @ 0xc842a64  (thumb)

void FUN_0c842a64(int *param_1)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  
  do {
    unaff_r4 = (int *)*unaff_r4;
    FUN_0c688864(param_1,0x10);
    param_1 = unaff_r4;
  } while (unaff_r4 != (int *)0x0);
  iVar1 = *(int *)(unaff_r5 + 8);
  *(undefined4 *)(unaff_r5 + 8) = 0;
  if (iVar1 != 0) {
    FUN_0c688864(iVar1,*(int *)(unaff_r5 + 0xc) << 2);
  }
  return;
}


