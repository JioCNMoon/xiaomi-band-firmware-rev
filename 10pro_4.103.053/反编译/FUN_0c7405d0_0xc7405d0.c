// FUN_0c7405d0 @ 0xc7405d0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c7405d0(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 unaff_r4;
  bool bVar6;
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0x2cdd93a4;
  FUN_0ca4ef40(6,0,0x2cc83814,0x2cc87ddc);
  iVar3 = func_0x0c596998(param_1);
  if (iVar3 != 7) {
    return iVar3;
  }
  puVar5 = (undefined4 *)*puRam200e02f0;
  uStack_14 = unaff_r4;
  puVar4 = puRam200e02f0;
  while (puVar1 = puVar5, puVar4 != (undefined4 *)0x200e02f0) {
    if (*(char *)((int)puVar4 + 0x51) == '\0') {
      puVar5 = (undefined4 *)puVar4[1];
      puVar1[1] = puVar5;
      *puVar5 = *puVar4;
      *puVar4 = 0;
      puVar4[1] = 0;
      FUN_0c72cf30(puVar4 + 0x16);
      FUN_0c72cf30(puVar4 + 0x17);
      FUN_0c72cf30(puVar4 + 0x15);
      FUN_0ca57f88(puVar4);
      puVar5 = (undefined4 *)*puVar1;
      puVar4 = puVar1;
    }
    else {
      puVar5 = (undefined4 *)*puVar1;
      puVar4 = puVar1;
    }
  }
  (**(code **)(*(int *)(iRam2010cc90 + 0x20) + 0x28))
            (auStack_20,*(int *)(iRam2010cc90 + 0x20),0x16,1);
  iVar3 = FUN_0c73fc2c(1);
  if (*(int *)(iRam2010cc90 + 0x24) != 0) {
    iVar3 = FUN_0c8d8c0c();
    FUN_0c8d9d04(*(undefined4 *)(iRam2010cc90 + 0x24),2);
    FUN_0c8d9d5c(*(undefined4 *)(iRam2010cc90 + 0x24),2);
    FUN_0c8d9cb4(*(undefined4 *)(iRam2010cc90 + 0x24),iVar3 + 20000);
    iVar3 = FUN_0c8d9b98(*(undefined4 *)(iRam2010cc90 + 0x24),1);
  }
  if (puRam200e02f0 != (undefined4 *)0x200e02f0) {
    iVar3 = 0;
    puVar4 = puRam200e02f0;
    puVar5 = (undefined4 *)*puRam200e02f0;
    do {
      if (*(char *)((int)puVar4 + 0x51) != '\0') {
        iVar3 = iVar3 + 1;
      }
      bVar6 = puVar5 != (undefined4 *)0x200e02f0;
      puVar4 = puVar5;
      puVar5 = (undefined4 *)*puVar5;
    } while (bVar6);
    if (0 < iVar3) {
      uStack_18 = uStack_14;
      puVar4 = (undefined4 *)FUN_0ca57fd4(0xc);
      if (puVar4 == (undefined4 *)0x0) {
        iVar3 = -1;
      }
      else {
        *puVar4 = 0x160004;
        puVar4[1] = 1;
        puVar4[2] = 0;
        puVar5 = (undefined4 *)FUN_0ca57fd4(0xc);
        cVar2 = cRam20118b18;
        if (puVar5 != (undefined4 *)0x0) {
          puVar5[1] = puRam200eb418;
          puVar5[2] = puVar4;
          *puVar5 = 0x200eb414;
          *puRam200eb418 = puVar5;
          puRam200eb418 = puVar5;
          if (cVar2 == '\0') {
            cRam20118b18 = '\x01';
            FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
          }
          FUN_0c27ea2c(0x20118ad4);
          return 0;
        }
        FUN_0ca57f88(puVar4);
        iVar3 = -2;
      }
      return iVar3;
    }
  }
  return iVar3;
}


