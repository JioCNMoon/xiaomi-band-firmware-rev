// FUN_0c371788 @ 0xc371788  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c371788(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r7;
  int unaff_r8;
  uint uVar2;
  int iVar3;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar4;
  int *piStack00000008;
  undefined4 uStack0000000c;
  
  if (in_CY && !in_ZR) {
    *param_1 = param_4 + 1;
  }
  *(undefined4 *)(unaff_r7 + 4) = param_2;
  piStack00000008 = param_1;
  uStack0000000c = param_2;
  FUN_0c469a90();
  FUN_0c35baf8();
  FUN_0c4699c4();
  iVar3 = unaff_r8 + 0x48;
  if ((*(byte *)(unaff_r8 + 0x48) & 1) == 0) {
    uVar2 = (uint)(*(byte *)(unaff_r8 + 0x48) >> 1);
  }
  else {
    uVar2 = *(uint *)(unaff_r8 + 0x4c);
  }
  if (uVar2 == 6) {
    iVar1 = FUN_0c4593c0(iVar3,0x2c73f547,6);
    if (iVar1 != 0) {
      iVar3 = FUN_0c4593c0(iVar3,0x2c698bb4,6);
      if (iVar3 != 0) goto LAB_0c371818;
      _piStack00000008 = FUN_0c35c448();
      FUN_0c469a90();
    }
LAB_0c371800:
    uVar4 = FUN_0c35c448();
  }
  else {
    if (uVar2 == 7) {
      iVar3 = FUN_0c4593c0(iVar3,0x2c73fd8b,7);
      if (iVar3 != 0) goto LAB_0c371818;
      _piStack00000008 = FUN_0c35c448();
      FUN_0c469a90();
      goto LAB_0c371800;
    }
    if (uVar2 != 4) {
      if (uVar2 == 3) {
        iVar3 = FUN_0c4593c0(iVar3,0x2c64ae73,3);
joined_r0x0c3719fe:
        if (iVar3 != 0) goto LAB_0c371818;
      }
      else if (uVar2 == 8) {
        iVar3 = FUN_0c4593c0(iVar3,0x2c73fd9c,8);
        if (iVar3 != 0) goto LAB_0c371818;
        _piStack00000008 = FUN_0c35c448();
        FUN_0c469a90();
        uVar4 = FUN_0c35c448();
        _piStack00000008 = uVar4;
        FUN_0c469a90();
        uVar4 = FUN_0c35c448();
        _piStack00000008 = uVar4;
        FUN_0c469a90();
      }
      else {
        if (uVar2 != 0xe) {
          if (uVar2 != 5) goto LAB_0c371818;
          iVar3 = FUN_0c4593c0(iVar3,0x2c6d358b,5);
          goto joined_r0x0c3719fe;
        }
        iVar3 = FUN_0c4593c0(iVar3,0x2c73fda5,0xe);
        if (iVar3 != 0) goto LAB_0c371818;
        _piStack00000008 = FUN_0c35c448();
        FUN_0c469a90();
        uVar4 = FUN_0c35c448();
        _piStack00000008 = uVar4;
        FUN_0c469a90();
        uVar4 = FUN_0c35c448();
        _piStack00000008 = uVar4;
        FUN_0c469a90();
        uVar4 = FUN_0c35c448();
        _piStack00000008 = uVar4;
        FUN_0c469a90();
      }
      goto LAB_0c371800;
    }
    iVar3 = FUN_0c4593c0(iVar3,0x2c625a16,4);
    if (iVar3 != 0) goto LAB_0c371818;
    _piStack00000008 = FUN_0c35c448();
    FUN_0c469a90();
    uVar4 = FUN_0c35c448();
  }
  _piStack00000008 = uVar4;
  FUN_0c469a90();
LAB_0c371818:
  FUN_0c469a76();
  piStack00000008 = *(int **)(unaff_r7 + 0xc);
  uStack0000000c = *(undefined4 *)(unaff_r7 + 8);
  FUN_0c469a90();
  _piStack00000008 = FUN_0c35c448();
  FUN_0c469a90();
  uVar4 = FUN_0c35c448();
  _piStack00000008 = uVar4;
  FUN_0c469a90();
  uVar4 = FUN_0c35c448();
  _piStack00000008 = uVar4;
  FUN_0c469a90();
  uVar4 = FUN_0c35c448();
  _piStack00000008 = uVar4;
  FUN_0c469a90();
  uVar4 = FUN_0c35c448();
  _piStack00000008 = uVar4;
  FUN_0c469a90();
  FUN_0c187518(unaff_r7 + 0x10);
  return;
}


