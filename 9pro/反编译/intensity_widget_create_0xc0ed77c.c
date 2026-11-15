// intensity_widget_create @ 0xc0ed77c  (thumb)

void intensity_widget_create
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  char *unaff_r6;
  undefined4 *unaff_r8;
  
  *param_1 = param_4;
  iVar1 = func_0x0c092900(*unaff_r8,param_1);
  if (iVar1 < 0) {
    uVar2 = 0x2c6436ba;
  }
  else {
    iVar1 = func_0x0c0930c0();
    if (-1 < iVar1) {
      uVar2 = *unaff_r8;
      *(undefined4 *)(unaff_r4 + 0x14) = unaff_r5;
      func_0x0c3b7684(uVar2,0x2c624ff2,&UNK_0c16b341);
      return;
    }
    uVar2 = 0x2c6436dc;
  }
  func_0x0c06b0e8(3,uVar2,0x2c7439c5,0x2c64642b);
  func_0x0c070790();
  *(undefined4 *)(unaff_r4 + 0x14) = 0;
  func_0x0c06b0e8(3,0x2c6436ff,0x2c7439c5,0x2c646843);
  if (*unaff_r6 != '\0') {
    func_0x0c06b0e8(6,0x2c643719,0x2c7439c5,0x2c646843);
    refresh_chart_data();
  }
  return;
}


