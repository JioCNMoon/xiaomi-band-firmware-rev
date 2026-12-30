// FUN_0c1ef73c @ 0xc1ef73c  (thumb)

void FUN_0c1ef73c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x60);
  if (iVar1 != 0) {
    FUN_0c1bef78(iVar1,*(undefined2 *)(iVar1 + 0x20));
    if (param_2 == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 3;
    }
    start_sport_cb(*(undefined4 *)(param_1 + 0x60),uVar2);
  }
  return;
}


