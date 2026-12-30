// FUN_0c3e011c @ 0xc3e011c  (thumb)

undefined4 FUN_0c3e011c(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  do {
    FUN_0c1e8abc();
    do {
      unaff_r4 = unaff_r4 + 1;
      if ((int)(uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + 1) <= unaff_r4) {
        FUN_0c070790();
        FUN_0c070790(0);
        FUN_0c3dab78(*(undefined4 *)(unaff_r7 + 0x10));
        return 0;
      }
    } while (*(int *)(unaff_r5 + unaff_r4 * 8) == 0);
  } while( true );
}


