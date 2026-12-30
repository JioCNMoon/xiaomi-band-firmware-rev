// FUN_0c224b4c @ 0xc224b4c  (thumb)

undefined4 FUN_0c224b4c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r7;
  int unaff_r8;
  uint uVar4;
  
  if (*(int *)(unaff_r7 + 0x28) == 0) {
    uVar3 = FUN_0c31adb0(param_2,param_3);
    return uVar3;
  }
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    return 0xffffffea;
  }
  iVar1 = func_0x0c4c85b0(param_2);
  uVar4 = iVar1 + 1;
  if (unaff_r8 == 0) {
    if (0x7f < uVar4) {
      return 0xfffffff9;
    }
    iVar1 = async_complete_screen_state_change(iVar1 + 0x5d,1);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x4c) = iVar1 + 0x5c;
      func_0x0c4c8db0(iVar1 + 0x5c,param_2,uVar4);
      goto LAB_0c224bc0;
    }
  }
  else {
    iVar2 = func_0x0c4c85b0();
    if ((0x7f < uVar4) || (0xff < iVar2 + 1U)) {
      return 0xfffffff9;
    }
    iVar1 = async_complete_screen_state_change(iVar1 + 0x5d + iVar2 + 1U,1);
    if (iVar1 != 0) {
      iVar2 = iVar1 + 0x5c;
      *(int *)(iVar1 + 0x4c) = iVar2;
      func_0x0c4c8db0(iVar2,param_2,uVar4);
      *(uint *)(iVar1 + 0x54) = iVar2 + uVar4;
      func_0x0c4c8db0();
LAB_0c224bc0:
      *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(unaff_r7 + 0x28);
      *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(unaff_r7 + 0x2c);
      *(int *)(iVar1 + 0x50) = param_3;
      *(int *)iVar1 = iVar1;
      *(undefined1 *)(iVar1 + 0x48) = 0;
      uVar3 = FUN_0c2212ac(param_1,iVar1,&UNK_0c2e4a45,&UNK_0c2e4a19);
      return uVar3;
    }
  }
  return 0xfffffff4;
}


