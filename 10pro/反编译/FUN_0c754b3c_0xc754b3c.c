// FUN_0c754b3c @ 0xc754b3c  (thumb)

void FUN_0c754b3c(void)

{
  undefined4 uVar1;
  int iVar2;
  uint in_r3;
  int unaff_r5;
  undefined4 *unaff_r8;
  int unaff_r9;
  
  while( true ) {
    uVar1 = *unaff_r8;
    *(uint *)(unaff_r5 + 8) = in_r3 & 0xffff7fff;
    FUN_0c780c98(uVar1);
    FUN_0c72ad28();
    FUN_0c780ca8(*unaff_r8);
    while (iVar2 = FUN_0c72acd0(unaff_r5 + 0x10), iVar2 != 0) {
      if (*(code **)(iVar2 + 4) != (code *)0x0) {
        (**(code **)(iVar2 + 4))(0x100,*(undefined4 *)(iVar2 + 8));
      }
      status_init(*(undefined4 *)(iVar2 + 8));
      status_init(iVar2 + -8);
    }
    FUN_0c75b560(unaff_r5,0);
    FUN_0c758f50(unaff_r5);
    FUN_0c758fc0(unaff_r5);
    FUN_0c75cdb4(unaff_r5);
    status_init(unaff_r5 + -8);
    unaff_r5 = *(int *)(unaff_r9 + 0x18);
    if (unaff_r5 == 0) break;
    in_r3 = *(uint *)(unaff_r5 + 8);
  }
  return;
}


