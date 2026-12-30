// on_language_changed @ 0xc152278  (thumb)

undefined4 on_language_changed(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_2 + 0x18);
  if ((char)piVar2[6] != '\0') {
    if (*piVar2 == 1) {
      FUN_0c14b0ee(*(undefined4 *)(param_1 + 0x18),piVar2,param_3,1,param_4);
      *(undefined1 *)(piVar2 + 6) = 0;
      return 0;
    }
    if (param_3 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *param_3 - (int)(piVar2 + 0xe) >> 3;
    }
    iVar1 = FUN_0c14db30(param_1,piVar2);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    FUN_0c14c1bc(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x18));
    *(int *)(param_2 + 0x18) = iVar1;
    if (param_3 != (int *)0x0) {
      *param_3 = iVar1 + 0x38 + iVar3 * 8;
    }
  }
  return 0;
}


