//  @ 0xc1a681a  (thumb)

void FUN_0c1a681a(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  int unaff_r4;
  char cVar6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  float fVar7;
  
  *param_1 = unaff_r8;
  param_1[1] = unaff_r9;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[5] = 0;
  param_1[2] = unaff_r8;
  param_1[3] = unaff_r9;
  param_1[8] = unaff_r8;
  param_1[9] = unaff_r9;
  *(short *)(param_1 + 4) = (short)param_3;
  param_1[0xd] = param_2;
  param_1[6] = 0x7f3cbb;
  *(char *)(param_1 + 7) = (char)param_3;
  param_1[0x16] = param_3;
  if (*(int *)(unaff_r4 + 0x30) == 0) {
    uVar2 = func_0x0c4020cc();
    *(undefined4 *)(unaff_r4 + 0x30) = uVar2;
  }
  *(undefined1 *)(unaff_r4 + 0x34) = 1;
  if (*(char *)(unaff_r4 + 0x1be) == '\x01') {
    func_0x0c4064bc(*(undefined4 *)(unaff_r4 + 0x30),3);
    if (*(int *)(unaff_r4 + 0x18) != 0) {
      *(undefined1 *)(*(int *)(unaff_r4 + 0x18) + 0x70) = 3;
    }
    if (*(char *)(unaff_r4 + 0x35) != '\0') {
      uVar2 = 3;
LAB_0c1a6872:
      func_0x0c4064bc(*(undefined4 *)(unaff_r4 + 0x2c),uVar2);
    }
  }
  else {
    func_0x0c4064bc(*(undefined4 *)(unaff_r4 + 0x30),0);
    if (*(int *)(unaff_r4 + 0x18) != 0) {
      *(undefined1 *)(*(int *)(unaff_r4 + 0x18) + 0x70) = 0;
    }
    if (*(char *)(unaff_r4 + 0x35) != '\0') {
      uVar2 = 0;
      goto LAB_0c1a6872;
    }
  }
  if (cRam200be700 == '\0') {
    if (*(int *)(unaff_r4 + 0x18) != 0) {
      *(undefined1 *)(*(int *)(unaff_r4 + 0x18) + 0x70) = 0;
    }
    if (*(char *)(unaff_r4 + 0x34) != '\0') {
      func_0x0c4064bc(*(undefined4 *)(unaff_r4 + 0x30),0);
    }
    if (*(char *)(unaff_r4 + 0x35) == '\0') goto LAB_0c1a68a6;
    uVar2 = 0;
  }
  else {
    if (*(char *)(unaff_r4 + 0x34) != '\0') {
      func_0x0c4064bc(*(undefined4 *)(unaff_r4 + 0x30),1);
    }
    if (*(int *)(unaff_r4 + 0x18) != 0) {
      *(undefined1 *)(*(int *)(unaff_r4 + 0x18) + 0x70) = 1;
    }
    if (*(char *)(unaff_r4 + 0x35) == '\0') goto LAB_0c1a68a6;
    uVar2 = 1;
  }
  func_0x0c4064bc(*(undefined4 *)(unaff_r4 + 0x2c),uVar2);
LAB_0c1a68a6:
  uVar2 = func_0x0c181344();
  uVar2 = func_0x0c18135c(uVar2,4);
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  uVar2 = func_0x0c181344();
  uVar3 = func_0x0c18135c(uVar2,6);
  if (uVar3 == 0) {
    uVar3 = 0x3c;
  }
  func_0x0c181344();
  uVar2 = uRam200be404;
  cVar6 = cRam200be40d;
  if (cRam200be40d != '\0') {
    cVar6 = '\x01';
  }
  fVar7 = (float)bRam200be40c;
  cVar1 = *(char *)(unaff_r7 + 4);
  func_0x0c4677e8(fVar7,uRam200be404,*(undefined4 *)(unaff_r4 + 0x24),cVar1,cVar6);
  iVar4 = *(int *)(unaff_r4 + 0x24);
  if ((iVar4 != 0) && ((byte)uRam200be40e != 0)) {
    bVar5 = (byte)uRam200be40e;
    if ((byte)uRam200be40e < 100) {
      bVar5 = 100;
    }
    *(undefined1 *)(iVar4 + 0x1c) = 1;
    *(byte *)(iVar4 + 0x18) = bVar5;
    *(byte *)(iVar4 + 0x1a) = bVar5 - *(char *)(iVar4 + 0x19);
  }
  func_0x0c46b754((float)*(uint *)(unaff_r7 + 4),fVar7,uVar2,*(undefined4 *)(unaff_r4 + 0x30),cVar6)
  ;
  func_0x0c46b720(*(undefined4 *)(unaff_r4 + 0x30),uVar3 & 0xff);
  func_0x0c46b700(*(undefined4 *)(unaff_r4 + 0x30),-0x24 - cVar1);
  func_0x0c46b9f4(*(undefined4 *)(unaff_r4 + 0x30),0);
  func_0x0c46b998(*(undefined4 *)(unaff_r4 + 0x30));
  func_0x0c18795c();
  FUN_0c1a668c(unaff_r4 + 0x1f0);
  func_0x0c486028(uVar2);
  func_0x0c486028(fVar7);
  func_0x0c06b0e8(6,0x2c6784c8,0x2c676d30,cVar1);
  return;
}


