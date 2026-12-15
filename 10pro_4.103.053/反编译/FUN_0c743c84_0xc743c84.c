// FUN_0c743c84 @ 0xc743c84  (thumb)

void FUN_0c743c84(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (iRam2010cce0 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9808,0x2cc86ec8,0x2cc52434);
    return;
  }
  if ((*(char *)(iRam2010cce0 + 0x14) != '\0') && (param_1 == 2)) {
    if (iRam2010cce0 == 0) {
      uVar5 = 0x2cc52434;
    }
    else {
      if (*(int *)(iRam2010cce0 + 0xc) != 0) {
        (**(code **)(*(int *)(iRam2010cce0 + 0xc) + 0x2c))();
        puVar4 = *(undefined4 **)(iRam2010cce0 + 0x10);
        if ((puVar4 != (undefined4 *)0x0) &&
           (puVar4 = (undefined4 *)func_0x0c596428(*puVar4), puVar4 != (undefined4 *)0x0)) {
          puVar4 = (undefined4 *)0x1;
        }
        iVar6 = *(int *)(iRam2010cce0 + 8);
        iVar3 = *(int *)(iVar6 + 8);
        if (*(int *)(iVar3 + 0x54) != 0) {
          uVar2 = func_0x0c5965c0();
          if (puVar4 == (undefined4 *)0x0) {
            func_0x0c596678(*(undefined4 *)(iVar3 + 0x54),2);
            func_0x0c595f40(*(undefined4 *)(iVar3 + 0x54),1);
            bVar1 = *(byte *)(iVar3 + 0x60);
          }
          else {
            func_0x0c596678(*(undefined4 *)(iVar3 + 0x54),3);
            bVar1 = *(byte *)(iVar3 + 0x60);
          }
          if (((bVar1 == 5) || (bVar1 - 1 < 2)) && (puVar4 != (undefined4 *)(uVar2 & 1))) {
            (*(code *)0x2c6af1)(*(undefined4 *)(iVar3 + 0x54),0x21,0,iVar6);
            return;
          }
        }
        return;
      }
      uVar5 = 0x2cc6581c;
    }
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd97f4,0x2cc86ec8,uVar5);
    return;
  }
  return;
}


