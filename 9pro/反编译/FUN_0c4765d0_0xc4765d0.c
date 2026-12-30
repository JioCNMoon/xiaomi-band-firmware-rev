// FUN_0c4765d0 @ 0xc4765d0  (thumb)

void FUN_0c4765d0(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_0c10eca8();
  if ((iVar1 != 0) && (param_1 < 0x70)) {
    uVar3 = (iVar1 + -0x200bc598) * -0x33333333;
    if (*(char *)(iVar1 + 2) == '\x05') {
      uRam200bc63c = uRam200bc63c & ~(1 << (uVar3 & 0xff));
    }
    else {
      iVar2 = FUN_0c10ed80();
      if (iVar2 != 0) {
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & ~(1 << (uVar3 & 0xff));
      }
    }
    func_0x0c4349c0(iVar1,0,5);
    uRam200bc277 = 1;
  }
  return;
}


