// data_manager_unregister @ 0xc426df0  (thumb)

void data_manager_unregister(void)

{
  byte bVar1;
  undefined2 in_r3;
  int unaff_r4;
  
  *(undefined2 *)(unaff_r4 + 0x50) = in_r3;
  if ((((*(ushort *)(unaff_r4 + 0x50) & 3) == 3) &&
      ((int)((uint)*(byte *)(unaff_r4 + 0x56) << 0x19) < 0)) &&
     ((int)((uint)*(byte *)(unaff_r4 + 0x5a) << 0x1e) < 0)) {
    bVar1 = *(byte *)(unaff_r4 + 0x4e);
    func_0x0c3155fa();
    if ((bVar1 & 1) == 0) {
      func_0x0c30fe54(5);
    }
  }
  return;
}


