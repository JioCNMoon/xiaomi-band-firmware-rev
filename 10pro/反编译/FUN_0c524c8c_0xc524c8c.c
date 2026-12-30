// FUN_0c524c8c @ 0xc524c8c  (thumb)

void FUN_0c524c8c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam20118f18;
  if ((iRam20118f18 == param_1) || (iRam20118f00 == 0)) {
LAB_0c524cb6:
    if ((param_1 == iRam20118f14) || (iRam20118f00 == 0)) goto LAB_0c524cd6;
    if (iRam20118f14 != 0) goto LAB_0c524cca;
LAB_0c524de4:
    iVar1 = iRam20118f10;
    if (param_1 != iRam20118f10) goto joined_r0x0c524dee;
LAB_0c524cf6:
    if ((param_1 == iRam20118f0c) || (iRam20118f00 == 0)) goto LAB_0c524d14;
    if (iRam20118f0c != 0) {
LAB_0c524d08:
      iVar1 = iRam20118f0c;
      iVar2 = func_0x0c4c81c0(iRam20118f0c,1);
      if (iVar2 == 0) {
        func_0x0c4c8960(iVar1,1);
      }
      goto LAB_0c524d14;
    }
LAB_0c524dfe:
    iVar1 = iRam20118f08;
    if (param_1 != iRam20118f08) goto joined_r0x0c524e0c;
LAB_0c524d36:
    if ((param_1 == iRam20118f04) || (iRam20118f00 == 0)) goto LAB_0c524d52;
  }
  else {
    if (iRam20118f18 != 0) {
      iVar2 = func_0x0c4c81c0(iRam20118f18,1);
      if (iVar2 == 0) {
        func_0x0c4c8960(iVar1,1);
      }
      goto LAB_0c524cb6;
    }
    if (param_1 != iRam20118f14) {
      if (iRam20118f14 == 0) goto LAB_0c524de4;
LAB_0c524cca:
      iVar1 = iRam20118f14;
      iVar2 = func_0x0c4c81c0(iRam20118f14,1);
      if (iVar2 == 0) {
        func_0x0c4c8960(iVar1,1);
      }
    }
LAB_0c524cd6:
    if ((param_1 == iRam20118f10) || (iVar1 = iRam20118f10, iRam20118f00 == 0)) goto LAB_0c524cf6;
joined_r0x0c524dee:
    iRam20118f10 = iVar1;
    if (iVar1 != 0) {
      iVar2 = func_0x0c4c81c0(iVar1,1);
      if (iVar2 == 0) {
        func_0x0c4c8960(iVar1,1);
      }
      goto LAB_0c524cf6;
    }
    if (param_1 != iRam20118f0c) {
      if (iRam20118f0c == 0) goto LAB_0c524dfe;
      goto LAB_0c524d08;
    }
LAB_0c524d14:
    if (param_1 == iRam20118f08) goto LAB_0c524d36;
    iVar1 = iRam20118f08;
    if (iRam20118f00 == 0) goto LAB_0c524d52;
joined_r0x0c524e0c:
    iRam20118f08 = iVar1;
    if (iVar1 != 0) {
      iVar2 = func_0x0c4c81c0(iVar1,1);
      if (iVar2 == 0) {
        func_0x0c4c8960(iVar1,1);
      }
      goto LAB_0c524d36;
    }
    if (param_1 == iRam20118f04) goto LAB_0c524d52;
  }
  iVar1 = iRam20118f04;
  if ((iRam20118f04 != 0) && (iVar2 = func_0x0c4c81c0(iRam20118f04,1), iVar2 == 0)) {
    func_0x0c4c8960(iVar1,1);
  }
LAB_0c524d52:
  func_0x0c4c91b0(param_1,1);
  if (iRam20118ec8 != 0) {
    FUN_0c9aea98();
    FUN_0c130d20(6,0x2cbc78a0,0x2cbc7e14,0x2cd2dff4);
    if ((param_1 == iRam20118f0c) || (param_1 == iRam20118f08)) {
      FUN_0c9ae9dc(iRam20118ec8);
      FUN_0c130d20(6,0x2cbc7ec8,0x2cbc7e14,0x2cd2dff4);
      return;
    }
  }
  return;
}


