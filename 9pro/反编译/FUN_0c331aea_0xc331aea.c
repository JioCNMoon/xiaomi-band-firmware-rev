// FUN_0c331aea @ 0xc331aea  (thumb)

void FUN_0c331aea(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = FUN_0c331aa6(3,0x11);
  func_0x0c4349f0(iVar1 + 1,*(int *)(param_1 + 4) + 0x3e,0x10);
  FUN_0c331940(param_1,iVar1);
  if ((*(uint *)(param_1 + 0x20) & 0x40) == 0) {
    uVar2 = 4;
  }
  else {
    uVar2 = 3;
  }
  *(undefined1 *)(param_1 + 0x26) = uVar2;
  return;
}


