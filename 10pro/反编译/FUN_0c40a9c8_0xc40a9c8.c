// FUN_0c40a9c8 @ 0xc40a9c8  (thumb)

void FUN_0c40a9c8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 != 0) {
    iVar1 = FUN_0c3fb858();
    if ((iVar1 == 9) && (*(int *)(param_1 + 0x38) != 0)) {
      iVar1 = func_0x0c4c9448(*(int *)(param_1 + 0x38),0,0x5a);
      func_0x0c4c7cf0(*(undefined4 *)(param_1 + 0x38));
      uVar3 = *(undefined4 *)(param_1 + 0x38);
      iVar2 = func_0x0c4c79b0(uVar3);
      func_0x0c4c80e8(uVar3,iVar2 - *(char *)(iVar1 + 0x15));
    }
    return;
  }
  return;
}


