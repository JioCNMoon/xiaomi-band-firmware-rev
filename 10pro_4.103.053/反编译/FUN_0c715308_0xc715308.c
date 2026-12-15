// FUN_0c715308 @ 0xc715308  (thumb)

undefined4 * FUN_0c715308(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (cRam2010a450 != '\0') {
    return param_1;
  }
  FUN_0ca4ef40(6,0,0x2cc7c648,0x2cc452d0,0x2cdd68f8);
  cRam2010a450 = 1;
  FUN_0c28632c(param_1,0x2010a454,0x2cbe6888,0xc715239);
  piVar1 = piRam200eb420;
  if (iRam200eb41c != 0) {
    for (; piVar1 != (int *)0x200eb420; piVar1 = (int *)*piVar1) {
      if (piVar1[2] == 9) {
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
    piVar1[2] = 9;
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
      puVar2[4] = &UNK_0c7154a9;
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


