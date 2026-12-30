// on_destroy @ 0xc1998fa  (thumb)

void on_destroy(void)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int iVar5;
  undefined8 uVar6;
  
  if (in_r3 != 0) {
    *(short *)(*(int *)(unaff_r4 + 0xc) + 0xce) = (short)in_r3;
    *(int *)(unaff_r4 + 0x2c) = *(int *)(unaff_r4 + 0x2c) + 1;
  }
  uVar1 = *(ushort *)(unaff_r5 + 0xc);
  if ((uVar1 < *(ushort *)(*(int *)(unaff_r4 + 0xc) + 0xce)) && (uVar1 != 0)) {
    *(ushort *)(*(int *)(unaff_r4 + 0xc) + 0xce) = uVar1;
  }
  if (*(short *)(unaff_r5 + 10) != 0) {
    uVar4 = *(int *)(unaff_r4 + 0x30) + 1;
    *(uint *)(unaff_r4 + 0x30) = uVar4;
    iVar5 = *(int *)(unaff_r4 + 0xc);
    uVar3 = (uint)*(ushort *)(unaff_r5 + 10) + *(int *)(unaff_r4 + 0x34);
    *(uint *)(unaff_r4 + 0x34) = uVar3;
    uVar6 = func_0x0c486028((float)uVar3 / (float)uVar4);
    func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
    uVar2 = func_0x0c486688();
    *(undefined2 *)(iVar5 + 0xc6) = uVar2;
  }
  if (*(ushort *)(*(int *)(unaff_r4 + 0xc) + 0xca) < *(ushort *)(unaff_r5 + 10)) {
    *(ushort *)(*(int *)(unaff_r4 + 0xc) + 0xca) = *(ushort *)(unaff_r5 + 10);
  }
  if ((*(short *)(unaff_r5 + 10) != 0) && (*(int *)(unaff_r4 + 0x38) == 0)) {
    *(short *)(*(int *)(unaff_r4 + 0xc) + 200) = *(short *)(unaff_r5 + 10);
    *(int *)(unaff_r4 + 0x38) = *(int *)(unaff_r4 + 0x38) + 1;
  }
  uVar1 = *(ushort *)(unaff_r5 + 10);
  if ((uVar1 < *(ushort *)(*(int *)(unaff_r4 + 0xc) + 200)) && (uVar1 != 0)) {
    *(ushort *)(*(int *)(unaff_r4 + 0xc) + 200) = uVar1;
  }
  if (*(short *)(unaff_r5 + 8) != 0) {
    uVar4 = *(int *)(unaff_r4 + 0x40) + 1;
    *(uint *)(unaff_r4 + 0x40) = uVar4;
    iVar5 = *(int *)(unaff_r4 + 0xc);
    uVar3 = (uint)*(ushort *)(unaff_r5 + 8) + *(int *)(unaff_r4 + 0x3c);
    *(uint *)(unaff_r4 + 0x3c) = uVar3;
    uVar6 = func_0x0c486028((float)uVar3 / (float)uVar4);
    func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
    uVar2 = func_0x0c486688();
    *(undefined2 *)(iVar5 + 0xc0) = uVar2;
  }
  if (*(ushort *)(*(int *)(unaff_r4 + 0xc) + 0xc4) < *(ushort *)(unaff_r5 + 8)) {
    *(ushort *)(*(int *)(unaff_r4 + 0xc) + 0xc4) = *(ushort *)(unaff_r5 + 8);
  }
  if ((*(short *)(unaff_r5 + 8) != 0) && (*(int *)(unaff_r4 + 0x44) == 0)) {
    *(short *)(*(int *)(unaff_r4 + 0xc) + 0xc2) = *(short *)(unaff_r5 + 8);
    *(int *)(unaff_r4 + 0x44) = *(int *)(unaff_r4 + 0x44) + 1;
  }
  uVar1 = *(ushort *)(unaff_r5 + 8);
  if ((uVar1 < *(ushort *)(*(int *)(unaff_r4 + 0xc) + 0xc2)) && (uVar1 != 0)) {
    *(ushort *)(*(int *)(unaff_r4 + 0xc) + 0xc2) = uVar1;
  }
  *(undefined2 *)(*(int *)(unaff_r4 + 8) + 0x2e) = *(undefined2 *)(unaff_r5 + 10);
  *(undefined2 *)(*(int *)(unaff_r4 + 8) + 0x30) = *(undefined2 *)(unaff_r5 + 0xc);
  uVar2 = *(undefined2 *)(unaff_r5 + 8);
  *(undefined2 *)(*(int *)(unaff_r4 + 8) + 0x2c) = uVar2;
  *(undefined2 *)(*(int *)(unaff_r4 + 0x10) + 0x6c) = uVar2;
  *(undefined2 *)(*(int *)(unaff_r4 + 0x10) + 0x70) = *(undefined2 *)(unaff_r5 + 0xc);
  *(undefined2 *)(*(int *)(unaff_r4 + 0x10) + 0x6e) = *(undefined2 *)(unaff_r5 + 10);
  func_0x0c06b0e8(7,0x2c674e87,0x2c674d55,*(undefined4 *)(unaff_r4 + 0x30));
  func_0x0c06b0e8(7,0x2c674eb8,0x2c674d55,*(undefined4 *)(unaff_r4 + 0x24));
  func_0x0c06b0e8(7,0x2c674eec,0x2c674d55,*(undefined4 *)(unaff_r4 + 0x40));
  return;
}


