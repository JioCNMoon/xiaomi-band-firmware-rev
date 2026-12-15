// FUN_0c2aa230 @ 0xc2aa230  (thumb)

undefined4 FUN_0c2aa230(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xce1) << 0x1e)) {
    return 0;
  }
  if ((param_2 == 0) || (param_2 == 5)) {
    iVar1 = FUN_0c2bea40(param_1,0x2cbea870,5);
    if (iVar1 == 0) {
      (*pcRam200d3014)(*(undefined4 *)(param_1 + 0xcb4));
      uVar3 = FUN_0c2b2178(0x2cbea854,*(undefined4 *)(param_1 + 0xbf0));
      *(undefined4 *)(param_1 + 0xcb4) = uVar3;
    }
  }
  else if (((param_2 == 1) || (param_2 == 4)) &&
          (iVar1 = FUN_0c2bea40(param_1,0x2cbea868,0xd), iVar1 == 0)) {
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0xcb4));
    if (*(int *)(param_1 + 0x204) < 0) {
      iVar1 = *(int *)(param_1 + 0xc00);
      iVar1 = FUN_0c2b2178(0x2cbea878,iVar1,iVar1 + -1,
                           *(int *)(param_1 + 0xc04) - (uint)(iVar1 == 0),iVar1,
                           *(int *)(param_1 + 0xc04));
    }
    else {
      uVar2 = *(uint *)(param_1 + 0xbf8);
      if (uVar2 == 0 && *(int *)(param_1 + 0xbfc) == 0) {
        iVar1 = FUN_0c2b2178(0x2cbea8c0,*(undefined4 *)(param_1 + 0xbf0));
      }
      else {
        iVar1 = uVar2 + *(uint *)(param_1 + 0xc00);
        iVar4 = *(int *)(param_1 + 0xbfc) +
                *(int *)(param_1 + 0xc04) + (uint)CARRY4(uVar2,*(uint *)(param_1 + 0xc00));
        iVar1 = FUN_0c2b2178(0x2cbea89c,*(undefined4 *)(param_1 + 0xbf0),iVar1 + -1,
                             iVar4 - (uint)(iVar1 == 0),iVar1,iVar4);
      }
    }
    *(int *)(param_1 + 0xcb4) = iVar1;
    if (iVar1 == 0) {
      return 0x1b;
    }
  }
  return 0;
}


