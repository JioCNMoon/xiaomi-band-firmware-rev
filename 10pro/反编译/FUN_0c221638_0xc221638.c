// FUN_0c221638 @ 0xc221638  (thumb)

void FUN_0c221638(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  uStack_20 = 0;
  uStack_18 = 1;
  *(undefined4 *)(param_1 + 0x6c) = 1;
  do {
    iVar1 = 0x3e5;
    do {
      if (*(int *)(param_1 + 0x18) == 0) {
        iVar1 = *(int *)(param_1 + 100);
        **(int **)(param_1 + 0x68) = iVar1;
        *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 0x68);
        uVar2 = *(uint *)(param_1 + 0x5c);
        if (((int)(uVar2 << 0x1d) < 0) &&
           (*(uint *)(param_1 + 0x5c) = uVar2 & 0xfffffffb, (int)(uVar2 << 0x1c) < 0)) {
          *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
        }
        return;
      }
      HintYield();
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    FUN_0c131690(&uStack_20);
  } while( true );
}


