// FUN_0c4d9566 @ 0xc4d9566  (thumb)

void FUN_0c4d9566(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  uRam20114bcc = param_2;
  if (iRam20114be0 == 0) {
    FUN_0c130d20(4,0x2cbb8e60,0x2cb7aa24,0x2cd29f8c);
    return;
  }
  func_0x0c4c8960(iRam20114be0,0x10);
  iVar3 = *(int *)(param_1 + 0xc);
  if (((iVar3 != 0) && (iVar1 = FUN_0c512034(iVar3), iVar1 != 0)) &&
     (iVar2 = func_0x0c4c81c0(iVar1,1), iVar2 != 0)) {
    func_0x0c4c91b0(iVar1,1);
    iVar3 = func_0x0c4c9578(iVar3);
    if (iVar3 != 0) {
      FUN_0c4d9390();
      return;
    }
  }
  return;
}


