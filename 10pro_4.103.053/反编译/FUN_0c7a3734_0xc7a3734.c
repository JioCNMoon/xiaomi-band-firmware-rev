// FUN_0c7a3734 @ 0xc7a3734  (thumb)

undefined4 * FUN_0c7a3734(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  FUN_0c79bd04();
  FUN_0c798738();
  FUN_0c79c664();
  puVar1 = (undefined4 *)FUN_0c79ffcc();
  if (iRam201115b0 != 0) {
    return puVar1;
  }
  iRam201115b0 = FUN_0c8f7330(3,0xc7a3695,0,0);
  piVar2 = piRam200eb420;
  if (iRam200eb41c != 0) {
    for (; piVar2 != (int *)0x200eb420; piVar2 = (int *)*piVar2) {
      if (piVar2[2] == 0xf0009) {
        puVar1 = (undefined4 *)FUN_0ca57fd4(0x1c);
        if (puVar1 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        piVar3 = (int *)piVar2[6];
        goto LAB_0c8f736c;
      }
    }
  }
  piVar2 = (int *)FUN_0ca57fd4(0x30);
  if (piVar2 != (int *)0x0) {
    func_0x0c596e18((int)piVar2 + 0xd,0,0x23);
    *piVar2 = 0x200eb420;
    piVar2[1] = (int)piRam200eb424;
    *piRam200eb424 = (int)piVar2;
    piVar2[2] = 0xf0009;
    piVar3 = piVar2 + 5;
    piVar2[5] = (int)piVar3;
    piVar2[6] = (int)piVar3;
    *(undefined1 *)(piVar2 + 3) = 0;
    piRam200eb424 = piVar2;
    puVar1 = (undefined4 *)FUN_0ca57fd4(0x1c);
    if (puVar1 != (undefined4 *)0x0) {
LAB_0c8f736c:
      puVar1[1] = piVar3;
      *puVar1 = piVar2 + 5;
      *(undefined4 **)piVar2[6] = puVar1;
      piVar2[6] = (int)puVar1;
      puVar1[4] = 0xc7a3605;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[2] = piVar2;
      iRam200eb41c = iRam200eb41c + 1;
      *(undefined1 *)(puVar1 + 3) = 0;
      piVar2[4] = piVar2[4] + 1;
      return puVar1;
    }
    piVar3 = (int *)piVar2[1];
    *(int **)(*piVar2 + 4) = piVar3;
    *piVar3 = *piVar2;
    FUN_0ca57f88(piVar2);
  }
  return (undefined4 *)0x0;
}


