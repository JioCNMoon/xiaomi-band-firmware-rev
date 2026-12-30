// FUN_0c1053e4 @ 0xc1053e4  (thumb)

int FUN_0c1053e4(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r7;
  int unaff_r8;
  
  do {
    FUN_0c108702();
    FUN_0c105334();
    uVar2 = FUN_0c0fff94();
    for (iVar3 = 0; iVar1 = *(int *)(unaff_r8 + iVar3 * 4), iVar1 != 0; iVar3 = iVar3 + 1) {
      *(undefined4 *)(unaff_r7 + 4) = uVar2;
      iVar1 = func_0x0c434c78(iVar1,uVar2);
      if (iVar1 == 0) {
        return iVar3;
      }
      uVar2 = *(undefined4 *)(unaff_r7 + 4);
    }
  } while( true );
}


