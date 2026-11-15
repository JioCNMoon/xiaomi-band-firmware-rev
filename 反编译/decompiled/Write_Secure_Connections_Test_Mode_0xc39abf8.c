/* Write_Secure_Connections_Test_Mode @ 0xc39abf8 */

void Write_Secure_Connections_Test_Mode(int param_1)

{
  byte bVar1;
  int iVar2;
  int unaff_r7;
  
  func_0x0c6888b8(param_1,param_1 << 4);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
    iVar2 = *(int *)(unaff_r7 + 0x3c);
    if (iVar2 == 0) {
      func_0x0c130d74(3,uRam0c39ac48,uRam0c39ac40);
      bVar1 = *(byte *)(unaff_r7 + 0x34);
      goto joined_r0x0c39ab84;
    }
  }
  else {
    iVar2 = unaff_r7 + 0x35;
  }
  func_0x0c12ac34(iVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
    iVar2 = *(int *)(unaff_r7 + 0x3c);
  }
  else {
    iVar2 = unaff_r7 + 0x35;
  }
  func_0x0c130d74(6,uRam0c39ac44,uRam0c39ac40,iVar2);
  bVar1 = *(byte *)(unaff_r7 + 0x34);
joined_r0x0c39ab84:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
  }
  return;
}

