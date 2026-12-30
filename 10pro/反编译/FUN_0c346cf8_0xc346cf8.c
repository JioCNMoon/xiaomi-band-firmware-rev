// FUN_0c346cf8 @ 0xc346cf8  (thumb)

void FUN_0c346cf8(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int unaff_r4;
  undefined1 unaff_r5;
  undefined1 *unaff_r6;
  undefined1 *unaff_r7;
  
  *unaff_r7 = unaff_r5;
  (**(code **)(*param_1 + 0x1c))();
  *unaff_r6 = unaff_r7[0x16];
  piVar1 = *(int **)(*(int *)(unaff_r4 + 0x150) + 0xc);
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined4 *)(*(int *)(unaff_r4 + 0x150) + 8),0);
  puVar2 = *(undefined4 **)(*(int *)(unaff_r4 + 0x150) + 0xc);
  (**(code **)*puVar2)(puVar2,0);
  return;
}


