// FUN_0c7404e8 @ 0xc7404e8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c7404e8(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined1 auStack_20 [12];
  
  puVar3 = puRam200e02f0;
  puVar4 = (undefined4 *)*puRam200e02f0;
  if (puRam200e02f0 != (undefined4 *)0x200e02f0) {
    do {
      if (*(char *)((int)puVar3 + 0x51) == '\0') {
        puVar5 = (undefined4 *)puVar3[1];
        puVar4[1] = puVar5;
        *puVar5 = *puVar3;
        *puVar3 = 0;
        puVar3[1] = 0;
        FUN_0c72cf30(puVar3 + 0x16);
        FUN_0c72cf30(puVar3 + 0x17);
        FUN_0c72cf30(puVar3 + 0x15);
        FUN_0ca57f88(puVar3);
        puVar5 = (undefined4 *)*puVar4;
      }
      else {
        puVar5 = (undefined4 *)*puVar4;
      }
      bVar6 = puVar4 != (undefined4 *)0x200e02f0;
      puVar3 = puVar4;
      puVar4 = puVar5;
    } while (bVar6);
  }
  (**(code **)(*(int *)(iRam2010cc90 + 0x20) + 0x28))
            (auStack_20,*(int *)(iRam2010cc90 + 0x20),0x16,1);
  iVar2 = FUN_0c73fc2c(1);
  if (*(int *)(iRam2010cc90 + 0x24) != 0) {
    iVar2 = FUN_0c8d8c0c();
    FUN_0c8d9d04(*(undefined4 *)(iRam2010cc90 + 0x24),2);
    FUN_0c8d9d5c(*(undefined4 *)(iRam2010cc90 + 0x24),2);
    FUN_0c8d9cb4(*(undefined4 *)(iRam2010cc90 + 0x24),iVar2 + 20000);
    iVar2 = FUN_0c8d9b98(*(undefined4 *)(iRam2010cc90 + 0x24),1);
  }
  if (puRam200e02f0 != (undefined4 *)0x200e02f0) {
    iVar2 = 0;
    puVar3 = puRam200e02f0;
    puVar4 = (undefined4 *)*puRam200e02f0;
    do {
      if (*(char *)((int)puVar3 + 0x51) != '\0') {
        iVar2 = iVar2 + 1;
      }
      bVar6 = puVar4 != (undefined4 *)0x200e02f0;
      puVar3 = puVar4;
      puVar4 = (undefined4 *)*puVar4;
    } while (bVar6);
    if (0 < iVar2) {
      puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
      if (puVar3 == (undefined4 *)0x0) {
        iVar2 = -1;
      }
      else {
        *puVar3 = 0x160004;
        puVar3[1] = 1;
        puVar3[2] = 0;
        puVar4 = (undefined4 *)FUN_0ca57fd4(0xc);
        cVar1 = cRam20118b18;
        if (puVar4 != (undefined4 *)0x0) {
          puVar4[1] = puRam200eb418;
          puVar4[2] = puVar3;
          *puVar4 = 0x200eb414;
          *puRam200eb418 = puVar4;
          puRam200eb418 = puVar4;
          if (cVar1 == '\0') {
            cRam20118b18 = '\x01';
            FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
          }
          FUN_0c27ea2c(0x20118ad4);
          return 0;
        }
        FUN_0ca57f88(puVar3);
        iVar2 = -2;
      }
      return iVar2;
    }
  }
  return iVar2;
}


