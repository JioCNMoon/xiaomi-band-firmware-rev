// FUN_0c8ef1cc @ 0xc8ef1cc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8ef28e) */

int FUN_0c8ef1cc(byte *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  
  if (param_1 == (byte *)0x0) {
    FUN_0ca3dfe4(0x2ccd18e4,0x66,0);
LAB_0c8ef210:
    FUN_0ca3dfe4(0x2ccd18e4,0x67,0);
  }
  else {
    param_4 = (uint)*param_1;
    if (param_4 != 3) goto LAB_0c8ef210;
    param_4 = (uint)param_1[4];
    if (param_4 == 2) {
      iVar1 = FUN_0c281d04(uRam20118280,*(undefined4 *)(param_1 + 8),0xc8ef045,param_1);
      if (iVar1 < 0) {
        FUN_0c8eeb24(*(undefined4 *)(param_1 + 0x124),0,iVar1);
        return iVar1;
      }
      return iVar1;
    }
  }
  iVar1 = FUN_0ca3dfe4(0x2ccd18e4,0x68,0);
  *(short *)(iVar1 + 0x14) = (short)iVar1;
  param_1 = param_1 + param_4;
  if (cRam00000011 == '\x03') {
    if (cRam00000015 != '\x03') goto LAB_0c8ef2a2;
    unaff_r6 = FUN_0c54c004(uRam00000019);
    unaff_r5 = FUN_0ca57fd4(0x60);
    if (unaff_r6 < 0) {
      FUN_0c8eeb24(uRam00000135,0,unaff_r6);
      if (unaff_r5 == 0) {
        uRam00000125 = 0xffffffff;
        return -1;
      }
      FUN_0ca57f88(unaff_r5);
      uRam00000125 = 0xffffffff;
      return -1;
    }
    if (unaff_r5 == 0) {
      FUN_0c8eeb24(uRam00000135,0,0xffffffff);
      goto LAB_0c8ef2be;
    }
    iVar1 = FUN_0c279398(uRam20118280,unaff_r5,unaff_r6,0x20118280,param_4,param_1);
    if (iVar1 != 0) goto LAB_0c8ef2ac;
    iVar1 = FUN_0c279504(unaff_r5,1,0xc8ef069);
    if (iVar1 == 0) {
      FUN_0c27abf4(unaff_r5,0x11);
      iRam00000129 = unaff_r6;
      iRam0000012d = unaff_r5;
      return 0;
    }
    FUN_0c8eeb24(uRam00000135,0,iVar1);
  }
  else {
    FUN_0ca3dfe4(0x2ccd18e4,0xa0,0);
LAB_0c8ef2a2:
    iVar1 = FUN_0ca3dfe4(0x2ccd18e4,0xa1,0);
LAB_0c8ef2ac:
    FUN_0c8eeb24(uRam00000135,0,iVar1);
  }
  FUN_0ca57f88(unaff_r5);
LAB_0c8ef2be:
  FUN_0c54c260(unaff_r6);
  uRam00000125 = 0xffffffff;
  return -1;
}


