// check_update_volume @ 0xc7ef18c  (thumb)

void check_update_volume(int *param_1)

{
  FUN_0c7f8168();
  FUN_0c85475c(1,0x2cc98628,0x2cc9861c,0x69,param_1[1],param_1);
  if (*(code **)(*param_1 + 0x58) == (code *)&UNK_0c8af181) {
    FUN_0c7e2b70();
    return;
  }
  (**(code **)(*param_1 + 0x58))(param_1);
  return;
}


