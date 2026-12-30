// FUN_0c382ffc @ 0xc382ffc  (thumb)

undefined4 FUN_0c382ffc(int param_1)

{
  int iVar1;
  int *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  
  iVar1 = unaff_r4[0x10];
  *(undefined4 *)(param_1 + 4) = unaff_r5;
  unaff_r4[0x10] = iVar1 + 1;
  *(int **)(unaff_r6 + 0x34) = unaff_r4;
  (**(code **)(*unaff_r4 + 0x130))();
  (**(code **)(*unaff_r4 + 0x138))();
  return 0;
}


