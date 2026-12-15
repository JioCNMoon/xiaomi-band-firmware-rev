// FUN_0c8ef230 @ 0xc8ef230  (thumb)

undefined4 FUN_0c8ef230(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  
  if (param_1 == (char *)0x0) {
    FUN_0ca3dfe4(0x2ccd18e4,0x9f,0,param_4,param_4);
LAB_0c8ef298:
    FUN_0ca3dfe4(0x2ccd18e4,0xa0,0);
LAB_0c8ef2a2:
    iVar1 = FUN_0ca3dfe4(0x2ccd18e4,0xa1,0);
LAB_0c8ef2ac:
    FUN_0c8eeb24(*(undefined4 *)(param_1 + 0x124),0,iVar1);
LAB_0c8ef2b8:
    FUN_0ca57f88(unaff_r5);
  }
  else {
    if (*param_1 != '\x03') goto LAB_0c8ef298;
    if (param_1[4] != '\x03') goto LAB_0c8ef2a2;
    unaff_r6 = FUN_0c54c004(*(undefined4 *)(param_1 + 8));
    unaff_r5 = FUN_0ca57fd4(0x60);
    if (unaff_r6 < 0) {
      FUN_0c8eeb24(*(undefined4 *)(param_1 + 0x124),0,unaff_r6);
      if (unaff_r5 != 0) {
        FUN_0ca57f88(unaff_r5);
      }
      goto LAB_0c8ef2c4;
    }
    if (unaff_r5 != 0) {
      iVar1 = FUN_0c279398(uRam20118280,unaff_r5,unaff_r6);
      if (iVar1 != 0) goto LAB_0c8ef2ac;
      iVar1 = FUN_0c279504(unaff_r5,1,0xc8ef069);
      if (iVar1 == 0) {
        FUN_0c27abf4(unaff_r5,param_1);
        *(int *)(param_1 + 0x118) = unaff_r6;
        *(int *)(param_1 + 0x11c) = unaff_r5;
        return 0;
      }
      FUN_0c8eeb24(*(undefined4 *)(param_1 + 0x124),0,iVar1);
      goto LAB_0c8ef2b8;
    }
    FUN_0c8eeb24(*(undefined4 *)(param_1 + 0x124),0,0xffffffff);
  }
  FUN_0c54c260(unaff_r6);
LAB_0c8ef2c4:
  param_1[0x114] = -1;
  param_1[0x115] = -1;
  param_1[0x116] = -1;
  param_1[0x117] = -1;
  return 0xffffffff;
}


