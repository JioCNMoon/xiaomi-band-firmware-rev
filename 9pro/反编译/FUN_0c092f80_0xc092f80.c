// FUN_0c092f80 @ 0xc092f80  (thumb)

void FUN_0c092f80(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_1;
  if (param_2 < 0) {
    iVar1 = FUN_0c064b8a(0x2c6246a2,0x183,0,param_4,param_4);
  }
  if (*(char *)(iVar1 + 0x1d8) == '\0') {
    FUN_0c092e9c();
  }
  else {
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x1d0); uVar2 = uVar2 + 1) {
      iVar1 = uVar2 * 0x18;
      if (param_2 == *(int *)(*(int *)(param_1 + 0x1cc) + iVar1)) {
        if (*(int *)(param_1 + 0x34) + param_2 * 8 ==
            *(int *)(*(int *)(param_1 + 0x34) + param_2 * 8)) {
          *(undefined4 *)(*(int *)(param_1 + 0x1cc) + iVar1) = 0xffffffff;
          *(undefined4 *)(*(int *)(param_1 + 0x1cc) + iVar1 + 4) = 0;
          *(undefined4 *)(*(int *)(param_1 + 0x1cc) + iVar1 + 8) = 0;
        }
        else {
          FUN_0c090134(param_1,param_2,uVar2);
        }
      }
    }
  }
  return;
}


