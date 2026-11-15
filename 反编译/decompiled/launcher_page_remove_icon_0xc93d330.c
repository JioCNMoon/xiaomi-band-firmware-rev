/* launcher_page_remove_icon @ 0xc93d330 */

void launcher_page_remove_icon(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_r4;
  undefined4 *puVar3;
  int *unaff_r6;
  
  if (unaff_r4 != (undefined4 *)0x0) {
    puVar2 = unaff_r4 + 2;
    puVar3 = (undefined4 *)*unaff_r4;
    if ((int)((uint)*(byte *)(unaff_r4 + 7) << 0x1f) < 0) goto LAB_0c93d356;
    while (func_0x0c6888b8(unaff_r4,0x2c), unaff_r4 = puVar3, puVar3 != (undefined4 *)0x0) {
      while( true ) {
        puVar2 = unaff_r4 + 2;
        puVar3 = (undefined4 *)*unaff_r4;
        if (-1 < (int)((uint)*(byte *)(unaff_r4 + 7) << 0x1f)) break;
LAB_0c93d356:
        func_0x0c6888b8(puVar2[7],puVar2[5] & 0xfffffffe);
        func_0x0c6888b8(unaff_r4,0x2c);
        unaff_r4 = puVar3;
        if (puVar3 == (undefined4 *)0x0) goto LAB_0c93d36e;
      }
    }
  }
LAB_0c93d36e:
  iVar1 = *unaff_r6;
  *unaff_r6 = 0;
  if (iVar1 != 0) {
    func_0x0c6888b8(iVar1,unaff_r6[1] << 2);
  }
  return;
}

