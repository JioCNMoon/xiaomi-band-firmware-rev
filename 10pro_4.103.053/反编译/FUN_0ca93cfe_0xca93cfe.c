// FUN_0ca93cfe @ 0xca93cfe  (thumb)

int FUN_0ca93cfe(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = *(undefined1 *)((int)param_1 + 0xb5);
  if (*param_1 != 0) {
    if (param_1[0x39] == 0) {
      param_1[0x37] = 0x15;
      param_1[0x38] = 2;
      *(undefined1 *)param_1[0x36] = 2;
      *(undefined1 *)(param_1[0x36] + 1) = uVar1;
      iVar2 = FUN_0ca91460(param_1,1);
    }
    else {
      iVar2 = FUN_0ca911c0();
    }
    if ((iVar2 != -0x6880) && (*(undefined1 *)(param_1 + 0x2d) = 0, iVar2 == 0)) {
      iVar2 = param_1[0x2e];
    }
    return iVar2;
  }
  *(undefined1 *)(param_1 + 0x2d) = 0;
  return -0x7100;
}


