// FUN_0c38eb6c @ 0xc38eb6c  (thumb)

undefined4 FUN_0c38eb6c(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0c3fa638();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0c4908d0();
    iRam200d5edc = iRam200d5edc + -1;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  data_appdata_register_src(*(undefined4 *)(param_1 + 4));
  return 0;
}


