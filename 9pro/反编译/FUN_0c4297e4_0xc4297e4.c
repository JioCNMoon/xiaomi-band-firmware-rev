//  @ 0xc4297e4  (thumb)

void FUN_0c4297e4(void)

{
  int iVar1;
  uint uVar2;
  
  if (iRam200ceb3c != 0) {
    uVar2 = 0;
    while( true ) {
      if (uRam200ceb38 <= uVar2) break;
      if (*(int *)(iRam200ceb3c + uVar2 * 4) != 0) {
        func_0x0c070790();
        *(undefined4 *)(iRam200ceb3c + uVar2 * 4) = 0;
      }
      uVar2 = uVar2 + 1;
    }
    if (iRam200ceb3c != 0) {
      func_0x0c070790();
      iRam200ceb3c = 0;
    }
  }
  if (iRam200ceb5c != 0) {
    uVar2 = 0;
    while( true ) {
      if (uRam200ceb58 <= uVar2) break;
      iVar1 = uVar2 * 0x10;
      if (*(int *)(iRam200ceb5c + iVar1) != 0) {
        func_0x0c070790();
        *(undefined4 *)(iRam200ceb5c + iVar1) = 0;
      }
      if (*(int *)(iRam200ceb5c + iVar1 + 4) != 0) {
        func_0x0c070790();
        *(undefined4 *)(iRam200ceb5c + iVar1 + 4) = 0;
      }
      if (*(int *)(iRam200ceb5c + iVar1 + 8) != 0) {
        func_0x0c070790();
        *(undefined4 *)(iRam200ceb5c + iVar1 + 8) = 0;
      }
      uVar2 = uVar2 + 1;
    }
    if (iRam200ceb5c != 0) {
      func_0x0c070790();
      iRam200ceb5c = 0;
    }
  }
  if (iRam200ceb44 != 0) {
    uVar2 = 0;
    while( true ) {
      if (uRam200ceb40 <= uVar2) break;
      if (*(int *)(iRam200ceb44 + uVar2 * 4) != 0) {
        func_0x0c070790();
        *(undefined4 *)(iRam200ceb44 + uVar2 * 4) = 0;
      }
      uVar2 = uVar2 + 1;
    }
    if (iRam200ceb44 != 0) {
      func_0x0c070790();
      iRam200ceb44 = 0;
    }
  }
  func_0x0c4349c0(0x200ceaf4,0,0x6c);
  return;
}


