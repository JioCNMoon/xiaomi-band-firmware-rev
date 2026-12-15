// FUN_0c706b80 @ 0xc706b80  (thumb)

void FUN_0c706b80(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((undefined4 *)(param_1 + 0x50) == param_2 + 1) {
    *(undefined4 *)(param_1 + 0x50) = *param_2;
    *(undefined4 *)(param_1 + 0x54) = param_2[1];
    *(undefined4 *)(param_1 + 0x58) = param_2[2];
    *(undefined4 *)(param_1 + 0x5c) = param_2[3];
    *(undefined4 *)(param_1 + 0x60) = param_2[4];
    *(undefined4 *)(param_1 + 100) = param_2[5];
    uVar2 = param_2[6];
  }
  else {
    uVar2 = param_2[1];
    *(undefined4 *)(param_1 + 0x50) = *param_2;
    *(undefined4 *)(param_1 + 0x54) = uVar2;
    uVar2 = param_2[3];
    *(undefined4 *)(param_1 + 0x58) = param_2[2];
    *(undefined4 *)(param_1 + 0x5c) = uVar2;
    uVar2 = param_2[5];
    *(undefined4 *)(param_1 + 0x60) = param_2[4];
    *(undefined4 *)(param_1 + 100) = uVar2;
    uVar2 = param_2[6];
  }
  *(undefined4 *)(param_1 + 0x68) = uVar2;
  func_0x0c595e00(param_1 + 0x38c,0,0x31);
  iVar3 = 0xd;
  do {
    func_0x0c5967a0(*(undefined4 *)(param_1 + 0x34),iVar3);
    iVar1 = FUN_0ca4803c();
    if (iVar1 == 1) {
      *(char *)(param_1 + 500) = (char)iVar3;
      break;
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 6);
  (*(code *)0x1c02b969)(param_1);
  return;
}


