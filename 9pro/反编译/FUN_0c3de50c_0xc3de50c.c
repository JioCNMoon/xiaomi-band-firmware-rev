// FUN_0c3de50c @ 0xc3de50c  (thumb)

undefined4 * FUN_0c3de50c(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  int *piVar3;
  
  puVar2 = (undefined4 *)0x200adc6c;
  do {
    piVar3 = (int *)*puVar2;
    if (piVar3 == (int *)0x0) {
      uVar1 = 0x2c756040;
      goto LAB_0c3de4c8;
    }
    puVar2 = puVar2 + 1;
  } while (unaff_r4 != *piVar3);
  puVar2 = (undefined4 *)FUN_0c07112c(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    uVar1 = 0x2c75601c;
LAB_0c3de4c8:
    FUN_0c06b0e8(3,uVar1,0x2c69dc67,0x2c758939);
    FUN_0c2fdba4();
    puVar2 = (undefined4 *)0x0;
  }
  else {
    func_0x0c4349c0(puVar2,0,0x10);
    *puVar2 = unaff_r5;
    puVar2[1] = piVar3;
    puVar2[2] = 0xffffffff;
    puVar2[3] = 0;
  }
  return puVar2;
}


