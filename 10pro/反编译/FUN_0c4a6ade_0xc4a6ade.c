// FUN_0c4a6ade @ 0xc4a6ade  (thumb)

void FUN_0c4a6ade(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar2 = iRam201130a4;
  if (iRam201130a4 != 0) {
    uVar1 = FUN_0c125c38(0x2cbad408);
    FUN_0c40a950(iVar2,uVar1);
  }
  puVar3 = (undefined4 *)0x201130ac;
  puVar5 = (undefined4 *)0x2cd258f8;
  puVar6 = (undefined4 *)0x2cd258d0;
  do {
    while (iVar2 = FUN_0c3ff490(), iVar2 == 0) {
      uVar1 = FUN_0c125c38(*puVar5);
      puVar4 = puVar3 + 1;
      *puVar3 = uVar1;
      puVar6 = puVar6 + 1;
      puVar3 = puVar4;
      puVar5 = puVar5 + 1;
      if (puVar4 == (undefined4 *)0x201130d4) goto LAB_0c4a6b1c;
    }
    uVar1 = FUN_0c125c38(*puVar6);
    puVar4 = puVar3 + 1;
    *puVar3 = uVar1;
    puVar3 = puVar4;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  } while (puVar4 != (undefined4 *)0x201130d4);
LAB_0c4a6b1c:
  FUN_0c4a6614();
  if (iRam201130a0 != 0) {
    FUN_0c99bcc8();
  }
  FUN_0c130d20(4,0x2cbad41c,0x2cbad38c,0x2cd25844);
  return;
}


