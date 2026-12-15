// FUN_0c8faaf4 @ 0xc8faaf4  (thumb)

void FUN_0c8faaf4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iStack_d4;
  int iStack_d0;
  undefined4 auStack_c4 [16];
  undefined1 auStack_84 [96];
  
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  iStack_d4 = 0x20;
  iStack_d0 = 0;
  while( true ) {
    iVar2 = FUN_0ca67bc8(uVar1,auStack_c4,0x10,iStack_d0);
    if (iVar2 < 1) {
      return;
    }
    iVar5 = 0;
    iVar4 = 0;
    puVar6 = auStack_c4;
    do {
      iVar3 = FUN_0ca46938(auStack_84 + iVar4,0x59 - iVar4,0x2ccfcf3c,10,*puVar6);
      iVar4 = iVar4 + iVar3;
      if ((iVar2 + -1 == iVar5) ||
         ((iVar4 * -0x45d1745d + 0xba2e8b8U >> 3 | iVar4 * 0x60000000) < 0x2e8ba2f)) {
        FUN_0ca4ef40(0,0,0x2ccfcf44,0x2ce27a80,uVar1,auStack_84);
        iVar4 = 0;
      }
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar2 != iVar5);
    iStack_d0 = iStack_d0 + iVar2;
    if (iVar2 != 0x10) break;
    iStack_d4 = iStack_d4 + -1;
    if (iStack_d4 == 0) {
      return;
    }
  }
  return;
}


