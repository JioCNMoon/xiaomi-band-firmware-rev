// FUN_0c03cd1c @ 0xc03cd1c  (thumb)

int FUN_0c03cd1c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != 0) goto LAB_0c03cd2e;
  uVar1 = 0x40;
  while( true ) {
    FUN_0c064b8a(0x2c5d90a7,uVar1,0);
LAB_0c03cd2e:
    FUN_0c03bacc();
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 < 0) goto LAB_0c03cd70;
    if (iVar2 != 0) break;
    uVar1 = 0x50;
  }
  iVar2 = FUN_0c03ab74(iVar2);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    iVar2 = FUN_0c03ccbc(param_1 + 4,1);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
      goto LAB_0c03cd48;
    }
    if (*(int *)(param_1 + 0x10) == -1) {
LAB_0c03cd70:
      iVar2 = FUN_0c03bfe0(param_1 + 4);
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      else {
        iVar2 = 0;
      }
      goto LAB_0c03cd48;
    }
  }
  iVar2 = 0x10;
LAB_0c03cd48:
  FUN_0c03b900();
  return iVar2;
}


