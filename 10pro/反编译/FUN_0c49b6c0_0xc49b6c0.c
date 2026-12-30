// FUN_0c49b6c0 @ 0xc49b6c0  (thumb)

void FUN_0c49b6c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(param_1 + 100) = 1;
    if ((((0 < iVar2) && (*(undefined1 *)(param_1 + 0x1c) = 0, iVar2 != 1)) &&
        (*(undefined1 *)(param_1 + 0x34) = 0, iVar2 != 2)) &&
       (((*(undefined1 *)(param_1 + 0x4c) = 0, iVar2 != 3 && (iVar2 != 4)) &&
        ((*(undefined1 *)(param_1 + 0x7c) = 0, iVar2 != 5 &&
         (*(undefined1 *)(param_1 + 0x94) = 0, iVar2 != 6)))))) {
      iVar1 = 6;
      iVar3 = param_1;
      do {
        if (iVar1 == 3) {
          iVar1 = 4;
          iVar3 = iVar3 + 0x18;
        }
        iVar1 = iVar1 + 1;
        *(undefined1 *)(iVar3 + 0xac) = 0;
        iVar3 = iVar3 + 0x18;
      } while (iVar2 != iVar1);
    }
    uRam200d2dac = 3;
    FUN_0c99d07c(*(undefined4 *)(param_1 + 4));
  }
  return;
}


