// scrollable_add_cb @ 0xc1abc8a  (thumb)

void scrollable_add_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,short param_4)

{
  undefined1 uVar1;
  short sVar2;
  char cVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  short *unaff_r4;
  short *unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  int unaff_r9;
  short *unaff_r10;
  int unaff_r11;
  bool bVar7;
  undefined8 unaff_d9;
  
  while( true ) {
    *(short *)(unaff_r11 + 0x2ea) = *(short *)(unaff_r11 + 0x2ea) + param_4;
    func_0x0c06b0e8(6,param_2,param_3);
    param_2 = 0x2c67960c;
    param_3 = 0x2c676d30;
    if (unaff_r10 == unaff_r5) break;
    unaff_r5 = unaff_r5 + 1;
    param_4 = *unaff_r5;
  }
  uVar4 = 0;
  do {
    unaff_r4 = unaff_r4 + 1;
    uVar4 = uVar4 + *unaff_r4;
  } while (unaff_r10 != unaff_r4);
  if (uVar4 < 0xd2) {
    cVar3 = '\0';
  }
  else if (uVar4 < 0x1ea) {
    cVar3 = '\x01';
  }
  else {
    bVar7 = uVar4 < 0x3d4;
    if (bVar7) {
      uVar4 = 2;
    }
    cVar3 = (char)uVar4;
    if (!bVar7) {
      cVar3 = '\x03';
    }
  }
  *(char *)(unaff_r11 + 0x2fa) = cVar3 + '\x01';
  uVar5 = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined1 *)(unaff_r11 + 0x304) = unaff_r6;
  *(undefined4 *)(unaff_r11 + 0x300) = uVar5;
  *(undefined1 *)(unaff_r11 + 0x305) = unaff_r8;
  if ((unaff_r9 != 0) && (*(short *)(unaff_r11 + 0x210) == 1)) {
    uVar1 = *(undefined1 *)(unaff_r11 + 0x315);
    *(char *)(unaff_r11 + 0x315) = (char)unaff_r9;
    *(undefined1 *)(unaff_r11 + 0x314) = uVar1;
    *(char *)(unaff_r11 + 0x316) = (char)*(undefined4 *)(unaff_r7 + 0x1c);
  }
  sVar2 = *(short *)(unaff_r7 + 300);
  *(undefined4 *)(unaff_r11 + 0x308) = *(undefined4 *)(unaff_r7 + 0x20);
  iVar6 = 0;
  do {
    if (sVar2 != 0) {
      *(undefined2 *)(unaff_r11 + 0x30c + iVar6 * 2) = *(undefined2 *)(unaff_r7 + iVar6 * 2 + 300);
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 4);
  *(int *)(unaff_r11 + 0x318) = (int)((ulonglong)unaff_d9 >> 0x20);
  *(int *)(unaff_r11 + 0x31c) = (int)unaff_d9;
  (**(code **)(*piRam200be704 + 4))();
  draw_point();
  return;
}


