//  @ 0xc3d6e64  (thumb)

undefined4 FUN_0c3d6e64(void)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  undefined4 unaff_r9;
  
  uVar1 = *(undefined2 *)(unaff_r6 + 0x90);
  iVar2 = FUN_0c3d3c60();
  if (-1 < iVar2) {
    *(undefined2 *)(unaff_r6 + 0x90) = uVar1;
    func_0x0c46df08();
    if ((-1 < (int)((uint)*(byte *)(unaff_r4 + 0x94) << 0x1f)) ||
       (iVar2 = FUN_0c3d40c8(), -1 < iVar2)) {
      func_0x0c46fe78();
      func_0x0c3db524();
      func_0x0c3dbf10();
      return unaff_r9;
    }
  }
  func_0x0c3db524();
  func_0x0c3dbf10();
  return 0xffffffff;
}


