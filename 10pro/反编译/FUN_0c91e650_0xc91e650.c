// FUN_0c91e650 @ 0xc91e650  (thumb)

void FUN_0c91e650(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c965938(param_2);
  if (iVar1 == 0) {
    uVar2 = FUN_0c96fbec(param_2);
    iVar1 = FUN_0c8d0350(param_1,uVar2);
    if (0 < iVar1) {
      *(short *)(param_1 + 0x274) = (short)iVar1;
      *(byte *)(param_1 + 0x276) = *(byte *)(param_1 + 0x276) | 4;
      return;
    }
  }
  return;
}


