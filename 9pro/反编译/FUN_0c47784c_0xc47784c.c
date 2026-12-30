// FUN_0c47784c @ 0xc47784c  (thumb)

void FUN_0c47784c(int *param_1,int param_2)

{
  if (param_2 != 0) {
    if ((*param_1 != 0) && (param_1[6] != 0)) {
      (**(code **)(*param_1 + 0x10))();
    }
    FUN_0c473b08(param_1,param_2);
    if ((*param_1 != 0) && (param_1[6] != 0)) {
      (**(code **)(*param_1 + 0x18))();
    }
  }
  return;
}


