// FUN_0c7436c0 @ 0xc7436c0  (thumb)

void FUN_0c7436c0(void)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (iRam2010ccdc == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9798,0x2cc86e3c,0x2cc52434);
  }
  else {
    puVar5 = *(undefined4 **)(iRam2010ccdc + 0x18);
    if ((puVar5 != (undefined4 *)0x0) &&
       (puVar5 = (undefined4 *)func_0x0c596428(*puVar5), puVar5 != (undefined4 *)0x0)) {
      puVar5 = (undefined4 *)0x1;
    }
    iVar6 = iRam2010ccdc;
    piVar1 = (int *)(iRam2010ccdc + 0xc);
    *(char *)(iRam2010ccdc + 0x10) = (char)puVar5;
    if ((*piVar1 != 0) && (iVar4 = *(int *)(*piVar1 + 8), iVar4 != 0)) {
      if (*(int *)(iVar4 + 0x54) != 0) {
        uVar3 = func_0x0c5965c0();
        if (puVar5 == (undefined4 *)0x0) {
          func_0x0c596678(*(undefined4 *)(iVar4 + 0x54),2);
          func_0x0c595f40(*(undefined4 *)(iVar4 + 0x54),1);
          bVar2 = *(byte *)(iVar4 + 0x60);
        }
        else {
          func_0x0c596678(*(undefined4 *)(iVar4 + 0x54),3);
          bVar2 = *(byte *)(iVar4 + 0x60);
        }
        if (((bVar2 == 5) || (bVar2 - 1 < 2)) && (puVar5 != (undefined4 *)(uVar3 & 1))) {
          (*(code *)0x2c6af1)(*(undefined4 *)(iVar4 + 0x54),0x21,0,iVar6);
          return;
        }
      }
      return;
    }
  }
  return;
}


