// miwear_lyra_send_data @ 0xc793c60  (FUN_0c3a2658)

int miwear_lyra_send_data(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    while (iVar1 != 0) {
      if (iVar1 == piVar2[2]) {
        *(undefined4 *)(iVar1 + 4) = 0;
        break;
      }
      iVar1 = *(int *)(iVar1 + 8);
      func_0x0c138ff8();
      *piVar2 = iVar1;
    }
    if (piVar2[4] != 0) {
      func_0x0c688864(piVar2[4],1);
    }
    func_0x0c688864(piVar2,0x14);
  }
  func_0x0c138ff8(*(undefined4 *)(param_1 + 0x20));
  if (*(int *)(param_1 + 0x1c) != 0) {
    func_0x0c688864(*(int *)(param_1 + 0x1c),1);
  }
  return param_1;
}


