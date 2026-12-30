// FUN_0c3232c4 @ 0xc3232c4  (thumb)

void FUN_0c3232c4(void)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  
  iVar2 = *(int *)(*piRam200d4eac + 8);
  do {
    if (iVar2 == 0) {
LAB_0c323304:
      pluginsInstalled(uRam200d5350,&UNK_0c3b6c9d);
      FUN_0c070790(0);
      return;
    }
    iVar1 = FUN_0c31690c();
    if (iVar1 != 0) {
      if (*(int *)(iVar2 + 0x14) != 0) {
        func_0x0c4349f0(unaff_r4 + 8,*(int *)(iVar2 + 0x14),0x10);
        func_0x0c4349f0(unaff_r4 + 0x18,*(int *)(iVar2 + 0x14) + 0x10);
        FUN_0c070790(*(undefined4 *)(iVar2 + 0x14));
        *(undefined4 *)(iVar2 + 0x14) = 0;
        FUN_0c31bbe8(iVar2);
      }
      goto LAB_0c323304;
    }
    iVar2 = *(int *)(iVar2 + -8);
  } while( true );
}


