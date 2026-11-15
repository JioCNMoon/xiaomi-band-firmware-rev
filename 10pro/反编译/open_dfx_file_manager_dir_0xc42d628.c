// open_dfx_file_manager_dir @ 0xc42d628  (FUN_0c3a2658)

void open_dfx_file_manager_dir(int *param_1)

{
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_3c [12];
  int iStack_30;
  int iStack_24;
  
  if (*param_1 == 3) {
    (*pcRam200eb670)(0x2cb93dcc);
    return;
  }
  if (*param_1 == 9) {
    func_0x0c141fe0(0,&uStack_50);
    const_object_test_onRegister(uStack_50,uStack_4c,auStack_3c);
    if ((iStack_24 != iRam2010eed4) || (iStack_30 != iRam2010eed8)) {
      iRam2010eed4 = iStack_24;
      iRam2010eed8 = iStack_30;
      (*pcRam200eb670)(0x2cb93dcc);
    }
  }
  return;
}


