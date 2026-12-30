// FUN_0c30c924 @ 0xc30c924  (thumb)

uint FUN_0c30c924(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int aiStack_24 [2];
  
  if (param_2 == 0) {
    uVar1 = 1;
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
    if (param_3 == 0) {
      aiStack_24[0] = param_4 << 4;
      FUN_0c472ca0(*(undefined4 *)(iVar3 + 0xf0),aiStack_24);
      iVar2 = FUN_0c30c860(iVar3,aiStack_24);
      if (iVar2 == 4) {
        if (*(int *)(iVar3 + 0xf0) != 0) {
          func_0x0c4349f0(*(undefined4 *)(iVar3 + 200),param_2,*(undefined4 *)(iVar3 + 0xd4));
          param_2 = *(int *)(iVar3 + 200);
          FUN_0c30a9bc(iVar3,param_2);
        }
        iVar2 = FUN_0c30c860(iVar3,param_2,*(undefined4 *)(iVar3 + 0xd4));
        uVar1 = (uint)(*(int *)(iVar3 + 0xd4) == iVar2);
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 1;
      iVar3 = 0;
      do {
        iVar2 = *(int *)(param_2 + iVar3 * 4);
        if (iVar2 != 0) {
          uVar1 = FUN_0c30c924(param_1,iVar2,param_3 + -1,param_4 * 8 + iVar3);
        }
        iVar3 = iVar3 + 1;
      } while ((iVar3 != 8) && (uVar1 != 0));
    }
  }
  return uVar1;
}


