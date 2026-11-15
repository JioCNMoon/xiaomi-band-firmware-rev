//  @ 0xc40e4f6  (thumb)

void FUN_0c40e4f6(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  byte bVar6;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint uVar7;
  uint uVar8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined1 in_stack_0000002c;
  uint in_stack_00000030;
  uint in_stack_00000034;
  undefined4 uStack00000038;
  
  uStack00000038 = in_r3;
  if (unaff_r5 != 0) {
    uVar8 = *(uint *)(unaff_r5 + 0xd10);
    uVar7 = *(uint *)(unaff_r5 + 0xd14);
    uVar3 = *(uint *)(unaff_r5 + 0xd08);
    uVar4 = *(uint *)(unaff_r5 + 0xd0c);
    if ((uVar3 != 0 || uVar8 != 0) || (uVar4 != 0 || uVar7 != 0)) {
      uVar9 = uVar4;
      uVar2 = uVar3;
      if (uVar4 <= uVar7 && (uint)(uVar8 <= uVar3) <= uVar4 - uVar7) {
        uVar9 = uVar7;
        uVar2 = uVar8;
      }
      uVar9 = uVar9 + (0xffb6c1ff < uVar2);
      if (uVar9 < in_stack_00000034 ||
          in_stack_00000034 - uVar9 < (uint)(uVar2 + 4800000 <= in_stack_00000030)) {
        func_0x0c486a24(uVar3,uVar4,1000,0);
        func_0x0c486a24(uVar8,uVar7,1000,0);
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45);
        FUN_0c40a486();
      }
    }
    if (*(int *)(unaff_r5 + 0x30) == 0 && *(int *)(unaff_r5 + 0x34) == 0) {
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45);
      *(uint *)(unaff_r5 + 0x30) = in_stack_00000030;
      *(uint *)(unaff_r5 + 0x34) = in_stack_00000034;
    }
    *(undefined1 *)(unaff_r5 + 0x18) = 2;
    bVar6 = *(byte *)(unaff_r5 + 0x1596);
    uVar3 = bVar6 + 1;
    *(char *)(unaff_r5 + 0x1596) = (char)uVar3;
    *(char *)((uint)bVar6 + unaff_r5 + 0x1578) = (char)uStack00000038;
    if ((uVar3 & 0xff) == 0x1e) {
      *(uint *)(unaff_r5 + 0xd10) = in_stack_00000030;
      *(uint *)(unaff_r5 + 0xd14) = in_stack_00000034;
      bVar6 = 0;
      pcVar5 = (char *)(unaff_r5 + 0x1577);
      do {
        pcVar5 = pcVar5 + 1;
        if (*pcVar5 == '\x02') {
          bVar6 = bVar6 + 1;
        }
      } while ((char *)(unaff_r5 + 0x1595) != pcVar5);
      if (bVar6 < 0x1e) {
        in_stack_0000002c = 1;
      }
      if (0x707 < *(ushort *)(unaff_r5 + 0x740)) {
        func_0x0c486a24(*(undefined4 *)(unaff_r5 + 0x30),*(undefined4 *)(unaff_r5 + 0x34),1000,0);
        func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
        uVar3 = *(uint *)(unaff_r5 + 0x30);
        *(uint *)(unaff_r5 + 0x30) = uVar3 + 1800000;
        *(uint *)(unaff_r5 + 0x34) = *(int *)(unaff_r5 + 0x34) + (uint)(0xffe488bf < uVar3);
        *(short *)(unaff_r5 + 0x740) = *(short *)(unaff_r5 + 0x740) + -0x3c;
        func_0x0c474dc0(unaff_r5 + 0x38,unaff_r5 + 0x74);
      }
      uVar1 = *(ushort *)(unaff_r5 + 0x740);
      uVar3 = uVar1 + 1;
      *(short *)(unaff_r5 + 0x740) = (short)uVar3;
      *(undefined1 *)((uint)uVar1 + unaff_r5 + 0x38) = in_stack_0000002c;
      *(short *)(unaff_r5 + 0x156c) = *(short *)(unaff_r5 + 0x156c) + 1;
      if ((uVar3 & 0xffff) % 0x78 == 0) {
        func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
      }
      *(undefined1 *)(unaff_r5 + 0x1596) = 0;
    }
  }
  if ((*(char *)(unaff_r4 + 7) != '\0') && (*(char *)(unaff_r4 + 8) == '\0')) {
    uVar11 = FUN_0c403e18();
    uVar3 = (uint)((ulonglong)uVar11 >> 0x20);
    uVar4 = *(uint *)(unaff_r4 + 0x978);
    uVar7 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffff90 < uVar4);
    if ((uVar7 <= unaff_r9 && (uint)(unaff_r6 <= uVar4 + 0x6f) <= uVar7 - unaff_r9) ||
       (uVar7 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffc3 < uVar4),
       uVar7 <= uVar3 && (uint)((uint)uVar11 <= uVar4 + 0x3c) <= uVar7 - uVar3)) {
      *(undefined1 *)(unaff_r4 + 8) = 1;
      *(undefined1 *)(unaff_r4 + 7) = 0;
      *(undefined1 *)(*(int *)(unaff_r4 + 0xc) + 0x4f0) = 0;
      if (*(int *)(unaff_r4 + 0x20) != 0) {
        func_0x0c18b3e0(2,0x2c75e582,0x2c764246,0x49);
        (**(code **)(unaff_r4 + 0x20))(2);
      }
      FUN_0c4031c8();
    }
  }
  if (*(char *)(unaff_r4 + 0x95e) == '\x01') {
    uVar3 = *(uint *)(unaff_r4 + 0x978);
    if (uVar3 == 0 && *(int *)(unaff_r4 + 0x97c) == 0) {
      uVar3 = *(uint *)(unaff_r4 + 0x960);
      if (uVar3 == 0 && *(int *)(unaff_r4 + 0x964) == 0) goto LAB_0c40e7d0;
      uVar4 = *(int *)(unaff_r4 + 0x964) + (uint)(0x34da3fff < uVar3) + 0x22e;
      bVar10 = uVar4 < unaff_r10 || unaff_r10 - uVar4 < (uint)(uVar3 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar4 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar3);
      bVar10 = uVar4 < unaff_r9 || unaff_r9 - uVar4 < (uint)(uVar3 + 0x28 <= unaff_r6);
    }
    if (bVar10) {
      if (*(char *)(unaff_r4 + 7) == '\0') {
        func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),9);
      }
      *(undefined1 *)(unaff_r4 + 6) = 0;
      *(undefined1 *)(*(int *)(unaff_r4 + 0xc) + 0x4f0) = 0;
      *(undefined1 *)(unaff_r4 + 7) = 0;
      *(undefined2 *)(unaff_r4 + 8) = 0;
      *(undefined4 *)(unaff_r4 + 0xe00) = 0;
      *(undefined4 *)(unaff_r4 + 0xe04) = 0;
      return;
    }
  }
LAB_0c40e7d0:
  if ((*(char *)(unaff_r4 + 9) == '\0') && (*(char *)(unaff_r4 + 0x95e) == '\x02')) {
    uVar3 = *(uint *)(unaff_r4 + 0x978);
    if ((uVar3 != 0 || *(int *)(unaff_r4 + 0x97c) != 0) &&
       (uVar4 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar3),
       unaff_r9 <= uVar4 && (uint)(uVar3 + 0x28 <= unaff_r6) <= unaff_r9 - uVar4)) {
      *(undefined1 *)(unaff_r4 + 9) = 1;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


