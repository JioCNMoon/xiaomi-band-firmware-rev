// decode_json_to_install_info @ 0xc173a6c  (thumb)

void decode_json_to_install_info(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x10) == param_2) {
    show_system(param_1,param_2,param_2);
  }
  else {
    common_ecb(param_1,0x2c661a56);
  }
  return;
}


