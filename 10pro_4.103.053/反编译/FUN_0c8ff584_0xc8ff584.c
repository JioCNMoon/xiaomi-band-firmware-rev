// FUN_0c8ff584 @ 0xc8ff584  (thumb)

undefined4 * FUN_0c8ff584(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  uRam20119261 = FUN_0c8fff18();
  FUN_0c8ee5dc(2,2,0xc8fe701,0);
  FUN_0c8ee5dc(2,1,0xc8fec19,0);
  FUN_0c8ee5dc(2,6,0xc8feb31,0);
  FUN_0c8ee5dc(2,0x50,0xc8ff091,0);
  FUN_0c8ee5dc(2,0,0xc8feffd);
  FUN_0c8ee5dc(2,0x3f,0xc8fef71,0);
  FUN_0c8ee5dc(8,0x1d,0xc8feebd,0);
  FUN_0c8ee5dc(0xb,4,0xc8fe521,0);
  FUN_0c8ee5dc(0xd,0,0xc8fe9d5);
  FUN_0c8ee5dc(0xd,1,0xc8ff159,0);
  FUN_0c8ee5dc(0xd,4,0xc8fef1d,0);
  FUN_0c8ee6e4(5,0xc8ff279,0);
  FUN_0c8ee5dc(2,0x15,0xc8fe7a9,0);
  FUN_0c8ee5dc(2,9,0xc8fe651,0);
  FUN_0c8ee5dc(1,0x1f,0xc8fe5b9,0);
  FUN_0c8ee5dc(2,0x6f,0xc8ff3d5,0);
  piVar1 = piRam200eb420;
  if (iRam200eb41c != 0) {
    for (; piVar1 != (int *)0x200eb420; piVar1 = (int *)*piVar1) {
      if (piVar1[2] == 10) {
        puVar2 = (undefined4 *)FUN_0ca57fd4(0x1c);
        if (puVar2 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        piVar3 = (int *)piVar1[6];
        goto LAB_0c8f736c;
      }
    }
  }
  piVar1 = (int *)FUN_0ca57fd4(0x30);
  if (piVar1 != (int *)0x0) {
    func_0x0c596e18((int)piVar1 + 0xd,0,0x23);
    *piVar1 = 0x200eb420;
    piVar1[1] = (int)piRam200eb424;
    *piRam200eb424 = (int)piVar1;
    piVar1[2] = 10;
    piVar3 = piVar1 + 5;
    piVar1[5] = (int)piVar3;
    piVar1[6] = (int)piVar3;
    *(undefined1 *)(piVar1 + 3) = 0;
    piRam200eb424 = piVar1;
    puVar2 = (undefined4 *)FUN_0ca57fd4(0x1c);
    if (puVar2 != (undefined4 *)0x0) {
LAB_0c8f736c:
      puVar2[1] = piVar3;
      *puVar2 = piVar1 + 5;
      *(undefined4 **)piVar1[6] = puVar2;
      piVar1[6] = (int)puVar2;
      puVar2[4] = 0xc8fee49;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[2] = piVar1;
      iRam200eb41c = iRam200eb41c + 1;
      *(undefined1 *)(puVar2 + 3) = 0;
      piVar1[4] = piVar1[4] + 1;
      return puVar2;
    }
    piVar3 = (int *)piVar1[1];
    *(int **)(*piVar1 + 4) = piVar3;
    *piVar3 = *piVar1;
    FUN_0ca57f88(piVar1);
  }
  return (undefined4 *)0x0;
}


