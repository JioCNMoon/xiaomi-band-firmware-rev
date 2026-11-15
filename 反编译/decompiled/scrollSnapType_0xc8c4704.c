/* scrollSnapType @ 0xc8c4704 */

void scrollSnapType(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_r4;
  undefined4 *puVar3;
  int *unaff_r6;
  
  if (unaff_r4 != (undefined4 *)0x0) {
    puVar2 = unaff_r4 + 2;
    puVar3 = (undefined4 *)*unaff_r4;
    if ((int)((uint)*(byte *)(unaff_r4 + 2) << 0x1f) < 0) goto LAB_0c8c472a;
    while (func_0x0c6888b8(unaff_r4,0x1c), unaff_r4 = puVar3, puVar3 != (undefined4 *)0x0) {
      while( true ) {
        puVar2 = unaff_r4 + 2;
        puVar3 = (undefined4 *)*unaff_r4;
        if (-1 < (int)((uint)*(byte *)(unaff_r4 + 2) << 0x1f)) break;
LAB_0c8c472a:
        func_0x0c6888b8(puVar2[2],unaff_r4[2] & 0xfffffffe);
        func_0x0c6888b8(unaff_r4,0x1c);
        unaff_r4 = puVar3;
        if (puVar3 == (undefined4 *)0x0) goto LAB_0c8c4742;
      }
    }
  }
LAB_0c8c4742:
  iVar1 = *unaff_r6;
  *unaff_r6 = 0;
  if (iVar1 != 0) {
    func_0x0c6888b8(iVar1,unaff_r6[1] << 2);
  }
  return;
}

