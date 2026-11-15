/* media_protocol_send_storage_info @ 0xc94a964 */

void media_protocol_send_storage_info(undefined4 param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
  func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x44),param_2 & 0xfffffffe);
  iVar2 = *(int *)(*(int *)(unaff_r7 + 0x50) + -0xc) + unaff_r7 + 0x50;
  func_0x0c14bde8(iVar2,*(uint *)(iVar2 + 0x10) | 5);
  func_0x0c14dbec(unaff_r7 + 0x28);
  func_0x0c14e0bc();
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  uVar3 = unaff_r5[1];
  uVar4 = unaff_r5[2];
  *(undefined4 *)(unaff_r4 + 0xd0) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar3;
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar4;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar2 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar2 = unaff_r4 + 0xd1;
  }
  *(undefined4 *)(unaff_r7 + 0x54) = uRam0c94a9a8;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x88) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r11;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x74) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x7c),*(uint *)(unaff_r7 + 0x74) & 0xfffffffe);
  }
  func_0x0c14c440(unaff_r7 + 0x54);
  func_0x0c14e088(unaff_r7 + 0x48,uRam0c94a9ac);
  func_0x0c14c2b8(unaff_r7 + 0x88);
  bVar1 = *(byte *)(unaff_r7 + 0x30);
  **(int **)(unaff_r7 + 0x1c) = iVar2;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    return;
  }
  return;
}

