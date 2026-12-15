// FUN_0c8ef154 @ 0xc8ef154  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8ef206) */
/* WARNING: Removing unreachable block (ram,0x0c8ef28e) */

int FUN_0c8ef154(char *param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_r5;
  int unaff_r6;
  int iVar3;
  
  if (param_1 == (char *)0x0) {
    FUN_0ca3dfe4(0x2ccd18e4,0x43,0);
LAB_0c8ef1ac:
    FUN_0ca3dfe4(0x2ccd18e4,0x44,0);
  }
  else {
    if (*param_1 != '\x03') goto LAB_0c8ef1ac;
    if (param_1[4] == '\0') {
      iVar3 = *(int *)(param_1 + 0xc);
      if (iVar3 == 0) {
        iVar1 = -0x16;
      }
      else {
        iVar1 = FUN_0c281c08(uRam20118280,*(undefined4 *)(param_1 + 8),iVar3);
        if (iVar1 == 0) {
          return 0;
        }
      }
      FUN_0c8eeb24(*(undefined4 *)(param_1 + 0x124),iVar3,iVar1);
      return iVar1;
    }
  }
  iVar3 = FUN_0ca3dfe4(0x2ccd18e4,0x45,0);
  *(short *)(iVar3 + 0x14) = (short)iVar3;
  uVar2 = (uint)bRam00000011;
  if (uVar2 == 3) {
    uVar2 = (uint)bRam00000015;
    if (uVar2 == 2) {
      iVar3 = FUN_0c281d04(uRam20118280,uRam00000019,0xc8ef045,0x11);
      if (iVar3 < 0) {
        FUN_0c8eeb24(uRam00000135,0,iVar3);
        return iVar3;
      }
      return iVar3;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccd18e4,0x67,0);
  }
  iVar3 = FUN_0ca3dfe4(0x2ccd18e4,0x68,0);
  *(short *)(iVar3 + 0x14) = (short)iVar3;
  iVar3 = uVar2 + 0x11;
  if (bRam00000011 == 3) {
    if (bRam00000015 != 3) goto LAB_0c8ef2a2;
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
    iVar3 = FUN_0c279398(uRam20118280,unaff_r5,unaff_r6,0x20118280,uVar2,iVar3);
    if (iVar3 != 0) goto LAB_0c8ef2ac;
    iVar3 = FUN_0c279504(unaff_r5,1,0xc8ef069);
    if (iVar3 == 0) {
      FUN_0c27abf4(unaff_r5,0x11);
      iRam00000129 = unaff_r6;
      iRam0000012d = unaff_r5;
      return 0;
    }
    FUN_0c8eeb24(uRam00000135,0,iVar3);
  }
  else {
    FUN_0ca3dfe4(0x2ccd18e4,0xa0,0);
LAB_0c8ef2a2:
    iVar3 = FUN_0ca3dfe4(0x2ccd18e4,0xa1,0);
LAB_0c8ef2ac:
    FUN_0c8eeb24(uRam00000135,0,iVar3);
  }
  FUN_0ca57f88(unaff_r5);
LAB_0c8ef2be:
  FUN_0c54c260(unaff_r6);
  uRam00000125 = 0xffffffff;
  return -1;
}


