// FUN_0c3c8fb0 @ 0xc3c8fb0  (thumb)

undefined4 * FUN_0c3c8fb0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_r4;
  
  while ((puVar1 = (undefined4 *)FUN_0c1c073c(), puVar1 == (undefined4 *)0x0 ||
         (iVar2 = FUN_0c474846(*puVar1), iVar2 == 0))) {
    unaff_r4 = (int)(short)((short)unaff_r4 + -1);
    if (unaff_r4 < 0) {
      return (undefined4 *)0x0;
    }
  }
  return puVar1;
}


