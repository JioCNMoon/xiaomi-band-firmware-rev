// FUN_0c1ff65c @ 0xc1ff65c  (thumb)

int FUN_0c1ff65c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  
  func_0x0c596e18(&iStack_3c,0,0x24);
  iStack_3c = (*pcRam200d2c7c)(0x100);
  uStack_38 = 0x100;
  uStack_28 = 1;
  pcStack_1c = pcRam200d2c84;
  pcStack_20 = pcRam200d2c80;
  pcStack_24 = pcRam200d2c7c;
  if (iStack_3c != 0) {
    iVar1 = FUN_0c1fe658(param_1,&iStack_3c);
    if (iVar1 != 0) {
      if (iStack_3c != 0) {
        iVar1 = func_0x0c5975d8(iStack_3c + iStack_34);
        iStack_34 = iStack_34 + iVar1;
      }
      if (pcRam200d2c84 == (code *)0x0) {
        iVar1 = (*pcRam200d2c7c)(iStack_34 + 1);
        if (iVar1 != 0) {
          uVar2 = iStack_34 + 1U;
          if (uStack_38 <= iStack_34 + 1U) {
            uVar2 = uStack_38;
          }
          func_0x0c595e30(iVar1,iStack_3c,uVar2);
          *(undefined1 *)(iVar1 + iStack_34) = 0;
          (*pcRam200d2c80)(iStack_3c);
          return iVar1;
        }
      }
      else {
        iVar1 = (*pcRam200d2c84)(iStack_3c);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
    }
    if (iStack_3c != 0) {
      (*pcRam200d2c80)();
    }
  }
  return 0;
}


