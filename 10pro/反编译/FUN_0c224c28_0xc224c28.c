// FUN_0c224c28 @ 0xc224c28  (thumb)

undefined4 FUN_0c224c28(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_3 == 0) {
    uVar3 = FUN_0c31a910(param_2);
  }
  else if ((param_1 == 0) || (param_2 == 0)) {
    uVar3 = 0xffffffea;
  }
  else {
    iVar1 = func_0x0c4c85b0(param_2);
    if (iVar1 + 1U < 0x80) {
      iVar2 = async_complete_screen_state_change(iVar1 + 0x5d,1);
      if (iVar2 == 0) {
        uVar3 = 0xfffffff4;
      }
      else {
        *(int *)(iVar2 + 0x4c) = iVar2 + 0x5c;
        func_0x0c4c8db0(iVar2 + 0x5c,param_2,iVar1 + 1U);
        *(int *)(iVar2 + 0x40) = param_3;
        *(undefined4 *)(iVar2 + 0x44) = param_4;
        *(undefined1 *)(iVar2 + 0x48) = 2;
        *(int *)iVar2 = iVar2;
        uVar3 = FUN_0c2212ac(param_1,iVar2,&UNK_0c2e4a45,&UNK_0c2e4a19);
      }
    }
    else {
      uVar3 = 0xfffffff9;
    }
  }
  return uVar3;
}


