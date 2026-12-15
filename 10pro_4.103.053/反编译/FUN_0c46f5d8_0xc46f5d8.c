// FUN_0c46f5d8 @ 0xc46f5d8  (thumb)

void FUN_0c46f5d8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c4a5dec(param_2);
  if (iVar1 == 0) {
    uVar2 = FUN_0c4abaac(param_2);
    iVar1 = FUN_0c43edd8(param_1,uVar2);
    if (0 < iVar1) {
      *(short *)(param_1 + 0xc4) = (short)iVar1;
      *(byte *)(param_1 + 0xc6) = *(byte *)(param_1 + 0xc6) | 4;
      return;
    }
  }
  return;
}


