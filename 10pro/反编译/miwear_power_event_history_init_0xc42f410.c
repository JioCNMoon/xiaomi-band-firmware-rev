// miwear_power_event_history_init @ 0xc42f410  (FUN_0c3a2658)

void miwear_power_event_history_init(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((undefined4 *)(param_1 + 0x4c) == param_2 + 1) {
    *(undefined4 *)(param_1 + 0x4c) = *param_2;
    *(undefined4 *)(param_1 + 0x50) = param_2[1];
    *(undefined4 *)(param_1 + 0x54) = param_2[2];
    *(undefined4 *)(param_1 + 0x58) = param_2[3];
    *(undefined4 *)(param_1 + 0x5c) = param_2[4];
    *(undefined4 *)(param_1 + 0x60) = param_2[5];
    uVar2 = param_2[6];
  }
  else {
    uVar2 = param_2[1];
    *(undefined4 *)(param_1 + 0x4c) = *param_2;
    *(undefined4 *)(param_1 + 0x50) = uVar2;
    uVar2 = param_2[3];
    *(undefined4 *)(param_1 + 0x54) = param_2[2];
    *(undefined4 *)(param_1 + 0x58) = uVar2;
    uVar2 = param_2[5];
    *(undefined4 *)(param_1 + 0x5c) = param_2[4];
    *(undefined4 *)(param_1 + 0x60) = uVar2;
    uVar2 = param_2[6];
  }
  iVar3 = 0xd;
  *(undefined4 *)(param_1 + 100) = uVar2;
  do {
    func_0x0c4c7db8(*(undefined4 *)(param_1 + 0x34),iVar3);
    iVar1 = func_0x0c12bcd8();
    if (iVar1 == 1) {
      *(char *)(param_1 + 0x1f0) = (char)iVar3;
      func_0x0c4c7ab8(param_1);
      return;
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 6);
  func_0x0c4c7ab8(param_1);
  return;
}


