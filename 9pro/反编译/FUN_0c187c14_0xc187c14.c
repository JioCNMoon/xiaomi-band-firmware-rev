// FUN_0c187c14 @ 0xc187c14  (thumb)

void FUN_0c187c14(int *param_1)

{
  int iVar1;
  undefined4 uStack_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  
  iVar1 = FUN_0c187418();
  if (iVar1 != 0) {
    uStack_12 = 1;
    uStack_18 = FUN_0c187bc0();
    uStack_14 = (undefined1)uRam200be260;
    uStack_13 = (**(code **)(*param_1 + 0x28))(param_1);
    FUN_0c0e0e6c(&uStack_18,param_1 + 2,0x40);
  }
  return;
}


