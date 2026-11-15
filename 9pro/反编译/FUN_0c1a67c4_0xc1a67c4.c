//  @ 0xc1a67c4  (thumb)

void FUN_0c1a67c4(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    func_0x0c3ffae4();
    func_0x0c187988(param_1,0x2c5eba9c,0x19,0);
  }
  puVar1 = (undefined4 *)func_0x0c18b3d0(0x60);
  *(undefined4 **)(param_1 + 0x24) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 0x15) = 1;
    *(undefined1 *)(puVar1 + 0x11) = 0x21;
    puVar1[0x12] = 0x431b0000;
    puVar1[0x13] = 0x42340000;
    puVar1[0x14] = 0x3f333333;
    puVar1[10] = 0x3c4f37c0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[5] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    *(undefined2 *)(puVar1 + 4) = 0;
    puVar1[0xd] = 0x50000;
    puVar1[6] = 0x7f3cbb;
    *(undefined1 *)(puVar1 + 7) = 0;
    puVar1[0x16] = 0;
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar2 = func_0x0c4020cc();
    *(undefined4 *)(param_1 + 0x30) = uVar2;
  }
  *(undefined1 *)(param_1 + 0x34) = 1;
  if (*(char *)(param_1 + 0x1be) == '\x01') {
    func_0x0c4064bc(*(undefined4 *)(param_1 + 0x30),3);
    if (*(int *)(param_1 + 0x18) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x70) = 3;
    }
    if (*(char *)(param_1 + 0x35) != '\0') {
      uVar2 = 3;
LAB_0c1a6872:
      func_0x0c4064bc(*(undefined4 *)(param_1 + 0x2c),uVar2);
    }
  }
  else {
    func_0x0c4064bc(*(undefined4 *)(param_1 + 0x30),0);
    if (*(int *)(param_1 + 0x18) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x70) = 0;
    }
    if (*(char *)(param_1 + 0x35) != '\0') {
      uVar2 = 0;
      goto LAB_0c1a6872;
    }
  }
  if (cRam200be700 == '\0') {
    if (*(int *)(param_1 + 0x18) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x70) = 0;
    }
    if (*(char *)(param_1 + 0x34) != '\0') {
      func_0x0c4064bc(*(undefined4 *)(param_1 + 0x30),0);
    }
    if (*(char *)(param_1 + 0x35) == '\0') goto LAB_0c1a68a6;
    uVar2 = 0;
  }
  else {
    if (*(char *)(param_1 + 0x34) != '\0') {
      func_0x0c4064bc(*(undefined4 *)(param_1 + 0x30),1);
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x70) = 1;
    }
    if (*(char *)(param_1 + 0x35) == '\0') goto LAB_0c1a68a6;
    uVar2 = 1;
  }
  func_0x0c4064bc(*(undefined4 *)(param_1 + 0x2c),uVar2);
LAB_0c1a68a6:
  uVar2 = func_0x0c181344();
  uVar3 = func_0x0c18135c(uVar2,4);
  uVar2 = func_0x0c181344();
  uVar4 = func_0x0c18135c(uVar2,6);
  if (uVar4 == 0) {
    uVar4 = 0x3c;
  }
  func_0x0c181344();
  uVar2 = uRam200be404;
  uVar7 = (uint)bRam200be40d;
  if (uVar7 != 0) {
    uVar7 = 1;
  }
  fVar9 = (float)bRam200be40c;
  uVar8 = uVar3 & 0xff;
  func_0x0c4677e8(fVar9,uRam200be404,*(undefined4 *)(param_1 + 0x24),uVar8,uVar7);
  iVar5 = *(int *)(param_1 + 0x24);
  if ((iVar5 != 0) && ((byte)uRam200be40e != 0)) {
    bVar6 = (byte)uRam200be40e;
    if ((byte)uRam200be40e < 100) {
      bVar6 = 100;
    }
    *(undefined1 *)(iVar5 + 0x1c) = 1;
    *(byte *)(iVar5 + 0x18) = bVar6;
    *(byte *)(iVar5 + 0x1a) = bVar6 - *(char *)(iVar5 + 0x19);
  }
  func_0x0c46b754((float)uVar3,fVar9,uVar2,*(undefined4 *)(param_1 + 0x30),uVar7);
  func_0x0c46b720(*(undefined4 *)(param_1 + 0x30),uVar4 & 0xff);
  func_0x0c46b700(*(undefined4 *)(param_1 + 0x30),0xdc - uVar8 & 0xff);
  func_0x0c46b9f4(*(undefined4 *)(param_1 + 0x30),0);
  func_0x0c46b998(*(undefined4 *)(param_1 + 0x30));
  func_0x0c18795c(param_1,0x2c5eba9c,0x19,200000,0);
  FUN_0c1a668c(param_1 + 0x1f0);
  uVar3 = (uint)uRam200be40e;
  uVar10 = func_0x0c486028(uVar2);
  uVar11 = func_0x0c486028(fVar9);
  func_0x0c06b0e8(6,0x2c6784c8,0x2c676d30,uVar8,uVar11,uVar10,uVar7,uVar4,uVar3);
  return;
}


