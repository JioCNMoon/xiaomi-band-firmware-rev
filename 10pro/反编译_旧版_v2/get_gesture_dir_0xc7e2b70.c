// get_gesture_dir @ 0xc7e2b70  (FUN_0c3a2658)

void get_gesture_dir(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  func_0x0c7e2950();
  if (*(code **)(*param_1 + 0x4c) == (code *)&UNK_0c8a1879) {
    param_1[10] = 0;
  }
  else {
    (**(code **)(*param_1 + 0x4c))(param_1);
  }
  piVar1 = (int *)param_1[0xf];
  param_1[0x60] = 0;
  param_1[0xf] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  if (*(code **)(*param_1 + 0x48) == (code *)&UNK_0c8a138d) {
    piVar1 = (int *)param_1[0x4f];
  }
  else {
    piVar1 = (int *)(**(code **)(*param_1 + 0x48))(param_1);
  }
  if (*(code **)(*piVar1 + 0x6c) == (code *)&UNK_0c898889) {
    func_0x0c861ff0(piVar1[0x1b],param_1[1],&UNK_0c898889,&UNK_0c898889,param_4);
    return;
  }
  uVar2 = (**(code **)(*piVar1 + 0x6c))();
  func_0x0c861ff0(uVar2,param_1[1]);
  return;
}


