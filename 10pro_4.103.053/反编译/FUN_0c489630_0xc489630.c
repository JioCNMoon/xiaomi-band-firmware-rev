// FUN_0c489630 @ 0xc489630  (thumb)

int FUN_0c489630(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c422e84();
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0xbc) == '\0') {
      uVar2 = 0xc;
      uVar3 = 0;
    }
    else {
      uVar2 = 0xf;
      uVar3 = 3;
    }
    if (*(char *)(param_1 + 0xbd) == '\0') {
      uVar2 = uVar3;
    }
    func_0x0c596078(*(undefined4 *)(param_1 + 8),uVar2);
    FUN_0c43fcb8(param_1,*(undefined1 *)(param_1 + 0xe));
    FUN_0c41f05c(param_1,0x2cbc3d68);
  }
  return iVar1;
}


