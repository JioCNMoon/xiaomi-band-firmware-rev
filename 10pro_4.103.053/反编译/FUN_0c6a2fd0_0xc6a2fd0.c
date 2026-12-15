// FUN_0c6a2fd0 @ 0xc6a2fd0  (thumb)

void FUN_0c6a2fd0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (iRam20108ba4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf71c,0x2cc52434);
  }
  else if (*(int *)(iRam20108ba4 + 0x30) != 0) {
    iVar2 = FUN_0c899f14(*(undefined4 *)(iRam20108ba4 + 0xc));
    iVar4 = iVar2 + -1;
    if (0 < iVar2) {
      iVar5 = 0;
      do {
        iVar3 = FUN_0c899f88(*(undefined4 *)(iRam20108ba4 + 0xc),iVar5);
        iVar4 = iVar5;
        if (*(int *)(iRam20108ba4 + 0x30) == iVar3) break;
        iVar5 = iVar5 + 1;
        iVar4 = iVar2 + -1;
      } while (iVar2 != iVar5);
    }
    puVar1 = (undefined4 *)(iRam20108ba4 + 0xc);
    *(int *)(iRam20108ba4 + 0x5c) = iVar4;
    iVar4 = FUN_0c895cdc(*puVar1);
    if (iVar4 != 0) {
      FUN_0c885c28(iVar4,iVar2);
    }
    iVar4 = *(int *)(iRam20108ba4 + 0xc);
    if ((int)((uint)*(byte *)(iVar4 + 0xad) << 0x1f) < 0) {
      if (*(int *)(iVar4 + 0x7c) != 0) {
        FUN_0c885c28(*(int *)(iVar4 + 0x7c),*(undefined4 *)(iVar4 + 0x90));
        iVar2 = *(int *)(iVar4 + 0x84);
        if ((((iVar2 != -1) && (*(int *)(iVar4 + 200) != 0)) && (*(int *)(iVar4 + 0x88) != 0)) &&
           ((iVar2 != *(int *)(iVar4 + 0xcc) &&
            (iVar5 = *(int *)(*(int *)(iVar4 + 0x88) + iVar2 * 4), iVar5 != 0)))) {
          FUN_0c8ab63c(*(int *)(iVar4 + 200),*(undefined2 *)(iVar5 + 0x24));
          *(int *)(iVar4 + 0xcc) = iVar2;
        }
        FUN_0c890aac(iVar4);
        uVar6 = *(undefined4 *)(iVar4 + 0x7c);
        iVar4 = func_0x0c597298(uVar6);
        if (iVar4 != 0) {
          iVar4 = func_0x0c596478();
          (*(code *)0x1c02fabd)(uVar6,iVar4 + -1);
          return;
        }
        func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48,0x2cbda5e4);
      }
    }
    else {
      func_0x0c596c78(2,0x2ccc21c8,0x59c,0x2cdfaaa4,0x2ccc2224);
    }
    return;
  }
  return;
}


