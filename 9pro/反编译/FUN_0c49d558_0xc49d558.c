// FUN_0c49d558 @ 0xc49d558  (thumb)

uint FUN_0c49d558(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint *puVar6;
  
  if (iRam200e4564 == 0) {
    iRam200e4564 = FUN_0c498464(0x200e4570);
  }
  FUN_0c49cb04();
  puVar6 = (uint *)0x0;
  FUN_0c49c7ec();
  do {
    iVar1 = FUN_0c49c880((uint)puVar6 & 0xff,0);
    if (*(char *)(iVar1 + 2) != '\0') {
      uVar4 = 0;
LAB_0c49d5dc:
      puVar5 = puVar6;
      func_0x0c434630(0x13,0x2c7a38f6,0x2c7a3a1b,puVar6,uVar4);
      uVar3 = 0x2c6797c4;
      FUN_0c064b8a(0x2c7a3983,0x5b2);
      do {
        uVar3 = uVar3 + 1;
        if (uVar3 == 8) {
          if (puVar5 == (uint *)0x0) {
            uRam20082c70 = 0xffffffff;
            enableIRQinterrupts();
          }
          return 0xff;
        }
        uVar2 = 1 << (uVar3 & 0xff);
      } while ((uVar2 & 0xff) != 0);
      *puVar6 = uVar2 | 0xff;
      if (puVar5 == (uint *)0x0) {
        uRam20082c70 = 0xffffffff;
        enableIRQinterrupts();
      }
      return uVar3 & 0xff;
    }
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined2 *)(iVar1 + 2) = 1;
    *(undefined1 *)(iVar1 + 0x7c) = 0xff;
    iVar1 = FUN_0c49c880((uint)puVar6 & 0xff,1);
    if (*(char *)(iVar1 + 2) != '\0') {
      uVar4 = 1;
      goto LAB_0c49d5dc;
    }
    puVar6 = (uint *)((int)puVar6 + 1);
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined2 *)(iVar1 + 2) = 1;
    *(undefined1 *)(iVar1 + 0x7c) = 0xff;
    if (puVar6 == (uint *)0x5) {
      if (iRam200e4560 == 0) {
        iRam200e4560 = FUN_0c497fb0(0x200ae284);
        uRam200e4550 = FUN_0c49d548();
        FUN_0c4981bc(iRam200e4560,0);
      }
      FUN_0c49cb14();
      return 0;
    }
  } while( true );
}


