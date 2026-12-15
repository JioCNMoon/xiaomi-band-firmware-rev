// FUN_0c5f6a14 @ 0xc5f6a14  (thumb)

void FUN_0c5f6a14(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    iVar2 = *(int *)(param_1 + 0x54);
    uVar5 = 0;
  }
  else {
    iVar1 = func_0x0c596de8();
    iVar2 = *(int *)(param_1 + 0x54);
    uVar5 = iVar1 + 0xcU & 0xff;
  }
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    iVar2 = func_0x0c596de8();
    uVar4 = iVar2 + 8U & 0xff;
  }
  if (*(int *)(param_1 + 0x58) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0x2c;
  }
  func_0x0c5974f0(param_1);
  iVar3 = func_0x0c596de8(param_1);
  iVar1 = *(int *)(param_1 + 0x48);
  iVar6 = *(int *)(param_1 + 0x4c);
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar6 = iVar1;
  }
  if ((*(int *)(param_1 + 0x54) == 0) && (*(int *)(param_1 + 0x58) == 0)) {
    iVar1 = *(int *)(param_1 + 0x4c);
  }
  if (*(char *)(param_1 + 0x65) != '\0') {
    *(uint *)(param_1 + 0x44) = (((iVar3 - iVar6) - uVar4) - iVar2) - iVar1;
    return;
  }
  *(uint *)(param_1 + 0x44) = ((((iVar3 - iVar6) - uVar5) - uVar4) - iVar2) - iVar1;
  return;
}


