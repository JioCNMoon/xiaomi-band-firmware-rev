// FUN_0c754b20 @ 0xc754b20  (thumb)

void FUN_0c754b20(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (iRam2013c134 != 0) {
    do {
      iVar2 = iRam2013c134;
      uVar1 = uRam2013bd98;
      *(uint *)(iRam2013c134 + 8) = *(uint *)(iRam2013c134 + 8) & 0xffff7fff;
      FUN_0c780c98(uVar1);
      FUN_0c72ad28(0x2013c134,iVar2);
      FUN_0c780ca8(uRam2013bd98);
      while (iVar3 = FUN_0c72acd0(iVar2 + 0x10), iVar3 != 0) {
        if (*(code **)(iVar3 + 4) != (code *)0x0) {
          (**(code **)(iVar3 + 4))(0x100,*(undefined4 *)(iVar3 + 8));
        }
        status_init(*(undefined4 *)(iVar3 + 8));
        status_init(iVar3 + -8);
      }
      FUN_0c75b560(iVar2,0);
      FUN_0c758f50(iVar2);
      FUN_0c758fc0(iVar2);
      FUN_0c75cdb4(iVar2);
      status_init(iVar2 + -8);
    } while (iRam2013c134 != 0);
  }
  return;
}


