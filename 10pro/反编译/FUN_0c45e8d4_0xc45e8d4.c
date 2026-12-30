// FUN_0c45e8d4 @ 0xc45e8d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c45e8d4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_28 [8];
  char acStack_20 [12];
  
  iVar2 = iRam20110b50;
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb9822c,0x2cb9b838,_FUN_0c45ea24);
  }
  else if (*(int *)(param_1 + 4) == 0x2cd464ec) {
    if (((*(char *)(*(int *)(param_1 + 0x18) + 8) != '\x02') && (iRam20110b50 != 0)) &&
       (iVar3 = *(int *)(iRam20110b50 + 0x678), iVar3 != 0)) {
      FUN_0c130d20(3,0x2cb9b8d8,0x2cb9b838,0x2cd20f2c,(int)sRam200d0ff8);
      func_0x0c4c7ef0(iVar3,(int)sRam200d0ff8);
      if (*(int *)(iVar2 + 0x710) != 0) {
        iVar1 = FUN_0c45b168();
        if (iVar1 == 0) {
          func_0x0c4c88c8(iVar3,&UNK_0c51dc59);
        }
        else {
          func_0x0c4c88c8(iVar3,_FUN_0c45ea18);
        }
        *(undefined4 *)(iVar2 + 0x710) = 0;
      }
    }
  }
  else if (((*(int *)(param_1 + 4) == 0x2cdc3088) && (**(char **)(param_1 + 0x18) == '\0')) &&
          (iVar2 = FUN_0c45b168(), iVar2 == 0)) {
    readjust_scroll(acStack_28,0xf);
    readjust_scroll(acStack_20,1);
    if (acStack_28[0] == '\x01') {
      (*pcRam200eb69c)(0x150002);
      if ((iRam20110b50 != 0) && (*(int *)(iRam20110b50 + 0x18) != 0)) {
        iVar2 = func_0x0c4c81c0(*(int *)(iRam20110b50 + 0x18),1);
        if (iVar2 != 0) {
          func_0x0c4c91b0(*(undefined4 *)(iRam20110b50 + 0x18),1);
        }
        FUN_0c45dccc(0);
      }
    }
    else if ((acStack_20[0] == '\x01') && (iVar2 = FUN_0c3fe560(), iVar2 != 2)) {
      (*pcRam200eb69c)(0x150002);
      if ((iRam20110b50 != 0) && (*(int *)(iRam20110b50 + 0x18) != 0)) {
        iVar2 = func_0x0c4c81c0(*(int *)(iRam20110b50 + 0x18),1);
        if (iVar2 != 0) {
          func_0x0c4c91b0(*(undefined4 *)(iRam20110b50 + 0x18),1);
        }
        FUN_0c45dccc(1);
      }
    }
  }
  return;
}


