//  @ 0xc40e570  (thumb)

void FUN_0c40e570(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint uVar6;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  bool bVar7;
  undefined8 uVar8;
  uint uStack00000000;
  uint uStack00000004;
  undefined1 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined1 in_stack_00000038;
  
  uStack00000000 = param_4;
  uStack00000004 = param_1;
  func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45);
  FUN_0c40a486();
  if (*(int *)(unaff_r5 + 0x30) == 0 && *(int *)(unaff_r5 + 0x34) == 0) {
    uStack00000004 = func_0x0c486a24();
    uStack00000000 = 0x2c75e665;
    func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45);
    *(undefined4 *)(unaff_r5 + 0x30) = in_stack_00000030;
    *(undefined4 *)(unaff_r5 + 0x34) = in_stack_00000034;
  }
  *(undefined1 *)(unaff_r5 + 0x18) = 2;
  bVar4 = *(byte *)(unaff_r5 + 0x1596);
  uVar5 = bVar4 + 1;
  *(char *)(unaff_r5 + 0x1596) = (char)uVar5;
  *(undefined1 *)((uint)bVar4 + unaff_r5 + 0x1578) = in_stack_00000038;
  if ((uVar5 & 0xff) == 0x1e) {
    *(undefined4 *)(unaff_r5 + 0xd10) = in_stack_00000030;
    *(undefined4 *)(unaff_r5 + 0xd14) = in_stack_00000034;
    bVar4 = 0;
    pcVar2 = (char *)(unaff_r5 + 0x1577);
    do {
      pcVar2 = pcVar2 + 1;
      if (*pcVar2 == '\x02') {
        bVar4 = bVar4 + 1;
      }
    } while ((char *)(unaff_r5 + 0x1595) != pcVar2);
    if (bVar4 < 0x1e) {
      in_stack_0000002c = 1;
    }
    if (0x707 < *(ushort *)(unaff_r5 + 0x740)) {
      uStack00000004 =
           func_0x0c486a24(*(undefined4 *)(unaff_r5 + 0x30),*(undefined4 *)(unaff_r5 + 0x34),1000,0)
      ;
      uStack00000000 = 0x2c75e665;
      func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
      uVar5 = *(uint *)(unaff_r5 + 0x30);
      *(uint *)(unaff_r5 + 0x30) = uVar5 + 1800000;
      *(uint *)(unaff_r5 + 0x34) = *(int *)(unaff_r5 + 0x34) + (uint)(0xffe488bf < uVar5);
      *(short *)(unaff_r5 + 0x740) = *(short *)(unaff_r5 + 0x740) + -0x3c;
      func_0x0c474dc0(unaff_r5 + 0x38,unaff_r5 + 0x74);
    }
    uVar1 = *(ushort *)(unaff_r5 + 0x740);
    uVar5 = uVar1 + 1;
    uVar3 = uVar5 & 0xffff;
    *(short *)(unaff_r5 + 0x740) = (short)uVar5;
    *(undefined1 *)((uint)uVar1 + unaff_r5 + 0x38) = in_stack_0000002c;
    *(short *)(unaff_r5 + 0x156c) = *(short *)(unaff_r5 + 0x156c) + 1;
    if (uVar3 % 0x78 == 0) {
      uStack00000000 = 0x2c75e665;
      uStack00000004 = uVar3;
      func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
    }
    *(undefined1 *)(unaff_r5 + 0x1596) = 0;
  }
  if ((*(char *)(unaff_r4 + 7) != '\0') && (*(char *)(unaff_r4 + 8) == '\0')) {
    uVar8 = FUN_0c403e18();
    uVar5 = (uint)((ulonglong)uVar8 >> 0x20);
    uVar3 = *(uint *)(unaff_r4 + 0x978);
    uVar6 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffff90 < uVar3);
    if ((uVar6 <= unaff_r9 && (uint)(unaff_r6 <= uVar3 + 0x6f) <= uVar6 - unaff_r9) ||
       (uVar6 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffc3 < uVar3),
       uVar6 <= uVar5 && (uint)((uint)uVar8 <= uVar3 + 0x3c) <= uVar6 - uVar5)) {
      *(undefined1 *)(unaff_r4 + 8) = 1;
      *(undefined1 *)(unaff_r4 + 7) = 0;
      *(undefined1 *)(*(int *)(unaff_r4 + 0xc) + 0x4f0) = 0;
      if (*(int *)(unaff_r4 + 0x20) != 0) {
        uStack00000004 = (uint)uVar8 * 0x3c;
        uStack00000000 = 0x2c75e582;
        func_0x0c18b3e0(2,0x2c75e582,0x2c764246,0x49);
        (**(code **)(unaff_r4 + 0x20))(2);
      }
      FUN_0c4031c8();
    }
  }
  if (*(char *)(unaff_r4 + 0x95e) == '\x01') {
    uVar5 = *(uint *)(unaff_r4 + 0x978);
    if (uVar5 == 0 && *(int *)(unaff_r4 + 0x97c) == 0) {
      uVar5 = *(uint *)(unaff_r4 + 0x960);
      if (uVar5 == 0 && *(int *)(unaff_r4 + 0x964) == 0) goto LAB_0c40e7d0;
      uVar3 = *(int *)(unaff_r4 + 0x964) + (uint)(0x34da3fff < uVar5) + 0x22e;
      bVar7 = uVar3 < unaff_r10 || unaff_r10 - uVar3 < (uint)(uVar5 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar3 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar5);
      bVar7 = uVar3 < unaff_r9 || unaff_r9 - uVar3 < (uint)(uVar5 + 0x28 <= unaff_r6);
    }
    if (bVar7) {
      uStack00000004 = (uint)*(byte *)(unaff_r4 + 7);
      if (uStack00000004 == 0) {
        uStack00000000 = (uint)*(byte *)(unaff_r4 + 4);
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
    uVar5 = *(uint *)(unaff_r4 + 0x978);
    if ((uVar5 != 0 || *(int *)(unaff_r4 + 0x97c) != 0) &&
       (uVar3 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar5),
       unaff_r9 <= uVar3 && (uint)(uVar5 + 0x28 <= unaff_r6) <= unaff_r9 - uVar3)) {
      *(undefined1 *)(unaff_r4 + 9) = 1;
      uStack00000000 = 0x2c75e582;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


