/* UNSPECIFIED @ 0xc710a08 */

undefined4 * UNSPECIFIED(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined4 *unaff_r4;
  
  puVar1 = (undefined2 *)func_0x0c5f9d2c(0x42);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0x40;
    puVar2 = (undefined2 *)func_0x0c5f9d2c(0x12);
    if (puVar2 == (undefined2 *)0x0) {
      func_0x0c5f9d44(puVar1);
    }
    else {
      *puVar2 = 0x10;
      puVar3 = (undefined2 *)func_0x0c5f9d2c(0x22);
      if (puVar3 != (undefined2 *)0x0) {
        *puVar3 = 0x20;
        *unaff_r4 = puVar1;
        unaff_r4[1] = puVar2;
        unaff_r4[2] = puVar3;
        return unaff_r4;
      }
      func_0x0c5f9d44(puVar1);
      func_0x0c5f9d44(puVar2);
    }
  }
  func_0x0c5f9d44();
  return (undefined4 *)0x0;
}

