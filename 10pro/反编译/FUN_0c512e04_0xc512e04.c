// FUN_0c512e04 @ 0xc512e04  (thumb)

void FUN_0c512e04(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = func_0x0c4c8cc8();
  if ((iVar2 == 1) && (*(short *)(param_2 + 2) == 0x2c)) {
    uVar4 = *param_2;
    func_0x0c4c8248(uVar4,4,0);
    func_0x0c4c8ff0(uVar4,4,0);
    iVar2 = 0;
    do {
      uVar3 = func_0x0c4c86e0(uVar4,iVar2);
      iVar1 = iVar2 * 5;
      iVar2 = iVar2 + 1;
      func_0x0c4c8628(uVar3,6,iVar1 + 8);
    } while (iVar2 != 4);
    return;
  }
  return;
}


