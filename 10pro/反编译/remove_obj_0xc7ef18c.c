// remove_obj @ 0xc7ef18c  (FUN_0c3a2658)

void remove_obj(int *param_1)

{
  func_0x0c7f8168();
  func_0x0c85475c(1,0x2cc98628,0x2cc9861c,0x69,param_1[1],param_1);
  if (*(code **)(*param_1 + 0x58) == (code *)&UNK_0c8af181) {
    get_gesture_dir();
    return;
  }
  (**(code **)(*param_1 + 0x58))(param_1);
  return;
}


