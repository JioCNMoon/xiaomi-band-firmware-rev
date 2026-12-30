// get_layout_by_type @ 0xc168800  (thumb)

void get_layout_by_type(void)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  
  if (((int)((uint)*(byte *)(unaff_r4 + 0x6e) << 0x1e) < 0) && (*(int *)(unaff_r4 + 0x44) == 0)) {
    for (iVar6 = 0; iVar6 < *(int *)(unaff_r4 + 0x7c); iVar6 = iVar6 + 1) {
      FUN_0c14ae90();
    }
    for (iVar6 = 0; iVar5 = 0, iVar6 < *(int *)(unaff_r4 + 0x88); iVar6 = iVar6 + 1) {
      FUN_0c14ae90();
    }
    for (; iVar5 < *(int *)(unaff_r4 + 0x140); iVar5 = iVar5 + 1) {
      FUN_0c14ae90();
      *(undefined4 *)(*(int *)(unaff_r4 + 0x148) + iVar5 * 8 + 4) = 0;
    }
  }
  else {
    *(int *)(unaff_r10 + 0x28) = unaff_r10 + unaff_r11;
    func_0x0c4349f0(unaff_r10 + unaff_r11,*(undefined4 *)(unaff_r4 + 0x80),
                    *(int *)(unaff_r4 + 0x88) << 4);
    func_0x0c4349f0(*(int *)(unaff_r10 + 0x28) + *(int *)(unaff_r4 + 0x88) * 0x10,
                    *(undefined4 *)(unaff_r4 + 0x74),*(int *)(unaff_r4 + 0x7c) << 4);
  }
  *(short *)(unaff_r10 + 0x32) = (short)*(undefined4 *)(unaff_r4 + 0x7c);
  *(short *)(unaff_r10 + 0x30) = (short)*(undefined4 *)(unaff_r4 + 0x88);
  *(short *)(unaff_r10 + 0x34) = (short)*(undefined4 *)(unaff_r4 + 0x8c);
  FUN_0c14ad84();
  FUN_0c14ad84();
  iVar6 = *(int *)(unaff_r4 + 0x138);
  *(int *)(unaff_r10 + 0x40) = iVar6;
  if (iVar6 != 0) {
    *(int *)(unaff_r10 + 0x3c) = unaff_r10 + unaff_r8;
    func_0x0c4349f0(unaff_r10 + unaff_r8,*(undefined4 *)(unaff_r4 + 0x134),iVar6 << 3);
  }
  FUN_0c14ad84();
  *(undefined4 *)(unaff_r4 + 0x134) = 0;
  *(short *)(unaff_r10 + 0x36) = (short)*(undefined4 *)(unaff_r7 + 0x1c);
  if ((int)((uint)*(byte *)(unaff_r4 + 0x6e) << 0x1e) < 0) {
    FUN_0c14ae90();
    resource_manager_get_cur_theme_color_group_count(unaff_r4 + 0x174);
  }
  else {
    *(byte *)(unaff_r10 + 0x1a) = *(byte *)(unaff_r10 + 0x1a) | 4;
    *(undefined4 *)(unaff_r10 + 0x48) = *(undefined4 *)(unaff_r4 + 0x16c);
    *(undefined4 *)(unaff_r10 + 0x4c) = *(undefined4 *)(unaff_r4 + 0x170);
    iVar6 = FUN_0c14e1ae();
    *(int *)(unaff_r10 + 0x58) = iVar6;
    if (iVar6 == 0) {
      *(undefined4 *)(unaff_r10 + 0x58) = *(undefined4 *)(unaff_r4 + 0x174);
    }
    *(undefined4 *)(unaff_r10 + 0x54) = *(undefined4 *)(unaff_r4 + 0x178);
    *(undefined4 *)(unaff_r10 + 0x5c) = *(undefined4 *)(unaff_r4 + 0x18c);
    *(undefined4 *)(unaff_r10 + 0x50) = *(undefined4 *)(unaff_r4 + 400);
  }
  if (*(int *)(unaff_r4 + 0xcc) != unaff_r4 + 0xd0) {
    FUN_0c14ad84();
  }
  iVar6 = *(int *)(unaff_r4 + 0x140);
  *(int *)(unaff_r10 + 0x44) = iVar6;
  if (iVar6 != 0) {
    *(int *)(unaff_r10 + 0x2c) = unaff_r10 + unaff_r6;
    func_0x0c4349f0(unaff_r10 + unaff_r6,*(undefined4 *)(unaff_r4 + 0x148),iVar6 << 3);
  }
  FUN_0c14ad84();
  *(undefined4 *)(unaff_r4 + 0x148) = 0;
  bVar2 = *(byte *)(unaff_r10 + 0x19);
  bVar3 = (byte)*(undefined4 *)(unaff_r4 + 0x34) & 1;
  *(byte *)(unaff_r10 + 0x19) = bVar2 & 0xfe | bVar3;
  *(byte *)(unaff_r10 + 0x19) = bVar2 & 0xfc | bVar3 | (byte)((*(uint *)(unaff_r4 + 0x38) & 1) << 1)
  ;
  *(undefined1 *)(unaff_r10 + 0x18) = *(undefined1 *)(unaff_r4 + 0x6e);
  bVar2 = *(byte *)(unaff_r10 + 0x19);
  bVar3 = (byte)((*(uint *)(unaff_r4 + 0x60) & 1) << 2);
  *(byte *)(unaff_r10 + 0x19) = bVar2 & 0xfb | bVar3;
  *(byte *)(unaff_r10 + 0x19) = bVar2 & 0xcb | bVar3 | (byte)((*(byte *)(unaff_r4 + 0x6c) & 3) << 4)
  ;
  if (*(int *)(unaff_r4 + 0xb4) < 0) {
    uVar7 = *(uint *)(unaff_r4 + 0xb8);
    if (uVar7 != 0) {
      uVar7 = 1;
    }
  }
  else {
    uVar7 = 1;
  }
  bVar2 = *(byte *)(unaff_r10 + 0x19);
  bVar4 = (byte)((uVar7 & 1) << 3);
  *(byte *)(unaff_r10 + 0x19) = bVar2 & 0xf7 | bVar4;
  bVar3 = (byte)((*(uint *)(unaff_r4 + 0x50) & 1) << 6);
  *(byte *)(unaff_r10 + 0x19) = bVar2 & 0xb7 | bVar4 | bVar3;
  *(byte *)(unaff_r10 + 0x19) =
       bVar2 & 0x37 | bVar4 | bVar3 | (byte)((*(uint *)(unaff_r4 + 0x54) & 1) << 7);
  bVar2 = *(byte *)(unaff_r10 + 0x1a);
  bVar4 = (byte)*(undefined4 *)(unaff_r4 + 0x58) & 1;
  *(byte *)(unaff_r10 + 0x1a) = bVar2 & 0xfe | bVar4;
  bVar3 = (byte)((*(uint *)(unaff_r4 + 0x5c) & 1) << 1);
  *(byte *)(unaff_r10 + 0x1a) = bVar2 & 0xfc | bVar4 | bVar3;
  *(byte *)(unaff_r10 + 0x1a) =
       bVar2 & 0xf4 | bVar4 | bVar3 | (byte)((*(uint *)(unaff_r4 + 0x68) & 1) << 3);
  *unaff_r5 = *unaff_r5 + 1;
  *(int **)(unaff_r10 + 0x38) = unaff_r5;
  iVar5 = unaff_r5[6];
  *(undefined1 *)(unaff_r10 + 4) = 1;
  piVar1 = (int *)(iVar5 + 0x50);
  iVar6 = *piVar1;
  *(int *)(iVar6 + 4) = unaff_r10 + 8;
  *(int *)(unaff_r10 + 8) = iVar6;
  *(int **)(unaff_r10 + 0xc) = piVar1;
  *(int *)(iVar5 + 0x50) = unaff_r10 + 8;
  if (*(int *)(unaff_r4 + 4) != 0) {
    FUN_0c14ac2e(unaff_r4 + 0x18);
  }
  FUN_0c14ad84();
  return;
}


