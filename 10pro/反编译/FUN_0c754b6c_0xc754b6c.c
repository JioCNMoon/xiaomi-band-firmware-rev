// FUN_0c754b6c @ 0xc754b6c  (thumb)

void FUN_0c754b6c(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r8;
  int unaff_r9;
  
  do {
    status_init(*(undefined4 *)(unaff_r4 + 8));
    status_init(unaff_r4 + -8);
    while (unaff_r4 = FUN_0c72acd0(unaff_r6), unaff_r4 == 0) {
      FUN_0c75b560(unaff_r5,0);
      FUN_0c758f50(unaff_r5);
      FUN_0c758fc0(unaff_r5);
      FUN_0c75cdb4(unaff_r5);
      status_init(unaff_r5 + -8);
      unaff_r5 = *(int *)(unaff_r9 + 0x18);
      if (unaff_r5 == 0) {
        return;
      }
      uVar1 = *unaff_r8;
      *(uint *)(unaff_r5 + 8) = *(uint *)(unaff_r5 + 8) & 0xffff7fff;
      FUN_0c780c98(uVar1);
      FUN_0c72ad28();
      FUN_0c780ca8(*unaff_r8);
      unaff_r6 = unaff_r5 + 0x10;
    }
    if (*(code **)(unaff_r4 + 4) != (code *)0x0) {
      (**(code **)(unaff_r4 + 4))(0x100,*(undefined4 *)(unaff_r4 + 8));
    }
  } while( true );
}


