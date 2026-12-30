// FUN_0c13ccd8 @ 0xc13ccd8  (thumb)

undefined4 FUN_0c13ccd8(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    FUN_0c124180(0x2cb2af40,0x187,0,param_4,param_4);
  }
  else {
    unaff_r4 = screen_init(0x78);
    if (unaff_r4 == 0) {
      FUN_0c130d20(3,0x2cb24ec0,0x2ccc0cd4);
      return 0xfffffff4;
    }
    *(undefined1 *)(unaff_r4 + 8) = 1;
    iVar2 = func_0x0c4c9518(param_1,0x2cb26470);
    if ((iVar2 == 0) ||
       (iVar2 = func_0x0c4c9518(param_1,0x2cb2af1c), unaff_r5 = param_1, iVar2 == 0)) {
      uVar1 = FUN_0c13c868();
      *(undefined2 *)(unaff_r4 + 0xc) = uVar1;
      *param_2 = unaff_r4;
      return 0;
    }
  }
  FUN_0c130d20(3,0x2cb2af64,0x2ccc0cd4,unaff_r5);
  aod_alarm_cb(unaff_r4);
  return 0xffffffec;
}


