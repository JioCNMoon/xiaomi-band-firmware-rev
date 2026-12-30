// FUN_0c26700c @ 0xc26700c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c26700c(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 uStack_24;
  
  iVar3 = FUN_0c2606ac(0xc);
  uVar1 = FUN_0c2606ac(1);
  uVar2 = FUN_0c2606ac(2);
  uVar5 = FUN_0c2606ac(3);
  if (iVar3 == 0) {
    uVar4 = 0x2c6b2ba1;
  }
  else {
    lVar6 = FUN_0c2606ac(0);
    if (lVar6 != 2) {
      FUN_0c266104(3,iVar3,uVar2,uStack_24,uVar5,uVar1);
      FUN_0c25e768(iVar3,uVar1,3);
      iVar3 = FUN_0c2587a6();
      if (iVar3 == 0) {
        uRam200a6501 = 1;
        return;
      }
      _onReady();
      FUN_0c3c8980(_FUN_0c2670b4);
      uRam200a6501 = 1;
      return;
    }
    uVar4 = 0x2c6b4c53;
  }
  FUN_0c06b0e8(4,uVar4,0x2c6bf31a,0x2c6b6c18);
  uRam200a6501 = 1;
  return;
}


