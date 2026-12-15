// FUN_0c6bd8f8 @ 0xc6bd8f8  (thumb)

undefined4 * FUN_0c6bd8f8(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  FUN_0c6bc834();
  FUN_0c6ba630();
  FUN_0c6bd630();
  FUN_0c6bbc60();
  uRam20108df8 = FUN_0c6bbc4c();
  FUN_0c8ee6e4(9,0xc6bcdcd,0);
  FUN_0ca4ef40(6,0,0x2cc6b220,0x2cbd1080,0x2cdd1098);
  FUN_0c8f7330(0x430003,0xc6bcd75,0);
  FUN_0c8f7330(0xf000e,0xc6bcb75,0);
  FUN_0c8f7330(0xf0010,0xc6bc911,0);
  piVar1 = piRam200eb420;
  if (iRam200eb41c != 0) {
    for (; piVar1 != (int *)0x200eb420; piVar1 = (int *)*piVar1) {
      if (piVar1[2] == 0x74) {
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
    piVar1[2] = 0x74;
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
      puVar2[4] = 0xc6bc855;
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


