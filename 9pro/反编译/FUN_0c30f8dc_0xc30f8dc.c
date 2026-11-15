//  @ 0xc30f8dc  (thumb)

void FUN_0c30f8dc(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  byte in_r3;
  byte bVar7;
  int unaff_r4;
  undefined4 *unaff_r5;
  uint uVar8;
  undefined4 *unaff_r7;
  int unaff_r8;
  char in_NG;
  bool bVar9;
  
  if (in_NG == '\0') {
    in_r3 = in_r3 & 0xbf;
  }
  if (in_NG == '\0') {
    *(byte *)(unaff_r4 + 5) = in_r3;
  }
  if (-1 < (int)((uint)*(byte *)((int)unaff_r5 + 0xf7) << 0x1c)) {
    *(byte *)(unaff_r4 + 6) = *(byte *)(unaff_r4 + 6) & 0xc0;
    *(byte *)(unaff_r4 + 7) = *(byte *)(unaff_r4 + 7) & 0xe3;
  }
  bVar7 = *(byte *)(unaff_r5 + 0x3e);
  bVar9 = -1 < (int)((uint)bVar7 << 0x1f);
  if (bVar9) {
    bVar7 = *(byte *)(unaff_r4 + 6) & 0x7f;
  }
  if (bVar9) {
    *(byte *)(unaff_r4 + 6) = bVar7;
  }
  bVar7 = *(byte *)(unaff_r5 + 0x3d);
  bVar9 = -1 < (char)bVar7;
  if (bVar9) {
    bVar7 = *(byte *)(unaff_r4 + 5) & 0xe7;
  }
  if (bVar9) {
    *(byte *)(unaff_r4 + 5) = bVar7;
  }
  if (-1 < *(char *)(unaff_r5 + 0x3e)) {
    *(byte *)(unaff_r4 + 4) = *(byte *)(unaff_r4 + 4) & 0xfb;
    *(byte *)(unaff_r4 + 7) = *(byte *)(unaff_r4 + 7) & 0xef;
  }
  iVar4 = func_0x0c3186b4();
  if (iVar4 == 0) {
    *(byte *)(unaff_r4 + 7) = *(byte *)(unaff_r4 + 7) & 0xfe;
  }
  iVar4 = func_0x0c3186b4();
  if (iVar4 == 0) {
    *(byte *)(unaff_r4 + 5) = *(byte *)(unaff_r4 + 5) & 0x7f;
  }
  if (-1 < (int)((uint)*(byte *)((int)unaff_r5 + 0xf5) << 0x19)) {
    *(byte *)(unaff_r4 + 7) = *(byte *)(unaff_r4 + 7) & 0xdf;
  }
  uVar8 = *(byte *)(unaff_r8 + 0x17) & 1;
  if ((*(byte *)(unaff_r8 + 0x17) & 1) == 0) {
    if (unaff_r4 != 0) {
      bVar7 = FUN_0c30f132();
      uVar8 = (uint)bVar7;
    }
  }
  else {
    uVar8 = (uint)*(byte *)(unaff_r8 + 0x10);
  }
  puVar3 = (undefined1 *)func_0x0c071170(uVar8 + 4);
  *puVar3 = 1;
  puVar3[2] = (char)((ushort)*(undefined2 *)(unaff_r8 + 0x14) >> 8);
  uVar1 = *(undefined2 *)(unaff_r8 + 0x14);
  puVar3[3] = (char)uVar8;
  puVar3[1] = (char)uVar1;
  if (unaff_r4 != 0) {
    if ((int)((uint)*(byte *)(unaff_r8 + 0x17) << 0x1f) < 0) {
      func_0x0c4349f0();
    }
    else {
      FUN_0c30f330();
    }
  }
  uVar1 = uRam2c6f69a0;
  if ((int)((uint)*(byte *)(unaff_r8 + 0x17) << 0x1c) < 0) {
    uVar2 = *(undefined2 *)(unaff_r8 + 0x14);
    *unaff_r7 = uRam2c6f699c;
    *(char *)((int)unaff_r7 + 3) = (char)uVar2;
    *(undefined2 *)(unaff_r7 + 1) = uVar1;
    *(char *)(unaff_r7 + 1) = (char)((ushort)uVar2 >> 8);
    puVar5 = (undefined4 *)func_0x0c071170(0xc);
    *puVar5 = unaff_r5;
    uVar6 = func_0x0c071170(6);
    puVar5[1] = uVar6;
    func_0x0c4349f0();
    puVar5[2] = puVar5[1] + 6;
    FUN_0c30ef08(uRam200d4e84,&UNK_0c3977d1,&UNK_0c3977d1,puVar5);
  }
  else {
    (**(code **)(unaff_r5[1] + 0xc))(*unaff_r5,puVar3,uVar8 + 4);
  }
  func_0x0c070790(puVar3);
  return;
}


