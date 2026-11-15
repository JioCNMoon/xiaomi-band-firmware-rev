/* launcher_page_move_icon_before @ 0xc93d38c */

void launcher_page_move_icon_before(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_r4;
  undefined4 *puVar3;
  int *unaff_r6;
  
  if (unaff_r4 != (undefined4 *)0x0) {
    puVar2 = unaff_r4 + 2;
    puVar3 = (undefined4 *)*unaff_r4;
    if ((int)((uint)*(byte *)(unaff_r4 + 7) << 0x1f) < 0) goto LAB_0c93d3b2;
    while (func_0x0c6888b8(unaff_r4,0x2c), unaff_r4 = puVar3, puVar3 != (undefined4 *)0x0) {
      while( true ) {
        puVar2 = unaff_r4 + 2;
        puVar3 = (undefined4 *)*unaff_r4;
        if (-1 < (int)((uint)*(byte *)(unaff_r4 + 7) << 0x1f)) break;
LAB_0c93d3b2:
        func_0x0c6888b8(puVar2[7],puVar2[5] & 0xfffffffe);
        func_0x0c6888b8(unaff_r4,0x2c);
        unaff_r4 = puVar3;
        if (puVar3 == (undefined4 *)0x0) goto LAB_0c93d3ca;
      }
    }
  }
LAB_0c93d3ca:
  iVar1 = *unaff_r6;
  *unaff_r6 = 0;
  if (iVar1 != 0) {
    func_0x0c6888b8(iVar1,unaff_r6[1] << 2);
  }
  return;
}

