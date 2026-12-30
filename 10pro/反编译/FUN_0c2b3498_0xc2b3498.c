// FUN_0c2b3498 @ 0xc2b3498  (thumb)

void FUN_0c2b3498(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r11;
  
  while( true ) {
    *(int *)(unaff_r7 + 4) = param_3;
    (*(code *)*unaff_r4)();
    unaff_r5 = unaff_r5 + 1;
    if (*(int *)(unaff_r11 + 0x24) <= unaff_r5) break;
    unaff_r4 = unaff_r4 + 1;
    param_3 = *(int *)(unaff_r7 + 4) + 4;
  }
  *(undefined4 *)(unaff_r8 + 0x5c) = 0;
  uVar1 = *(int *)(unaff_r7 + 0x38) - **(int **)(unaff_r7 + 0x34);
  if (*(uint *)(unaff_r8 + 0x60) <= uVar1) {
    uVar1 = *(uint *)(unaff_r8 + 0x60);
  }
  if (*(uint *)(unaff_r11 + 0x138) <= uVar1) {
    uVar1 = *(uint *)(unaff_r11 + 0x138);
  }
  (**(code **)(*(int *)(unaff_r11 + 0x1c8) + 4))();
  **(int **)(unaff_r7 + 0x34) = **(int **)(unaff_r7 + 0x34) + uVar1;
  iVar2 = uVar1 + *(int *)(unaff_r8 + 0x5c);
  *(int *)(unaff_r8 + 0x5c) = iVar2;
  *(uint *)(unaff_r8 + 0x60) = *(int *)(unaff_r8 + 0x60) - uVar1;
  if (*(int *)(unaff_r11 + 0x138) <= iVar2) {
    *unaff_r9 = *unaff_r9 + 1;
  }
  return;
}


