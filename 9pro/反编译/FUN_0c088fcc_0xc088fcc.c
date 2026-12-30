// FUN_0c088fcc @ 0xc088fcc  (thumb)

int FUN_0c088fcc(int param_1)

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
  
  func_0x0c4349c0(&iStack_3c,0,0x24);
  iStack_3c = (*pcRam200980d4)(0x100);
  uStack_38 = 0x100;
  uStack_28 = 1;
  pcStack_1c = pcRam200980dc;
  pcStack_20 = pcRam200980d8;
  pcStack_24 = pcRam200980d4;
  if (((iStack_3c != 0) && (param_1 != 0)) && (iVar1 = FUN_0c088b80(param_1,&iStack_3c), iVar1 != 0)
     ) {
    FUN_0c08315c(&iStack_3c);
    if (pcRam200980dc == (code *)0x0) {
      iVar1 = (*pcRam200980d4)(iStack_34 + 1);
      if (iVar1 != 0) {
        uVar2 = iStack_34 + 1U;
        if (uStack_38 <= iStack_34 + 1U) {
          uVar2 = uStack_38;
        }
        func_0x0c4349f0(iVar1,iStack_3c,uVar2);
        *(undefined1 *)(iVar1 + iStack_34) = 0;
        (*pcRam200980d8)(iStack_3c);
        return iVar1;
      }
    }
    else {
      iVar1 = (*pcRam200980dc)(iStack_3c,iStack_34 + 1);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if (iStack_3c != 0) {
    (*pcRam200980d8)(iStack_3c);
    iStack_3c = 0;
  }
  return iStack_3c;
}


