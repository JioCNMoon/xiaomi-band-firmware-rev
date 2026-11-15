/* sport_sync_cb @ 0xc8a77bc */

void sport_sync_cb(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  int iVar4;
  
  func_0x0c4c91dc(*(undefined4 *)(unaff_r5 + 0x25c));
  iVar4 = *(int *)(unaff_r5 + 0x2a0);
  iVar2 = *(int *)(unaff_r5 + 0x2a4);
  *(undefined4 *)(unaff_r5 + 0x268) = 0xffffffff;
  do {
    iVar3 = iVar2;
    if (iVar2 == iVar4) {
      *(int *)(unaff_r5 + 0x2a4) = iVar4;
      func_0x0c8c9238();
      return;
    }
    while( true ) {
      iVar1 = *(int *)(iVar3 + -0x10);
      iVar2 = iVar3 + -0x1c;
      if (iVar1 != 0) break;
      iVar3 = iVar2;
      if (iVar4 == iVar2) {
        *(int *)(unaff_r5 + 0x2a4) = iVar4;
        func_0x0c8c9238();
        return;
      }
    }
    *(int *)(iVar3 + -0xc) = iVar1;
    func_0x0c6888b8(iVar1,*(int *)(iVar3 + -8) - iVar1);
  } while( true );
}

