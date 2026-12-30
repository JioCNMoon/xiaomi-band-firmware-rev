// FUN_0c81abd0 @ 0xc81abd0  (thumb)

void FUN_0c81abd0(int *param_1)

{
  int iStack_28;
  int *piStack_24;
  int *piStack_18;
  
  if ((char)param_1[0x36] == '\0') {
    return;
  }
  piStack_18 = &iStack_28;
  *(undefined1 *)(param_1 + 0x36) = 0;
  iStack_28 = 0x2cda7f88;
  piStack_24 = param_1;
  (**(code **)(*param_1 + 0x50))(param_1,&iStack_28);
  if (piStack_18 == &iStack_28) {
    (**(code **)(iStack_28 + 0x10))();
  }
  else if (piStack_18 != (int *)0x0) {
    (**(code **)(*piStack_18 + 0x14))();
  }
  return;
}


