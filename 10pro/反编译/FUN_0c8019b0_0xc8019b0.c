// FUN_0c8019b0 @ 0xc8019b0  (thumb)

int FUN_0c8019b0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r7;
  
  iVar1 = FUN_0c8017a8();
  if (iVar1 != 0) {
    iVar2 = FUN_0c7d63c8();
    if (iVar2 != 0) {
      uVar3 = FUN_0c7f833c(iVar1);
      *(undefined4 *)(unaff_r7 + 4) = uVar3;
      iVar2 = FUN_0c7d7604();
      if (iVar2 != 0) {
        iVar5 = 0;
        do {
          render_sport_list();
          iVar4 = page_blink_destroy();
          FUN_0c7d63f8();
          if (iVar4 == 0) {
            FUN_0c85475c(3,0x2cc9a4b8,0x2cc9a4a0,0x29a);
          }
          else {
            uVar3 = FUN_0c7e3ad4(*(undefined4 *)(unaff_r7 + 4),iVar4);
            FUN_0c7f8370(iVar1,uVar3);
          }
          iVar5 = iVar5 + 1;
        } while (iVar2 != iVar5);
      }
    }
    return iVar1;
  }
  return 0;
}


