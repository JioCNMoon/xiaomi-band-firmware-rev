// FUN_0c616b2c @ 0xc616b2c  (thumb)

void FUN_0c616b2c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 200) = 1;
  *(undefined1 *)(param_1 + 0x1f0) = 1;
  iVar1 = func_0x0c596910(0x124);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x1f0) = 0;
  }
  else {
    FUN_0c8eea70(&UNK_0c617525,iVar1,0xc616bb5,iVar1);
  }
  if (*(int *)(param_1 + 0xc4) != 0) {
    func_0x0c596ec8();
  }
  uVar2 = func_0x0c596ed8(&UNK_0c617abd,5000,0);
  *(undefined4 *)(param_1 + 0xc4) = uVar2;
  func_0x0c597040(uVar2,1);
  FUN_0c54c618(0x2cbd1750,1);
  FUN_0ca4ef40(6,0,0x2cc4a9b4,0x2cc4a27c,0x2cdc67a0);
  return;
}


