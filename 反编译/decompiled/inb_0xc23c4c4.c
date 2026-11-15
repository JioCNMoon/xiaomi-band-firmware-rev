/* inb @ 0xc23c4c4 */

void inb(void)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *unaff_r4;
  undefined2 *unaff_r5;
  undefined4 *unaff_r6;
  undefined2 unaff_r10;
  
  while (unaff_r4 != (undefined4 *)0x0) {
    while (iVar1 = func_0x0c261214(*unaff_r4), iVar1 == 0) {
      puVar2 = (undefined2 *)func_0x0c130c58(unaff_r5,*unaff_r4);
      unaff_r5 = puVar2 + 1;
      *puVar2 = unaff_r10;
      unaff_r6 = unaff_r6 + 1;
      unaff_r4 = (undefined4 *)*unaff_r6;
      if (unaff_r4 == (undefined4 *)0x0) goto LAB_0c23c4e8;
    }
    unaff_r6 = unaff_r6 + 1;
    unaff_r4 = (undefined4 *)*unaff_r6;
  }
LAB_0c23c4e8:
  *(undefined1 *)(unaff_r5 + -1) = 0;
  return;
}

