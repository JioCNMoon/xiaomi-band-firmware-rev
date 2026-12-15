// FUN_0c6930c0 @ 0xc6930c0  (thumb)

void FUN_0c6930c0(void)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((piRam201086cc != (int *)0x0) && (*piRam201086cc != 0)) {
    *(undefined1 *)(piRam201086cc + 7) = 1;
    FUN_0c895348();
    if ((piRam201086cc != (int *)0x0) && ((*piRam201086cc != 0 && (piRam201086cc[2] != 0)))) {
      FUN_0c899ffc(*piRam201086cc,piRam201086cc[2],2,piRam201086cc,in_r3);
      iVar1 = *piRam201086cc;
      if ((int)((uint)*(byte *)(iVar1 + 0xad) << 0x1f) < 0) {
        if (*(int *)(iVar1 + 0x7c) != 0) {
          FUN_0c885c28(*(int *)(iVar1 + 0x7c),*(undefined4 *)(iVar1 + 0x90));
          iVar4 = *(int *)(iVar1 + 0x84);
          if ((((iVar4 != -1) && (*(int *)(iVar1 + 200) != 0)) && (*(int *)(iVar1 + 0x88) != 0)) &&
             ((iVar4 != *(int *)(iVar1 + 0xcc) &&
              (iVar2 = *(int *)(*(int *)(iVar1 + 0x88) + iVar4 * 4), iVar2 != 0)))) {
            FUN_0c8ab63c(*(int *)(iVar1 + 200),*(undefined2 *)(iVar2 + 0x24));
            *(int *)(iVar1 + 0xcc) = iVar4;
          }
          FUN_0c890aac(iVar1);
          uVar3 = *(undefined4 *)(iVar1 + 0x7c);
          iVar1 = func_0x0c597298(uVar3);
          if (iVar1 != 0) {
            iVar1 = func_0x0c596478();
            (*(code *)0x1c02fabd)(uVar3,iVar1 + -1);
            return;
          }
          func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48,0x2cbda5e4);
        }
      }
      else {
        func_0x0c596c78(2,0x2ccc21c8,0x59c,0x2cdfaaa4,0x2ccc2224);
      }
      return;
    }
  }
  return;
}


