// FUN_0c52ad7c @ 0xc52ad7c  (thumb)

void FUN_0c52ad7c(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 auStack_22 [2];
  
  func_0x0c4c9520(0x20119190,0,0x1fc);
  cRam2011938c = cRam2011938c + '\a';
  uRam20119388 = 0;
  iVar2 = FUN_0c5235b8(0x2cbc94f8,0x201191b4,0x194);
  if (iVar2 != 0x194) {
    FUN_0c130d20(3,0x2cbc950c,0x2cb891ac,0x2cd2e614);
  }
  iVar2 = FUN_0c5235b8(0x2cbc93f4,0x20119348,0x44);
  if (iVar2 != 0x44) {
    FUN_0c130d20(3,0x2cbc940c,0x2cb891ac,0x2cd2e5fc);
  }
  uStack_28 = 0x673a2f2e;
  puVar3 = &uStack_29;
  uStack_24 = 0x3d3c;
  auStack_22[0] = 0x3b;
  do {
    while( true ) {
      puVar3 = puVar3 + 1;
      uVar1 = *puVar3;
      iVar2 = FUN_0c9e5158(2,uVar1,&UNK_0c5eb7e1,0);
      if (iVar2 != 0) break;
      FUN_0c130d20(3,0x2cb8b7cc,0x2cb891ac,0x2cd2e848,uVar1);
      if (puVar3 == auStack_22) goto LAB_0c52ae0c;
    }
  } while (puVar3 != auStack_22);
LAB_0c52ae0c:
  FUN_0c223994(uRam20125700,0x201193a0);
  return;
}


