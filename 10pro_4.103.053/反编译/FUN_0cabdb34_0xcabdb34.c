// FUN_0cabdb34 @ 0xcabdb34  (thumb)

void FUN_0cabdb34(undefined1 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puStack_1c;
  
  uVar1 = FUN_0cab2e68();
  uVar2 = FUN_0caaf2b4(0x2cd0d208);
  if (3 < uVar2) {
    FUN_0c1e805c(0x2cd0d4b4,0x2ce47048);
  }
  iVar3 = FUN_0caaad80(uVar1);
  uVar2 = FUN_0caaf2b4(0x2cd0d208);
  if (3 < uVar2) {
    FUN_0c1e805c(0x2cd0d498,0x2ce47024);
  }
  if (iVar3 == 0) {
    iVar3 = FUN_0caaf2b4(0x2cd0d208);
    if (iVar3 != 0) {
      puStack_1c = &stack0xfffffff4;
      FUN_0ca4ef74(6,0x2cd0d4d8);
      return;
    }
  }
  else if ((iVar3 == 1) || (iVar3 = FUN_0caaf6f0(), iVar3 == 1)) {
    puStack_1c = param_1;
    func_0x0cbbb388(&stack0xffffffe9,&puStack_1c);
    FUN_0c1e82c0(uVar1,&stack0xffffffe8,6);
    return;
  }
  return;
}


