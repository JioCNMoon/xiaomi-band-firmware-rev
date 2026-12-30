// FUN_0c28aef8 @ 0xc28aef8  (thumb)

void FUN_0c28aef8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = *(int *)(param_1 + 0x2c);
  if (iVar3 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x28);
  if ((bVar1 & 0xc) == 0) {
    return;
  }
  if (bVar1 == 4) {
    uVar2 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar3 + *(int *)(param_1 + 0x30) + 4);
    uVar4 = 0;
  }
  else {
    if (bVar1 != 8) goto LAB_0c28af2e;
    uVar2 = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar3 + *(int *)(param_1 + 0x30));
    uVar4 = 1;
  }
  FUN_0c1d7f1e(param_1 + 0x30,param_1 + 0x30,uVar2,uVar4,param_4);
LAB_0c28af2e:
  FUN_0c28adf4(param_1);
  FUN_0c28ae3e(param_1);
  *(undefined1 *)(param_1 + 0x28) = 0;
  return;
}


