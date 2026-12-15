// FUN_0cad7b48 @ 0xcad7b48  (thumb)

int FUN_0cad7b48(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  iVar2 = *(int *)(param_1 + 0x2a4);
  if (*(char *)(iVar2 + 0x20) == '\0') {
    uVar3 = FUN_0ca9d0a0(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                         *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),param_4);
  }
  else {
    uVar3 = 0;
  }
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  if (*(int *)(param_1 + 0x10) == 5) {
    if (*(byte *)(iVar2 + 8) < 2) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  else {
    bVar1 = *(int *)(param_1 + 0x10) < 2;
  }
  if ((((int)*(char *)(iVar2 + 0x10) - 1U & 0xff) < 2 || *(char *)(iVar2 + 0x10) == 5) || (bVar1)) {
    uVar4 = FUN_0ca9d0a0(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
                         *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),param_4);
  }
  else {
    uVar4 = 0;
  }
  *(undefined8 *)(param_1 + 0x30) = uVar4;
  iVar2 = FUN_0ca9d918((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x4072c000);
  if (iVar2 == 0) {
    iVar2 = FUN_0ca9d918((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x4072c000);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}


