// FUN_0c187444 @ 0xc187444  (thumb)

void FUN_0c187444(int *param_1)

{
  int iVar1;
  int iStack_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  iVar1 = FUN_0c187418();
  if (iVar1 != 0) {
    iStack_18 = (uint)(*(ushort *)(param_1 + 0x1a) >> 4) * -0x3c + param_1[0x13] + 0x3c;
    uStack_12 = 0;
    uStack_14 = (undefined1)uRam200be260;
    uStack_13 = (**(code **)(*param_1 + 0x28))(param_1);
    FUN_0c0e0e6c(&iStack_18,param_1 + 2,0x40);
    *(undefined1 *)((int)param_1 + 0x51) = 1;
  }
  return;
}


