// FUN_0c74a554 @ 0xc74a554  (thumb)

void FUN_0c74a554(void)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_28;
  int iStack_24;
  
  FUN_0c72a26c(0x18,0x2cd9fb38);
  FUN_0c780c98(uRam2013bd98);
  iVar2 = *piRam2013c110;
  FUN_0c780ca8(uRam2013bd98);
  while (iVar2 != 0) {
    while( true ) {
      FUN_0c780c98(uRam2013bd98);
      iVar1 = *(int *)(iVar2 + 4);
      if (iVar1 != 0) break;
      uStack_28 = 0xe10000;
      iStack_24 = iVar1;
      FUN_0c72ad28(piRam2013c110,iVar2);
      iVar1 = *piRam2013c110;
      FUN_0c780ca8(uRam2013bd98);
      (**(code **)(iVar2 + 0xc))
                (&uStack_28,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x10),
                 *(undefined4 *)(iVar2 + 0x14));
      status_init(iVar2 + -8);
      iVar2 = iVar1;
      if (iVar1 == 0) goto LAB_0c74a5a2;
    }
    FUN_0c72bfb0(iVar1,0);
    iVar2 = *(int *)(iVar2 + -8);
    FUN_0c780ca8(uRam2013bd98);
  }
LAB_0c74a5a2:
  FUN_0c72a308(0x18,0x2cd9fb38);
  return;
}


