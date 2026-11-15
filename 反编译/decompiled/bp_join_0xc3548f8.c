/* bp_join @ 0xc3548f8 */

void bp_join(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int unaff_r4;
  
  (**(code **)(*param_1 + 0x1c))(param_1,param_3);
  piVar1 = *(int **)(*(int *)(unaff_r4 + 0x158) + 0x18);
  (**(code **)(*piVar1 + 8))(piVar1,*(undefined1 *)(*(int *)(unaff_r4 + 0x158) + 0x14),1);
  piVar1 = *(int **)(*(int *)(unaff_r4 + 0x158) + 0xc);
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined4 *)(*(int *)(unaff_r4 + 0x158) + 0x10),0);
  puVar2 = *(undefined4 **)(*(int *)(unaff_r4 + 0x158) + 0xc);
  (**(code **)*puVar2)(puVar2,0);
  return;
}

