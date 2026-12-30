// FUN_0c349b24 @ 0xc349b24  (thumb)

void FUN_0c349b24(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int unaff_r4;
  undefined1 unaff_r6;
  undefined1 *unaff_r7;
  
  (**(code **)(*param_1 + 4))(param_1,*(undefined4 *)(param_4 + 8),1);
  *unaff_r7 = unaff_r6;
  func_0x0c4c8db0(unaff_r7 + 1);
  (**(code **)(**(int **)(*(int *)(unaff_r4 + 0x150) + 0xc) + 0x1c))();
  piVar1 = *(int **)(*(int *)(unaff_r4 + 0x150) + 0xc);
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined4 *)(*(int *)(unaff_r4 + 0x150) + 8),0);
  puVar2 = *(undefined4 **)(*(int *)(unaff_r4 + 0x150) + 0xc);
  (**(code **)*puVar2)(puVar2,0);
  return;
}


