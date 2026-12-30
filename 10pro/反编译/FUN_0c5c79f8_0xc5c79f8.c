// FUN_0c5c79f8 @ 0xc5c79f8  (thumb)

void FUN_0c5c79f8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0c130d20(7,0x2cbf1c08);
  if (*(char *)(param_1 + 0x1c4) != '\0') {
    uVar4 = *(undefined4 *)(param_1 + 0x1c8);
    FUN_0c130d20(7,0x2cbf1c24,uVar4);
    if (*(int *)(param_1 + 0x1c8) != 0) {
      iVar2 = 0;
      iVar3 = 0x2cd40c50;
      do {
        iVar1 = func_0x0c4c9518(uVar4,*(undefined4 *)(iVar3 + 4));
        iVar3 = iVar3 + 0xc;
        if (iVar1 == 0) {
          FUN_0c5c7964(*(undefined1 *)(iVar2 * 0xc + 0x2cd40c50));
          return;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x1a);
      FUN_0c130d20(7,0x2cbf1c3c);
      return;
    }
  }
  return;
}


