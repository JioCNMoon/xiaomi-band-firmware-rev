// FUN_0c5317f4 @ 0xc5317f4  (thumb)

void FUN_0c5317f4(void)

{
  undefined2 uVar1;
  int in_r3;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  if (in_r3 <= unaff_r6) {
    func_0x0c4c8960();
    return;
  }
  func_0x0c4c91b0();
  func_0x0c4c81b8();
  func_0x0c4c8e30();
  iVar2 = *(int *)(*(int *)(unaff_r5 + 0x54) + unaff_r6 * 4);
  uVar1 = *(undefined2 *)(*(int *)(unaff_r5 + 0x54) + unaff_r6 * 4);
  if (iVar2 == 1) {
    func_0x0c4c7d08();
    return;
  }
  *(char *)(unaff_r7 + 6) = (char)((uint)iVar2 >> 0x10);
  *(undefined2 *)(unaff_r7 + 4) = uVar1;
  func_0x0c4c85c8();
  func_0x0c4c7d08();
  return;
}


