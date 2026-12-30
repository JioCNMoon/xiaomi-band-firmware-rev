// FUN_0c187c56 @ 0xc187c56  (thumb)

void FUN_0c187c56(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uStack_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  
  *(undefined1 *)((int)param_1 + 0x51) = param_4;
  iVar1 = FUN_0c187418();
  if (iVar1 != 0) {
    uStack_12 = 0x18;
    uStack_18 = FUN_0c187bc0();
    uStack_14 = (undefined1)uRam200be260;
    uStack_13 = (**(code **)(*param_1 + 0x28))(param_1);
    FUN_0c0e0e6c(&uStack_18,param_1 + 2,0x40);
    *(undefined1 *)((int)param_1 + 0x51) = 1;
  }
  return;
}


