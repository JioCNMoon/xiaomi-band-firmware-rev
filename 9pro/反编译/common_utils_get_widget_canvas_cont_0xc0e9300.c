// common_utils_get_widget_canvas_cont @ 0xc0e9300  (thumb)

undefined4 common_utils_get_widget_canvas_cont(int *param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_0c06b0e8(3,0x2c6419da,0x2c640109,0x2c646018);
    uVar1 = 5;
  }
  else {
    iVar2 = FUN_0c07110c(1,0x68);
    if (iVar2 == 0) {
      *param_1 = 0;
      FUN_0c06b0e8(3,0x2c6419fa,0x2c640109,0x2c646018);
      uVar1 = 4;
    }
    else {
      *(undefined1 *)(iVar2 + 0x58) = param_3;
      *(undefined4 *)(iVar2 + 0x5c) = param_2;
      capture_notify(uRam200ba4d8,iVar2);
      uVar1 = 0;
      *param_1 = iVar2;
    }
  }
  return uVar1;
}


