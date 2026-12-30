// FUN_0c0bf388 @ 0xc0bf388  (thumb)

void FUN_0c0bf388(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uStack_20;
  uint uStack_1c;
  
  FUN_0c0ac39c(&uStack_20,*(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x2c),
               *(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x44),0x1fffffff,0);
  switch(*(undefined4 *)(param_1 + 0x44)) {
  case 0:
  case 1:
    *param_4 = *param_3 - (uStack_20 >> 1);
    param_4[2] = *param_3 + (uStack_20 >> 1);
    if (*(int *)(param_1 + 0x44) != 1) {
      iVar2 = param_3[1];
      iVar1 = func_0x0c0c7f18(param_1,0x20000,0x10);
      param_4[3] = iVar2 - iVar1;
      param_4[1] = (iVar2 - iVar1) - uStack_1c;
      return;
    }
    iVar2 = param_3[1];
    iVar1 = func_0x0c0c7f18(param_1,0x20000,0x11);
    param_4[1] = iVar1 + iVar2;
    param_4[3] = uStack_1c + iVar1 + iVar2;
    break;
  case 2:
  case 4:
    param_4[1] = param_3[1] - (uStack_1c >> 1);
    param_4[3] = param_3[1] + (uStack_1c >> 1);
    if (*(int *)(param_1 + 0x44) != 2) {
      iVar2 = *param_3;
      iVar1 = func_0x0c0c7f18(param_1,0x20000,0x13);
      *param_4 = iVar2 + iVar1;
      iVar2 = *param_3;
      iVar1 = func_0x0c0c7f18(param_1,0x20000,0x13);
      param_4[2] = iVar2 + uStack_20 + iVar1;
      return;
    }
    iVar2 = *param_3;
    iVar1 = func_0x0c0c7f18(param_1,0x20000,0x12);
    *param_4 = (iVar2 - uStack_20) - iVar1;
    iVar2 = *param_3;
    iVar1 = func_0x0c0c7f18(param_1,0x20000,0x12);
    param_4[2] = iVar2 - iVar1;
    break;
  case 8:
  case 0x10:
    iVar1 = *param_3 - (uStack_20 >> 1);
    *param_4 = iVar1;
    iVar2 = param_3[1] - (uStack_1c >> 1);
    param_4[1] = iVar2;
    param_4[2] = uStack_20 + iVar1;
    param_4[3] = uStack_1c + iVar2;
  }
  return;
}


