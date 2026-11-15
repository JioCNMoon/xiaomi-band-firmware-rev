/* transformOrigin @ 0xc8c5f84 */

void transformOrigin(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  int *unaff_r5;
  int unaff_r7;
  
  uVar1 = func_0x0ca00e5c();
  *(char *)(unaff_r7 + 0xb) = (char)uVar1;
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  func_0x0c9712ac((undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 8));
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  uVar1 = *(undefined4 *)(unaff_r7 + 0x10);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r4 + 0xd0) = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar1;
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar2;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar3 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar3 = unaff_r4 + 0xd1;
  }
  *unaff_r5 = iVar3;
  return;
}

