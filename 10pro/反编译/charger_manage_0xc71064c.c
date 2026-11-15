// charger_manage @ 0xc71064c  (FUN_0c3a2658)

void charger_manage(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = param_1 + 0x3c;
  iVar1 = func_0x0c710da8(iVar4);
  iVar2 = func_0x0c710dc0();
  if ((iVar2 != 0) && (*(int *)(param_1 + 0x4c) == 0x100)) {
    iVar2 = func_0x0c710dc0(iVar1);
    if (iVar2 == 0x20) {
      uVar3 = 8;
    }
    else {
      uVar3 = 4;
    }
    *(undefined1 *)(param_1 + 0x5c) = 8;
    func_0x0c710edc(iVar4,uVar3);
  }
  if (iVar1 == 0x11) {
    if (*(int *)(param_1 + 0x3c) != 0) {
      func_0x0c71a05c(iVar4);
    }
  }
  else if ((iVar1 == 0x12) && (*(int *)(param_1 + 0x3c) != 0)) {
    if (*(int *)(param_1 + 0x4c) == 0x100) {
      func_0x0c71b69c(iVar4);
    }
    else {
      func_0x0c71d4dc();
    }
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    if (*(int *)(param_1 + 0x4c) == 0x100) {
      func_0x0c711d0c(iVar4);
    }
    else {
      func_0x0c713a50();
    }
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  func_0x0c710efc(iVar4,0);
  func_0x0c710f14(iVar4,0);
  func_0x0c710f24(iVar4,0xffffffff);
  func_0x0c7143ac(param_1 + 0xb8);
  func_0x0c642878(*(undefined4 *)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined1 *)(param_1 + 0x10c) = 0;
  return;
}


