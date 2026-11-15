/* widget12_update @ 0xc86fcf4 */

void widget12_update(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint in_r3;
  uint uVar5;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  uint *unaff_r11;
  bool bVar6;
  undefined8 uVar7;
  
  *(uint *)(unaff_r7 + 0x1c) = in_r3 & 0xfffffff0;
  uVar4 = func_0x0c6896b8(in_r3 & 0xfffffff0);
  uVar5 = *(uint *)(unaff_r7 + 0x1c);
  unaff_r11[1] = unaff_r9;
  unaff_r11[2] = uVar4;
  *unaff_r11 = uVar5 | 1;
  uVar7 = func_0x0c4c89d4(uVar4,*(undefined4 *)(unaff_r7 + 0x10));
  uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
  *(undefined1 *)((int)uVar7 + unaff_r9) = 0;
  bVar6 = (int)((uint)(byte)*unaff_r11 << 0x1f) < 0;
  if (bVar6) {
    uVar4 = unaff_r11[2];
  }
  if (!bVar6) {
    uVar4 = unaff_r7 + 0x3d;
  }
  uVar4 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))(*(int **)(unaff_r7 + 0x18),uVar4);
  if (uVar4 == unaff_r9) {
    if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
      func_0x0c6888b8(unaff_r11[2],*unaff_r11 & 0xfffffffe);
    }
    iVar2 = *(int *)(unaff_r7 + 0xc) - *(int *)(unaff_r7 + 0x14);
    if ((iVar2 < 1) ||
       (iVar3 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x30))
                          (*(int **)(unaff_r7 + 0x18),*(int *)(unaff_r7 + 0x14),iVar2),
       iVar2 == iVar3)) {
      *(undefined4 *)(unaff_r10 + 0xc) = 0;
      goto code_r0x0c86f976;
    }
  }
  else if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r11[2],*unaff_r11 & 0xfffffffe);
  }
  iVar2 = *(int *)(*(int *)(unaff_r7 + 0xe0) + -0xc) + unaff_r7 + 0xe0;
  func_0x0c14bde8(iVar2,*(uint *)(iVar2 + 0x10) | 5);
code_r0x0c86f976:
  func_0x0c14dbec(unaff_r7 + 0x28);
  func_0x0c14e0bc();
  if ((int)((uint)*(byte *)(unaff_r5 + 0xd0) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r5 + 0xd8),*(uint *)(unaff_r5 + 0xd0) & 0xfffffffe);
  }
  uVar4 = unaff_r11[1];
  uVar5 = unaff_r11[2];
  *(uint *)(unaff_r5 + 0xd0) = *unaff_r11;
  *(uint *)(unaff_r5 + 0xd4) = uVar4;
  *(uint *)(unaff_r5 + 0xd8) = uVar5;
  bVar6 = (int)((uint)*(byte *)(unaff_r5 + 0xd0) << 0x1f) < 0;
  if (bVar6) {
    unaff_r5 = *(int *)(unaff_r5 + 0xd8);
  }
  *(undefined4 *)(unaff_r7 + 0xe4) = uRam0c86fad0;
  if (!bVar6) {
    unaff_r5 = unaff_r5 + 0xd1;
  }
  *(undefined4 *)(unaff_r7 + 0xd8) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x118) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0xe0) = unaff_r6;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x104) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x10c),*(uint *)(unaff_r7 + 0x104) & 0xfffffffe);
  }
  func_0x0c14c440(unaff_r7 + 0xe4);
  func_0x0c14e088(*(undefined4 *)(unaff_r7 + 0x20),uRam0c86fad4);
  func_0x0c14c2b8(unaff_r7 + 0x118);
  **(int **)(unaff_r7 + 0x24) = unaff_r5;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
  }
  uVar1 = uRam0c86fad0;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x88) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x54) = uVar1;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x74) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x7c),*(uint *)(unaff_r7 + 0x74) & 0xfffffffe);
  }
  func_0x0c14c440(unaff_r7 + 0x54);
  func_0x0c14e088(unaff_r7 + 0x48,uRam0c86fad4);
  func_0x0c14c2b8(unaff_r7 + 0x88);
  return;
}

