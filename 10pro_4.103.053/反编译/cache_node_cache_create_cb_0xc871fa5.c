// cache_node_cache_create_cb @ 0xc871fa5  (thumb)

void cache_node_cache_create_cb(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iStack_130;
  int iStack_12c;
  int iStack_120;
  int iStack_11c;
  char cStack_110;
  int iStack_104;
  int iStack_100;
  int iStack_dc;
  undefined1 uStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined1 uStack_c4;
  int iStack_c0;
  int iStack_bc;
  
  func_0x0c596e18(&iStack_130,0,0x118);
  iStack_12c = 0xff;
  iStack_120 = func_0x0c8fcb48();
  iStack_c0 = 0x7fff;
  iStack_bc = 0x7fff;
  iStack_104 = 200;
  cStack_110 = '\x03';
  if (param_3 != (int *)0x0) {
    if (*param_3 != 0x7fff) {
      iStack_130 = *param_3;
    }
    if (param_3[1] != 0x7fff) {
      iStack_12c = param_3[1];
    }
    if (param_3[4] != 0x7fff) {
      iStack_120 = param_3[4];
    }
    if (param_3[5] != 0x7fff) {
      iStack_11c = param_3[5];
    }
    cStack_110 = (char)param_3[8];
    iStack_104 = param_3[0xb];
    if (cStack_110 == '\0') {
      cStack_110 = '\x03';
    }
    if (iStack_104 == 0x7fff) {
      iStack_104 = 200;
    }
    if (param_3[0xc] != 0x7fff) {
      iStack_100 = param_3[0xc];
    }
    if ((char)param_3[0x1b] != '\0') {
      uStack_c4 = 1;
    }
    iStack_c0 = param_3[0x1c];
    iStack_bc = param_3[0x1d];
    if (param_3[0x15] != 0) {
      iStack_dc = param_3[0x15];
    }
    if ((char)param_3[0x16] != '\0') {
      iStack_d0 = param_3[0x18];
      iStack_d4 = param_3[0x17];
      uStack_d8 = 1;
      iStack_cc = param_3[0x19];
      iStack_c8 = param_3[0x1a];
    }
  }
  func_0x0c8710a4(param_1,&iStack_130,param_2);
  return;
}


