// FUN_0c521606 @ 0xc521606  (thumb)

void FUN_0c521606(undefined4 *param_1)

{
  int *piVar1;
  undefined4 in_stack_00000000;
  undefined1 auStack_40c [1024];
  
  FUN_0ca46ac0(auStack_40c,0x400,in_stack_00000000);
  FUN_0c9c2d70(param_1 + 6,auStack_40c);
  piVar1 = (int *)param_1[5];
  *param_1 = 4;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
  }
  return;
}


