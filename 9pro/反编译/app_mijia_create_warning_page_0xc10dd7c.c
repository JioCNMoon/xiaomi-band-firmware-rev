// app_mijia_create_warning_page @ 0xc10dd7c  (thumb)

void app_mijia_create_warning_page(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = func_0x0c11ee84(0x8002);
    if (iVar1 == 0) {
      uRam200bbcef = 1;
      param_2 = 0;
    }
    else {
      param_2 = 0xff;
      uRam200bbcef = 0;
    }
  }
  uRam200bbceb = 0;
  *(short *)(param_1 + 1) = (short)param_2;
  func_0x0c480384(*param_1);
  return;
}


