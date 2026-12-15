// FUN_0c809de8 @ 0xc809de8  (thumb)

void FUN_0c809de8(void)

{
  int iVar1;
  undefined4 *puVar2;
  short sVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 auStack_b88 [2];
  undefined2 uStack_b80;
  short sStack_b78;
  undefined1 *puStack_b74;
  undefined1 uStack_b70;
  undefined4 uStack_b6c;
  undefined1 auStack_a28 [8];
  undefined1 auStack_a20 [2556];
  
  iVar1 = FUN_0c80b4e0();
  if (iVar1 != 0) {
    func_0x0c596e18(auStack_a28,0,0xa00);
    func_0x0c596e18(auStack_b88,0,0x160);
    auStack_b88[0] = 0x130e11;
    uStack_b80 = 10;
    puVar2 = (undefined4 *)func_0x0c5961e0(iVar1 + 0x68);
    if (puVar2 == (undefined4 *)0x0) {
      sVar3 = 0;
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      puVar5 = auStack_a20;
      do {
        FUN_0c808b2c(puVar5,puVar2 + 2);
        *(undefined4 *)(puVar5 + -8) = *puVar2;
        puVar2 = (undefined4 *)func_0x0c596278(iVar1 + 0x68,puVar2);
        iVar4 = iVar4 + 1;
        puVar5 = puVar5 + 0x40;
        if (puVar2 == (undefined4 *)0x0) {
          sVar3 = (short)iVar4;
          goto LAB_0c809e64;
        }
      } while (iVar4 != 0x14);
      sVar3 = 0x14;
    }
LAB_0c809e64:
    puVar2 = (undefined4 *)func_0x0c5961e0(iVar1 + 0x74);
    puStack_b74 = auStack_a28;
    if (puVar2 == (undefined4 *)0x0) {
      uStack_b70 = 1;
      uStack_b6c = 0x28;
      sStack_b78 = sVar3;
      iVar1 = FUN_0c8ee6ac(auStack_b88,0,0);
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2ccab75c,0x2ccab48c,0x2cdeac38);
      }
      if (iVar4 == 0) {
        return;
      }
    }
    else {
      iVar6 = 0;
      puVar5 = auStack_a20 + iVar4 * 0x40;
      do {
        FUN_0c808b2c(puVar5,puVar2 + 2);
        *(undefined4 *)(puVar5 + -8) = *puVar2;
        puVar2 = (undefined4 *)func_0x0c596278(iVar1 + 0x74,puVar2);
        iVar6 = iVar6 + 1;
        puVar5 = puVar5 + 0x40;
        if (puVar2 == (undefined4 *)0x0) {
          sStack_b78 = sVar3 + (short)iVar6;
          iVar4 = iVar4 + iVar6;
          goto LAB_0c809eb6;
        }
      } while (iVar6 != 0x14);
      sStack_b78 = sVar3 + 0x14;
      iVar4 = iVar4 + 0x14;
LAB_0c809eb6:
      uStack_b70 = 1;
      uStack_b6c = 0x28;
      iVar1 = FUN_0c8ee6ac(auStack_b88,0);
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2ccab75c,0x2ccab48c,0x2cdeac38);
      }
    }
    iVar1 = 0;
    puVar5 = auStack_a20;
    do {
      iVar1 = iVar1 + 1;
      FUN_0c808a84(puVar5);
      puVar5 = puVar5 + 0x40;
    } while (iVar4 != iVar1);
  }
  return;
}


