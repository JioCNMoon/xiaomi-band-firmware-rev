// FUN_0c74e694 @ 0xc74e694  (thumb)

void FUN_0c74e694(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (iRam2010d24c == 0) {
    uStack_20 = 0x2cc52434;
  }
  else {
    if (*(int *)(iRam2010d24c + 0x5c) != 0) {
      iVar2 = FUN_0c8a1664(*(undefined4 *)(iRam2010d24c + 0xc));
      if (iVar2 != 0) {
        FUN_0c8a1664(*(undefined4 *)(iRam2010d24c + 0xc));
        iVar2 = iRam2010d24c;
        uVar3 = FUN_0ca4803c();
        *(undefined4 *)(iVar2 + 0x34) = uVar3;
      }
      iVar2 = FUN_0c8a1664(*(undefined4 *)(iRam2010d24c + 0x10));
      if (iVar2 != 0) {
        FUN_0c8a1664(*(undefined4 *)(iRam2010d24c + 0x10));
        iVar2 = iRam2010d24c;
        uVar3 = FUN_0ca4803c();
        *(undefined4 *)(iVar2 + 0x30) = uVar3;
      }
      if ((*(char *)(iRam2010d24c + 0x28) == '\x01') && (*(int *)(iRam2010d24c + 8) != 0)) {
        iVar2 = FUN_0c8a1664();
        if (iVar2 != 0) {
          if (iRam2010d24c == 0) {
            uStack_24 = 0x2cc87aa0;
            uStack_20 = 0x2cc52434;
            uStack_28 = 0x2cdda308;
            FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
            bVar4 = false;
          }
          else {
            uVar5 = *(undefined4 *)(iRam2010d24c + 0x20);
            uVar3 = func_0x0c5975d8(uVar5);
            iVar2 = FUN_0ca4eea8(iVar2,uVar5,uVar3);
            bVar4 = iVar2 == 0;
          }
          FUN_0c72cd8c(iRam2010d24c + 0x34,bVar4);
        }
        cVar1 = *(char *)(iRam2010d24c + 0x58);
      }
      else {
        cVar1 = *(char *)(iRam2010d24c + 0x58);
      }
      if (cVar1 == '\0') {
        (**(code **)(*(int *)(iRam2010d24c + 0x5c) + 0x10))
                  (*(int *)(iRam2010d24c + 0x5c),*(undefined4 *)(iRam2010d24c + 0x34),
                   *(undefined4 *)(iRam2010d24c + 0x30));
      }
      else if (cVar1 == '\x01') {
        (**(code **)(*(int *)(iRam2010d24c + 0x5c) + 0x14))
                  (*(int *)(iRam2010d24c + 0x5c),*(undefined4 *)(iRam2010d24c + 0x34),
                   *(undefined4 *)(iRam2010d24c + 0x30));
      }
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_38 = 0x15;
      uStack_36 = 0x16;
      (*pcRam200eae94)(auStack_3c);
      return;
    }
    uStack_20 = 0x2cc6581c;
  }
  uStack_28 = 0x2cdda31c;
  uStack_24 = 0x2cc87aa0;
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
  return;
}


