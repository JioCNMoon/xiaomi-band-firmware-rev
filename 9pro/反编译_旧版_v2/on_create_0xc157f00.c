// on_create @ 0xc157f00  (thumb)

void on_create(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x10) == param_2) {
    on_create(param_1,param_2,param_2);
  }
  else {
    common_ecb(param_1,0x2c661a56);
  }
  return;
}


