//  @ 0xc3d6d68  (thumb)

undefined4 FUN_0c3d6d68(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 *unaff_r7;
  int *unaff_r11;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  func_0x0c06b0e8(6,0x2c6c8188,0x2c69dc67,0x2c75447d);
  func_0x0c3d2c60(unaff_r7[1],*unaff_r7);
  if (((int)((uint)*(byte *)(unaff_r4 + 0x94) << 0x1e) < 0) &&
     (iVar1 = FUN_0c3d4044(unaff_r4 + 0x40), iVar1 < 0)) {
    func_0x0c06b0e8(3,0x2c752a3e,0x2c69dc67,0x2c75447d);
  }
  else if (((*(ushort *)(unaff_r4 + 0x94) & 0x103) == 0) || (iVar1 = FUN_0c3d40c8(), -1 < iVar1)) {
    puVar2 = (undefined4 *)func_0x0c07110c(1,0xc4);
    if (puVar2 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c752a80,0x2c69dc67,0x2c754385);
    }
    else {
      iVar1 = FUN_0c3d3c60();
      if (-1 < iVar1) {
        iVar1 = *unaff_r11;
        *puVar2 = *(undefined4 *)(iVar1 + 0x70);
        puVar2[1] = (undefined4 *)(iVar1 + 0x70);
        *(undefined4 **)(*(int *)(iVar1 + 0x70) + 4) = puVar2;
        *(undefined4 **)(iVar1 + 0x70) = puVar2;
      }
    }
    unaff_r7[1] = unaff_r4 + 0x40;
    func_0x0c46df08();
    func_0x0c46fe78();
    func_0x0c3db524();
    func_0x0c3dbf10();
    return 0;
  }
  func_0x0c3db524();
  func_0x0c3dbf10();
  return 0xffffffff;
}


