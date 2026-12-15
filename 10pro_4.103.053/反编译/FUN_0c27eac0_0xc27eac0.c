// FUN_0c27eac0 @ 0xc27eac0  (thumb)

void FUN_0c27eac0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  uStack_20 = 0;
  uStack_18 = 1;
  *(undefined4 *)(param_1 + 0x40) = 1;
  do {
    iVar1 = 0x3e5;
    do {
      if (*(int *)(param_1 + 0x18) == 0) {
        iVar1 = *(int *)(param_1 + 0x38);
        **(int **)(param_1 + 0x3c) = iVar1;
        *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 0x3c);
        uVar2 = *(uint *)(param_1 + 0x30);
        if (((int)(uVar2 << 0x1d) < 0) &&
           (*(uint *)(param_1 + 0x30) = uVar2 & 0xfffffffb, (int)(uVar2 << 0x1c) < 0)) {
          *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
        }
        return;
      }
      HintYield();
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    FUN_0ca4fa40(&uStack_20);
  } while( true );
}


