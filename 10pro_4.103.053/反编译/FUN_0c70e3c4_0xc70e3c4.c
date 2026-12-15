// FUN_0c70e3c4 @ 0xc70e3c4  (thumb)

void FUN_0c70e3c4(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)*puRam2010a26c;
  puVar1 = puRam2010a26c;
  if (puRam2010a26c != (undefined4 *)0x2010a26c) {
    do {
      puVar3 = puVar2;
      puVar2 = (undefined4 *)puVar1[1];
      puVar3[1] = puVar2;
      *puVar2 = *puVar1;
      uVar4 = puVar1[-1];
      *puVar1 = 0;
      puVar1[1] = 0;
      func_0x0c596e18(0x2010a1d4,0,0x6e);
      FUN_0ca46938(0x2010a1d4,0x6e,0x2cc2fad0,0x2cc7a458,uVar4);
      FUN_0c9147ec(0x2cc7a474,0x2010a1d4);
      iRam2010a1d0 = iRam2010a1d0 + -1;
      FUN_0c914580(0x2cc7a474,0x2cc7a4a0,0x2010a1d0,4);
      *(undefined4 *)((puVar1[-1] + 0x1c) * 4 + 0x2010a1d4) = 0;
      func_0x0c596b38(puVar1 + -0x1a);
      puVar2 = (undefined4 *)*puVar3;
      puVar1 = puVar3;
    } while (puVar3 != (undefined4 *)0x2010a26c);
  }
  return;
}


