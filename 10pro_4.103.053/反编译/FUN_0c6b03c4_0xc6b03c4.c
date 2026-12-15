// FUN_0c6b03c4 @ 0xc6b03c4  (thumb)

void FUN_0c6b03c4(int param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 == 0) {
    return;
  }
  uVar2 = func_0x0c596428(param_2);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(char *)(iVar4 + 4) = (char)uVar2;
  if (*(int *)(iVar4 + 0x44) == 0) {
LAB_0c6b03e8:
    if (uVar2 == 0) {
      bVar1 = *(byte *)(iVar4 + 0xb) ^ 1;
      goto LAB_0c6b03f0;
    }
  }
  else {
    iVar3 = FUN_0c895cec(*(int *)(iVar4 + 0x44));
    if (iVar3 == 0) {
      uVar2 = (uint)*(byte *)(iVar4 + 4);
      goto LAB_0c6b03e8;
    }
  }
  bVar1 = 0;
LAB_0c6b03f0:
  FUN_0c6b4b98(bVar1);
  if (*(int *)(iVar4 + 0x44) == 0) {
    return;
  }
  if ((*(char *)(iVar4 + 0xb) == '\0') && (*(short *)(iVar4 + 4) == 0)) {
    (*(code *)0x1c029299)(*(int *)(iVar4 + 0x44),0x10);
    return;
  }
  (*(code *)0x1c029345)();
  return;
}


