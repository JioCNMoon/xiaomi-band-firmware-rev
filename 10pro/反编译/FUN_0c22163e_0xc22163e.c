// FUN_0c22163e @ 0xc22163e  (thumb)

void FUN_0c22163e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  
  *(undefined4 *)(param_1 + 0x6c) = 1;
  uStack_18 = param_4;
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
    FUN_0c131690(auStack_20);
  } while( true );
}


