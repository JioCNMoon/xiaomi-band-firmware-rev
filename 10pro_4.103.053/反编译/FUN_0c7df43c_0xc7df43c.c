// FUN_0c7df43c @ 0xc7df43c  (thumb)

undefined4 * FUN_0c7df43c(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (iRam20112220 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc946f0,0x2cde7468);
    puVar4 = (undefined4 *)0xffffffff;
  }
  else {
    puVar1 = *(undefined4 **)(iRam20112220 + 0x3c);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)func_0x0c596428(*puVar1);
    }
    puVar3 = *(undefined4 **)(iRam20112220 + 0x34);
    puVar4 = puVar3;
    if ((int)puVar1 <= (int)puVar3) {
      puVar4 = puVar1;
    }
    if ((int)puVar3 <= (int)puVar1) {
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    if (*(undefined4 **)(iRam20112220 + 0x40) != (undefined4 *)0x0) {
      iVar2 = func_0x0c596428(**(undefined4 **)(iRam20112220 + 0x40));
      if (0 < iVar2) {
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
    }
    *(undefined4 **)(iRam20112220 + 0x38) = puVar4;
  }
  return puVar4;
}


