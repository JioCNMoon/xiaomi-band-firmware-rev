// FUN_0c224b44 @ 0xc224b44  (thumb)

undefined4
FUN_0c224b44(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_5 == 0) {
    uVar3 = FUN_0c31adb0(param_2,param_3,param_4,0,param_4);
    return uVar3;
  }
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    return 0xffffffea;
  }
  iVar1 = func_0x0c4c85b0(param_2);
  uVar5 = iVar1 + 1;
  if (param_4 == 0) {
    if (0x7f < uVar5) {
      return 0xfffffff9;
    }
    iVar1 = async_complete_screen_state_change(iVar1 + 0x5d,1);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x4c) = iVar1 + 0x5c;
      func_0x0c4c8db0(iVar1 + 0x5c,param_2,uVar5);
      goto LAB_0c224bc0;
    }
  }
  else {
    iVar2 = func_0x0c4c85b0(param_4);
    uVar4 = iVar2 + 1;
    if ((0x7f < uVar5) || (0xff < uVar4)) {
      return 0xfffffff9;
    }
    iVar1 = async_complete_screen_state_change(iVar1 + 0x5d + uVar4,1);
    if (iVar1 != 0) {
      iVar2 = iVar1 + 0x5c;
      *(int *)(iVar1 + 0x4c) = iVar2;
      func_0x0c4c8db0(iVar2,param_2,uVar5);
      *(uint *)(iVar1 + 0x54) = iVar2 + uVar5;
      func_0x0c4c8db0(iVar2 + uVar5,param_4,uVar4);
LAB_0c224bc0:
      *(int *)(iVar1 + 0x40) = param_5;
      *(undefined4 *)(iVar1 + 0x44) = param_6;
      *(int *)(iVar1 + 0x50) = param_3;
      *(int *)iVar1 = iVar1;
      *(undefined1 *)(iVar1 + 0x48) = 0;
      uVar3 = FUN_0c2212ac(param_1,iVar1,&UNK_0c2e4a45,&UNK_0c2e4a19);
      return uVar3;
    }
  }
  return 0xfffffff4;
}


