// update_battery @ 0xc1f21cc  (thumb)

void update_battery(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 in_r3;
  undefined4 uVar3;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x48) = in_r3;
  uVar1 = *(undefined4 *)(unaff_r7 + 0xc);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
  *unaff_r5 = *(undefined4 *)(unaff_r7 + 8);
  unaff_r5[1] = uVar1;
  unaff_r5[2] = uVar2;
  unaff_r5[3] = uVar3;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x1c);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x20);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
  unaff_r5[4] = *(undefined4 *)(unaff_r7 + 0x18);
  unaff_r5[5] = uVar1;
  unaff_r5[6] = uVar2;
  unaff_r5[7] = uVar3;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x2c);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x30);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
  unaff_r5[8] = *(undefined4 *)(unaff_r7 + 0x28);
  unaff_r5[9] = uVar1;
  unaff_r5[10] = uVar2;
  unaff_r5[0xb] = uVar3;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x3c);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x40);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x44);
  unaff_r5[0xc] = *(undefined4 *)(unaff_r7 + 0x38);
  unaff_r5[0xd] = uVar1;
  unaff_r5[0xe] = uVar2;
  unaff_r5[0xf] = uVar3;
  func_0x0c2f40fc(unaff_r7 + 0x48);
  func_0x0c06b0e8(6,0x2c68a3ed,0x2c685446,0x2c68d0d4);
  return;
}


