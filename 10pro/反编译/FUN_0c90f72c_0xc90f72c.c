// FUN_0c90f72c @ 0xc90f72c  (thumb)

void FUN_0c90f72c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  
  iVar2 = param_5;
  FUN_0c8d17f8();
  if ((((*(int *)(param_1 + 0xc0) != param_5) || (*(int *)(param_1 + 0xbc) != param_4)) ||
      (*(int *)(param_1 + 0xb4) != param_2)) || (*(int *)(param_1 + 0xb8) != param_3)) {
    iVar1 = func_0x0ca00bc0(*(undefined4 *)(param_1 + 0x2d4),&UNK_0c9c8e85);
    if (iVar1 == 0) {
      iVar2 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,1);
      *(int *)(param_1 + 0x2f0) = iVar2;
      if ((*(char *)(param_1 + 0x2ec) == '\0') || (*(int *)(param_1 + 0x2e0) < 0)) {
        iVar2 = iVar2 + *(int *)(param_1 + 0x2e8);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x2e8) + *(int *)(param_1 + 0x2e0);
      }
      *(undefined4 *)(param_1 + 0x280) = 0;
      *(undefined4 *)(param_1 + 0x284) = 0x80000000;
      *(int *)(param_1 + 0x288) = iVar2;
      if (*(int *)(param_1 + 700) < 1) {
        *(undefined4 *)(param_1 + 0x28c) = 0;
        *(undefined2 *)(param_1 + 0x2a0) = 1;
      }
      else {
        uVar4 = func_0x0ca00528();
        *(undefined2 *)(param_1 + 0x2a0) = 1;
        *(undefined4 *)(param_1 + 0x28c) = uVar4;
      }
      return;
    }
    iVar1 = func_0x0ca00bc0(*(undefined4 *)(param_1 + 0x2d4),&UNK_0c9c8e85);
    if (iVar1 != 0) {
      func_0x0ca00e68(*(undefined4 *)(param_1 + 0x2d4),&UNK_0c9c8e85);
      uVar3 = *(undefined1 *)(param_1 + 0x2d8);
      if (*(char *)(param_1 + 0x2ec) != '\0') {
        uVar3 = 7;
      }
      func_0x0ca000e8(*(undefined4 *)(param_1 + 0x2d4),uVar3,0,0,iVar2);
    }
    if ((*(char *)(param_1 + 0x2ec) == '\0') && (-1 < *(int *)(param_1 + 0x2e0))) {
      FUN_0c9089b4(1,0x2cca766c,0x2cca7628);
    }
    else {
      if (*(int *)(param_1 + 0x2b4) != 0) {
        *(undefined4 *)(param_1 + 0x2b8) = 0;
        iVar2 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,1);
        *(int *)(param_1 + 0x2f0) = iVar2;
        if ((*(char *)(param_1 + 0x2ec) == '\0') || (*(int *)(param_1 + 0x2e0) < 0)) {
          iVar2 = iVar2 + *(int *)(param_1 + 0x2e8);
        }
        else {
          iVar2 = *(int *)(param_1 + 0x2e8) + *(int *)(param_1 + 0x2e0);
        }
        *(undefined4 *)(param_1 + 0x280) = 0;
        *(undefined4 *)(param_1 + 0x284) = 0x80000000;
        *(int *)(param_1 + 0x288) = iVar2;
        if (*(int *)(param_1 + 700) < 1) {
          uVar4 = 0;
        }
        else {
          uVar4 = func_0x0ca00528();
        }
        *(undefined4 *)(param_1 + 0x28c) = uVar4;
        *(undefined2 *)(param_1 + 0x2a0) = 1;
        func_0x0ca000e8(*(undefined4 *)(param_1 + 0x2d4),7,0);
        func_0x0ca00940(param_1 + 0x25c);
        return;
      }
      FUN_0c9089b4(1,0x2cca766c,0x2cca767c);
    }
  }
  return;
}


