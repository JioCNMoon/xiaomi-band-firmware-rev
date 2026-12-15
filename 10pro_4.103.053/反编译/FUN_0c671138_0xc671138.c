// FUN_0c671138 @ 0xc671138  (thumb)

void FUN_0c671138(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cc5c5d4,0x2cc5eb3c,0x2cdccae4);
  uStack_2c = 0x4e4d4c63;
  puVar5 = &stack0xffffffcf;
  do {
    while( true ) {
      puVar5 = puVar5 + 1;
      uVar1 = *puVar5;
      iVar2 = FUN_0c8ee5dc(8,uVar1,0xc67056d,0);
      if (iVar2 != 0) break;
      FUN_0ca4ef40(3,0,0x2cc44384,0x2cc5eb3c,0x2cdccae4,uVar1);
      if ((undefined1 *)((int)&uStack_2c + 3) == puVar5) goto LAB_0c67119c;
    }
  } while ((undefined1 *)((int)&uStack_2c + 3) != puVar5);
LAB_0c67119c:
  iVar2 = FUN_0c66fb20();
  iVar3 = (**(code **)(iVar2 + 0x4c))();
  uRam20107844 = iVar3 == 1;
  iVar3 = (**(code **)(iVar2 + 0x50))();
  uRam20107846 = (ushort)iVar3;
  if (iVar3 != 0) {
    iRam20107848 = FUN_0ca57fd4(iVar3 << 3);
    if (iRam20107848 != 0) {
      uVar4 = (**(code **)(iVar2 + 0x58))();
      (*(code *)0x2766a1)(iRam20107848,uVar4,(uint)uRam20107846 << 3);
      return;
    }
    uRam20107846 = 0;
    iRam20107848 = 0;
  }
  return;
}


