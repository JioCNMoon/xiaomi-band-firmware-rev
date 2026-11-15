/* A0000006320101051320004A494C494E @ 0xc367c2c */

void A0000006320101051320004A494C494E(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x14);
  *(undefined1 *)(unaff_r7 + 4) = 5;
  *(undefined4 *)(unaff_r7 + 5) = uVar2;
  iVar1 = func_0x0c12b5a0(unaff_r7 + 4,1,5);
  if (iVar1 != 5) {
    func_0x0c130d74(4,uRam0c367c78,uRam0c367c70,5);
  }
  uVar2 = *(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x18);
  *(undefined1 *)(unaff_r7 + 4) = 6;
  *(undefined4 *)(unaff_r7 + 5) = uVar2;
  iVar1 = func_0x0c12b5a0(unaff_r7 + 4,1,5);
  if (iVar1 != 5) {
    func_0x0c130d74(4,uRam0c367c78,uRam0c367c70,6);
  }
  *(uint *)(unaff_r7 + 5) = (uint)*(ushort *)(*(int *)(unaff_r4 + 8) + 0x1c);
  *(undefined1 *)(unaff_r7 + 4) = 7;
  iVar1 = func_0x0c12b5a0(unaff_r7 + 4,1,5);
  if (iVar1 != 5) {
    func_0x0c130d74(4,uRam0c367c78,uRam0c367c70,7);
  }
  *(uint *)(unaff_r7 + 5) = (uint)*(ushort *)(*(int *)(unaff_r4 + 8) + 0x1e);
  *(undefined1 *)(unaff_r7 + 4) = 8;
  iVar1 = func_0x0c12b5a0(unaff_r7 + 4,1,5);
  if (iVar1 != 5) {
    func_0x0c130d74(4,uRam0c367c78,uRam0c367c70,8);
  }
  iVar1 = *(int *)(unaff_r4 + 8);
  *(uint *)(unaff_r7 + 5) =
       (uint)*(byte *)(iVar1 + 0x21) << 8 | (uint)*(byte *)(iVar1 + 0x22) << 0x10 |
       (uint)*(byte *)(iVar1 + 0x20);
  *(undefined1 *)(unaff_r7 + 4) = 9;
  iVar1 = func_0x0c12b5a0(unaff_r7 + 4,1,5);
  if (iVar1 != 5) {
    func_0x0c130d74(4,uRam0c367c78,uRam0c367c70,9);
  }
  *(uint *)(unaff_r7 + 5) = (uint)*(byte *)(*(int *)(unaff_r4 + 8) + 0x23);
  *(undefined1 *)(unaff_r7 + 4) = 10;
  iVar1 = func_0x0c12b5a0(unaff_r7 + 4,1,5);
  if (iVar1 != 5) {
    func_0x0c130d74(4,uRam0c367c78,uRam0c367c70,10);
  }
  uVar2 = *(undefined4 *)(*(int *)(unaff_r4 + 8) + 8);
  func_0x0c67de50(*(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x14));
  func_0x0c130d74(6,uRam0c367c74,uRam0c367c70,uVar2);
  func_0x0c12aef4();
  return;
}

