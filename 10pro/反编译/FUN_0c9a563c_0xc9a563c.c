// FUN_0c9a563c @ 0xc9a563c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9a563c(int param_1,uint param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  
  if (*(byte *)(param_1 + 0x3c) == param_2) {
    return;
  }
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x38) != 0) {
      func_0x0ca008e8();
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    uVar2 = func_0x0ca00e38(param_1);
    *(undefined4 *)(param_1 + 0x34) = uVar2;
    func_0x0ca00540(uVar2,8);
    func_0x0ca00540(*(undefined4 *)(param_1 + 0x34),0x10);
    func_0x0ca000e8(*(undefined4 *)(param_1 + 0x34),2,0,0);
    func_0x0ca00e90(*(undefined4 *)(param_1 + 0x34),param_1 + 0x40,0);
    func_0x0ca00088(*(undefined4 *)(param_1 + 0x34),*(undefined1 *)(param_1 + 0x50));
    *(undefined1 *)(param_1 + 0x3c) = 0;
  }
  else if (param_2 == 1) {
    if (*(int *)(param_1 + 0x34) != 0) {
      func_0x0ca008e8();
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
    uVar2 = FUN_0c98edb0(param_1);
    *(undefined4 *)(param_1 + 0x38) = uVar2;
    St9bad_alloc(param_1);
    FUN_0c99000c(*(undefined4 *)(param_1 + 0x38));
    *(undefined1 *)(param_1 + 0x3c) = 1;
  }
  else {
    if (*(int *)(param_1 + 0x34) != 0) {
      func_0x0ca008e8();
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
    if (*(int *)(param_1 + 0x38) != 0) {
      func_0x0ca008e8();
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    if (cRam2013eab1 != '\0') {
      func_0x0ca003b0(param_1,uRam2013eab4,uRam2013eab8);
    }
    *(char *)(param_1 + 0x3c) = (char)param_2;
    pcVar1 = _FUN_0c9a572c;
    if (param_2 == 2) {
      if (*_FUN_0c9a572c != '\0') {
        uVar2 = (**(code **)(param_1 + 0x120))(param_1);
        FUN_0c9a47f0(param_1,uVar2,1);
      }
      *pcVar1 = '\0';
      return;
    }
  }
  uVar2 = (**(code **)(param_1 + 0x120))(param_1);
  FUN_0c9a47f0(param_1,uVar2,1);
  return;
}


