// FUN_0c798620 @ 0xc798620  (thumb)

void FUN_0c798620(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x18))();
  (**(code **)(*piVar1 + 0x14))(piVar1,0);
  (**(code **)(*param_1 + 0x1c))(param_1,piVar1);
  piVar1 = (int *)(**(code **)(*param_1 + 0x18))(param_1);
  if (param_1[8] != 0) {
    (**(code **)(*piVar1 + 0x14))(piVar1,*(undefined4 *)(param_1[8] + 0x18));
  }
  (**(code **)(*param_1 + 0x1c))(param_1,piVar1);
  return;
}


