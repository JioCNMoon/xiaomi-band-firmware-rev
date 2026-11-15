//  @ 0xc30f620  (thumb)

void FUN_0c30f620(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  byte *unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  bool bVar9;
  
  if (unaff_r6 < 0x2008) {
    if (unaff_r6 == 0x2001) {
      if ((int)((uint)*(byte *)((int)unaff_r5 + 0x109) << 0x1e) < 0) {
        *unaff_r4 = *unaff_r4 | 0x20;
      }
      if ((int)((uint)*(byte *)((int)unaff_r5 + 0x109) << 0x1a) < 0) {
        *unaff_r4 = *unaff_r4 | 0x40;
      }
      iVar4 = func_0x0c3186b4();
      if (iVar4 != 0) {
        *unaff_r4 = *unaff_r4 | 0x80;
      }
      iVar4 = func_0x0c3186b4();
      if ((iVar4 != 0) || (iVar4 = func_0x0c3186b4(), iVar4 != 0)) {
        unaff_r4[1] = unaff_r4[1] | 1;
      }
      bVar7 = *(byte *)((int)unaff_r5 + 0x109);
      bVar9 = (int)((uint)bVar7 << 0x19) < 0;
      if (bVar9) {
        bVar7 = unaff_r4[1] | 6;
      }
      if (bVar9) {
        unaff_r4[1] = bVar7;
      }
      bVar7 = *(byte *)((int)unaff_r5 + 0x10a);
      bVar9 = (bVar7 & 9) != 0;
      if (bVar9) {
        bVar7 = unaff_r4[1] | 8;
      }
      if (bVar9) {
        unaff_r4[1] = bVar7;
      }
      if ((int)((uint)*(byte *)((int)unaff_r5 + 0x10a) << 0x1b) < 0) {
        unaff_r4[1] = unaff_r4[1] | 0x10;
        unaff_r4[2] = unaff_r4[2] | 3;
      }
      bVar7 = *(byte *)((int)unaff_r5 + 0x10a);
      bVar9 = (int)((uint)bVar7 << 0x1a) < 0;
      if (bVar9) {
        bVar7 = unaff_r4[1] | 0xe0;
      }
      if (bVar9) {
        unaff_r4[1] = bVar7;
      }
      uVar8 = (uint)*(byte *)((int)unaff_r5 + 0x10a) << 0x19;
      bVar9 = (int)uVar8 < 0;
      if (bVar9) {
        uVar8 = (uint)unaff_r4[2];
      }
      bVar7 = (byte)uVar8;
      if (bVar9) {
        bVar7 = bVar7 | 8;
      }
      if (bVar9) {
        unaff_r4[2] = bVar7;
      }
      bVar7 = *(byte *)(unaff_r5 + 0x43);
      bVar9 = (int)((uint)bVar7 << 0x1e) < 0;
      if (bVar9) {
        bVar7 = unaff_r4[2] | 0x80;
      }
      if (bVar9) {
        unaff_r4[2] = bVar7;
      }
      bVar7 = *(byte *)(unaff_r5 + 0x43);
      bVar9 = (bVar7 & 0x30) != 0;
      if (bVar9) {
        bVar7 = unaff_r4[3] | 1;
      }
      if (bVar9) {
        unaff_r4[3] = bVar7;
      }
      bVar7 = *(byte *)(unaff_r5 + 0x43);
      bVar9 = (int)((uint)bVar7 << 0x1a) < 0;
      if (bVar9) {
        bVar7 = unaff_r4[3] | 2;
      }
      if (bVar9) {
        unaff_r4[3] = bVar7;
      }
      bVar7 = *(byte *)(unaff_r5 + 0x43);
      bVar9 = (int)((uint)bVar7 << 0x19) < 0;
      if (bVar9) {
        bVar7 = unaff_r4[3] | 0xc;
      }
      if (bVar9) {
        unaff_r4[3] = bVar7;
      }
      if (*(char *)(unaff_r5 + 0x43) < '\0') {
        unaff_r4[3] = unaff_r4[3] | 0x30;
        unaff_r4[4] = unaff_r4[4] | 2;
      }
      bVar7 = *(byte *)(unaff_r5 + 0x43);
      bVar9 = (int)((uint)bVar7 << 0x1d) < 0;
      if (bVar9) {
        bVar7 = unaff_r4[3] | 0x40;
      }
      if (bVar9) {
        unaff_r4[3] = bVar7;
      }
      uVar8 = (uint)*(byte *)((int)unaff_r5 + 0x10d) << 0x1c;
      bVar9 = (int)uVar8 < 0;
      if (bVar9) {
        uVar8 = (uint)unaff_r4[3];
      }
      bVar7 = (byte)uVar8;
      if (bVar9) {
        bVar7 = bVar7 | 0x80;
      }
      if (bVar9) {
        unaff_r4[3] = bVar7;
      }
      bVar7 = *(byte *)((int)unaff_r5 + 0x10d);
      bVar9 = (int)((uint)bVar7 << 0x1e) < 0;
      if (bVar9) {
        bVar7 = unaff_r4[4] | 1;
      }
      if (bVar9) {
        unaff_r4[4] = bVar7;
      }
      if ((int)((uint)*(byte *)((int)unaff_r5 + 0x10d) << 0x1a) < 0) {
        unaff_r4[4] = unaff_r4[4] | 4;
      }
    }
  }
  else if (unaff_r4[2] == 1) {
    if ((int)((uint)*(byte *)((int)unaff_r5 + 0xf5) << 0x1a) < 0) {
      bVar7 = unaff_r4[3] | 4;
    }
    else {
      bVar7 = unaff_r4[3] & 0xfb;
    }
    if ((int)((uint)*(byte *)((int)unaff_r5 + 0xf7) << 0x1e) < 0) {
      bVar7 = bVar7 | 0x18;
    }
    else {
      bVar7 = bVar7 & 0xe7;
    }
    unaff_r4[3] = bVar7;
  }
  uVar8 = *(byte *)(unaff_r8 + 0x17) & 1;
  if ((*(byte *)(unaff_r8 + 0x17) & 1) == 0) {
    if (unaff_r4 != (byte *)0x0) {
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
  if (unaff_r4 != (byte *)0x0) {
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


