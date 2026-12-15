// FUN_0c6dfc10 @ 0xc6dfc10  (thumb)

undefined4 * FUN_0c6dfc10(void)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 *puVar6;
  
  puVar6 = (undefined1 *)0x2cdd3413;
  do {
    while( true ) {
      puVar6 = puVar6 + 1;
      uVar1 = *puVar6;
      iVar2 = FUN_0c8ee5dc(5,uVar1,0xc6deab1,0);
      if ((iVar2 == 0) &&
         (FUN_0ca4ef40(3,0,0x2cc717cc,0x2cc6f468,0x2cdd3400,uVar1), cRam20109430 == '\0')) break;
      if (puVar6 == (undefined1 *)0x2cdd3429) goto LAB_0c6dfc72;
    }
    cRam20109430 = '\x01';
    FUN_0c9ef2d8(3,0,0x3939347e,0x2cdd33f8,uVar1);
  } while (puVar6 != (undefined1 *)0x2cdd3429);
LAB_0c6dfc72:
  FUN_0c6e020c(0xc6dd315);
  FUN_0c6e0224(0xc6dc519);
  FUN_0c6e023c(0xc6dc029);
  if (iRam20109434 == 0) {
    iVar2 = FUN_0c6e00c8();
    if (iVar2 != 0) {
      iRam20109434 = FUN_0c98609c(iVar2,0x200dda0c);
    }
    FUN_0c2809d0(uRam200fdf10,0x20109440);
    uRam2010943a = 1;
  }
  FUN_0c6e2d54();
  FUN_0c8ee498(0x2ce0684c,0xc6dddc5,0);
  uRam201094a1 = 0;
  piVar3 = piRam200eb420;
  if (iRam200eb41c != 0) {
    for (; piVar3 != (int *)0x200eb420; piVar3 = (int *)*piVar3) {
      if (piVar3[2] == 0xc) {
        puVar4 = (undefined4 *)FUN_0ca57fd4(0x1c);
        if (puVar4 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        piVar5 = (int *)piVar3[6];
        goto LAB_0c8f736c;
      }
    }
  }
  piVar3 = (int *)FUN_0ca57fd4(0x30);
  if (piVar3 != (int *)0x0) {
    func_0x0c596e18((int)piVar3 + 0xd,0,0x23);
    *piVar3 = 0x200eb420;
    piVar3[1] = (int)piRam200eb424;
    *piRam200eb424 = (int)piVar3;
    piVar3[2] = 0xc;
    piVar5 = piVar3 + 5;
    piVar3[5] = (int)piVar5;
    piVar3[6] = (int)piVar5;
    *(undefined1 *)(piVar3 + 3) = 0;
    piRam200eb424 = piVar3;
    puVar4 = (undefined4 *)FUN_0ca57fd4(0x1c);
    if (puVar4 != (undefined4 *)0x0) {
LAB_0c8f736c:
      puVar4[1] = piVar5;
      *puVar4 = piVar3 + 5;
      *(undefined4 **)piVar3[6] = puVar4;
      piVar3[6] = (int)puVar4;
      puVar4[4] = 0xc6dcee1;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[2] = piVar3;
      iRam200eb41c = iRam200eb41c + 1;
      *(undefined1 *)(puVar4 + 3) = 0;
      piVar3[4] = piVar3[4] + 1;
      return puVar4;
    }
    piVar5 = (int *)piVar3[1];
    *(int **)(*piVar3 + 4) = piVar5;
    *piVar5 = *piVar3;
    FUN_0ca57f88(piVar3);
  }
  return (undefined4 *)0x0;
}


