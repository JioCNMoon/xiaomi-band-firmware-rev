// FUN_0c49b728 @ 0xc49b728  (thumb)

void FUN_0c49b728(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x0c4c8310();
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 0x10);
    *(undefined1 *)(iVar1 + 0x1c) = 1;
    if ((((0 < iVar3) && (iVar3 != 1)) && (*(undefined1 *)(iVar1 + 0x34) = 0, iVar3 != 2)) &&
       (((*(undefined1 *)(iVar1 + 0x4c) = 0, iVar3 != 3 &&
         (*(undefined1 *)(iVar1 + 100) = 0, iVar3 != 4)) &&
        ((*(undefined1 *)(iVar1 + 0x7c) = 0, iVar3 != 5 &&
         (*(undefined1 *)(iVar1 + 0x94) = 0, iVar3 != 6)))))) {
      iVar2 = 6;
      iVar4 = iVar1;
      do {
        iVar2 = iVar2 + 1;
        *(undefined1 *)(iVar4 + 0xac) = 0;
        iVar4 = iVar4 + 0x18;
      } while (iVar2 != iVar3);
    }
    uRam200d2dac = 0;
    FUN_0c99d07c(*(undefined4 *)(iVar1 + 4));
  }
  return;
}


