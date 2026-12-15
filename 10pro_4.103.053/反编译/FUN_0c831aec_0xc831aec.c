// FUN_0c831aec @ 0xc831aec  (thumb)

void FUN_0c831aec(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined *puStack_28;
  
  if (iRam2011598c == 0) {
    bVar1 = false;
  }
  else {
    iVar2 = (**(code **)(iRam2011598c + 0xdc))();
    if (((iRam201159f8 != 0) && (iVar2 != 0)) && (iVar3 = FUN_0c899f14(), 0 < iVar3)) {
      iVar5 = 0;
      do {
        iVar4 = FUN_0c899f88(iRam201159f8,iVar5);
        if (((iVar4 != 0) && (iVar6 = *(int *)(iVar4 + 0x28) + 8, *(int *)(iVar4 + 0x28) != 0)) &&
           (iVar4 = func_0x0c597140(iVar6,iVar2 + 8), iVar4 == 0)) {
          if (iRam201159f8 != 0) {
            iVar2 = FUN_0c895dfc();
            iVar3 = FUN_0c895d3c(iRam201159f8);
            if (((iVar2 != 0) && (iVar3 != 0)) &&
               ((*(int *)(iVar3 + 0x28) != 0 && (iVar2 = func_0x0c597210(iVar2,1), iVar2 != 0)))) {
              func_0x0c595d70(iVar2,0,0);
            }
          }
          func_0x0c596cf0(iRam201159f8,0x10);
          FUN_0c897cbc(iRam201159f8,iVar5,0);
          if (cRam20115ae8 == '\0') {
            FUN_0ca46938(0x20115b6c,0x40,0x2cbe8de4,iVar6);
            bVar1 = true;
            goto FUN_0c830d88;
          }
          break;
        }
        iVar5 = iVar5 + 1;
      } while (iVar3 != iVar5);
    }
    bVar1 = false;
  }
FUN_0c830d88:
  func_0x0c596e18(auStack_3c,0,0x2c);
  if (!bVar1) {
    uStack_38 = 0x20001;
    (*pcRam200eae90)(auStack_3c);
    return;
  }
  iVar2 = FUN_0c20010c();
  if (iVar2 == 0) {
    (*pcRam200eaea0)();
    return;
  }
  FUN_0c1ffbe0(iVar2,0x2ccd01b8,0x2cbf0fcc);
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52a50,iVar2);
  FUN_0c1feff0(iVar2);
  uStack_38 = 0x100000;
  puStack_28 = &UNK_0c871e21;
  (*pcRam200eaea4)(auStack_3c);
  return;
}


