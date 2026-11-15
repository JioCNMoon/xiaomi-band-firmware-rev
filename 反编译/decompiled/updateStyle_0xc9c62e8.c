/* updateStyle @ 0xc9c62e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 updateStyle(void)

{
  undefined4 *puVar1;
  uint in_r3;
  int unaff_r4;
  
  if ((int)((_DAT_0c9c6334 >> (in_r3 & 0xff)) << 0x1f) < 0) {
    puVar1 = (undefined4 *)func_0x0c9c4e40(0x31,uRam0c9c632c);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *(undefined4 *)(unaff_r4 + 0x10);
      puVar1[1] = (undefined4 *)(unaff_r4 + 0x10);
      *(undefined4 **)(*(int *)(unaff_r4 + 0x10) + 4) = puVar1;
      *(undefined4 **)(unaff_r4 + 0x10) = puVar1;
    }
    func_0x0c9815d8(0x30,0,1);
    return 0;
  }
  func_0x0c130d74(3,uRam0c9c6328,uRam0c9c6324,uRam0c9c6320);
  return 0;
}

