// FUN_0c45e3c0 @ 0xc45e3c0  (thumb)

void FUN_0c45e3c0(int param_1)

{
  code *pcVar1;
  int iVar2;
  short *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  if ((param_1 == 2) && (readjust_scroll(unaff_r7 + 4,3), *(char *)(unaff_r7 + 4) == '\x02')) {
    if (unaff_r6 == 0x46) {
      if (*unaff_r4 == 0x3c) {
        readjust_scroll(unaff_r7 + 4,0xe);
        if (*(char *)(unaff_r7 + 4) == '\x01') {
          *(undefined1 *)(unaff_r7 + 3) = 0;
          func_0x0c4c8980(unaff_r7 + 4,0,0x2c);
          pcVar1 = pcRam200eb6e4;
          *(undefined4 *)(unaff_r7 + 8) = 0x160025;
          *(int *)(unaff_r7 + 0x10) = unaff_r7 + 3;
          (*pcVar1)(unaff_r7 + 4);
          return;
        }
        FUN_0c981584(0x160016,0,1);
      }
    }
    else if ((unaff_r6 == 0x3c) && (*unaff_r4 == 0x46)) {
      FUN_0c981584(0x160016,1);
    }
  }
  *unaff_r4 = (short)unaff_r6;
  iVar2 = FUN_0c459b60();
  if (iVar2 == 2) {
    FUN_0c45e1cc(*(undefined4 *)*unaff_r5,(int)*unaff_r4);
  }
  FUN_0c130d20(6,0x2cb9b7b0,0x2cb9adb8,0x2cd20db4);
  FUN_0c45bb70(7,(char)*unaff_r4);
  return;
}


