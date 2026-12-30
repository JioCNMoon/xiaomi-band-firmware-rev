// FUN_0c175efc @ 0xc175efc  (thumb)

int FUN_0c175efc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  
  func_0x0c4c8980(&iStack_3c,0,0x24);
  iStack_3c = (*pcRam200c96b8)(0x100);
  uStack_38 = 0x100;
  uStack_28 = 1;
  pcStack_1c = pcRam200c96c0;
  pcStack_20 = pcRam200c96bc;
  pcStack_24 = pcRam200c96b8;
  if (iStack_3c != 0) {
    iVar1 = FUN_0c174e80(param_1,&iStack_3c);
    iVar2 = iStack_3c;
    if (iVar1 != 0) {
      if (iStack_3c != 0) {
        iVar1 = func_0x0c4c85b0(iStack_3c + iStack_34);
        iStack_34 = iStack_34 + iVar1;
      }
      if (pcRam200c96c0 == (code *)0x0) {
        iVar2 = (*pcRam200c96b8)(iStack_34 + 1);
        if (iVar2 != 0) {
          uVar3 = iStack_34 + 1U;
          if (uStack_38 <= iStack_34 + 1U) {
            uVar3 = uStack_38;
          }
          func_0x0c4c8db0(iVar2,iStack_3c,uVar3);
          *(undefined1 *)(iVar2 + iStack_34) = 0;
          (*pcRam200c96bc)(iStack_3c);
          return iVar2;
        }
      }
      else {
        iVar2 = (*pcRam200c96c0)(iVar2);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
    }
    if (iStack_3c != 0) {
      (*pcRam200c96bc)();
    }
  }
  return 0;
}


