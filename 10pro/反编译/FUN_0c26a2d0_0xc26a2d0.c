// FUN_0c26a2d0 @ 0xc26a2d0  (thumb)

int FUN_0c26a2d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined1 *param_5)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = FUN_0c1a5198(*(int *)(*(int *)(param_1 + 8) + 0x10) + 0x3b8,param_3,param_4);
  if (iVar1 < 0) {
    if (iVar1 == -0x6880) {
      uVar2 = 0x51;
    }
    else {
      uVar2 = 0x37;
    }
    *param_5 = uVar2;
    return -1;
  }
  return iVar1;
}


