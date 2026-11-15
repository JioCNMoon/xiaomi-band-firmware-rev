// layout_get_line_model_value @ 0xc1156f4  (thumb)

undefined4 layout_get_line_model_value(void)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  while( true ) {
    if (bVar2) {
      return 0;
    }
    if ((uRam200bbe24 & 1) == 0) {
      return 0;
    }
    if (sRam200bbe2e != -1) {
      return 0;
    }
    if ((uRam200bbe24 & 0x8400) == 0) break;
    iVar1 = func_0x0c44e2bc();
    bVar2 = true;
    if (iVar1 != 0) {
      return 3;
    }
  }
  return 0;
}


