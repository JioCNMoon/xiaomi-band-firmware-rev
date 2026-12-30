// FUN_0c224a98 @ 0xc224a98  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c224a98(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_4 == 0) {
    uVar3 = FUN_0c31ad64(param_2,param_3,param_3,0,0);
  }
  else if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    uVar3 = 0xffffffea;
  }
  else {
    iVar1 = func_0x0c4c85b0(param_2);
    iVar2 = func_0x0c4c85b0(param_3);
    uVar4 = iVar1 + 1;
    uVar5 = iVar2 + 1;
    if ((uVar4 < 0x80) && (uVar5 < 0x100)) {
      iVar1 = async_complete_screen_state_change(uVar4 + uVar5 + 0x5c,1);
      if (iVar1 == 0) {
        uVar3 = 0xfffffff4;
      }
      else {
        iVar2 = iVar1 + 0x5c;
        *(int *)(iVar1 + 0x4c) = iVar2;
        func_0x0c4c8db0(iVar2,param_2,uVar4);
        *(uint *)(iVar1 + 0x50) = iVar2 + uVar4;
        func_0x0c4c8db0(iVar2 + uVar4,param_3,uVar5);
        *(undefined1 *)(iVar1 + 0x48) = 1;
        uVar3 = _FUN_0c224b3c;
        *(int *)(iVar1 + 0x40) = param_4;
        *(undefined4 *)(iVar1 + 0x44) = param_5;
        *(int *)iVar1 = iVar1;
        uVar3 = FUN_0c2212ac(param_1,iVar1,&UNK_0c2e4a45,uVar3);
      }
    }
    else {
      uVar3 = 0xfffffff9;
    }
  }
  return uVar3;
}


