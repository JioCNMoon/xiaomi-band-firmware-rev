// FUN_0c5a1e7c @ 0xc5a1e7c  (thumb)

void FUN_0c5a1e7c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c5a7370();
  if (iVar1 != 0) {
    LOG10E(0x13);
    uVar2 = FUN_0c5a7384();
    func_0x0c4c82c0();
    func_0x0c4c80f0(uVar2);
    iVar3 = FUN_0c5a7324();
    FUN_0c130d20(6,0x2cbe5994,0x2cb8d474,0x2cd3dc04,*(undefined1 *)(iVar1 + 0x10),iVar3);
    if (iVar3 == 0) {
      if (*(char *)(iVar1 + 0x10) != '\0') {
        FUN_0c9907e4(*(undefined4 *)(iVar1 + 0x40));
        return;
      }
      FUN_0c5a1b28(iVar1);
      FUN_0c9907e4(*(undefined4 *)(iVar1 + 0x40));
    }
  }
  return;
}


