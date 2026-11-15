//  @ 0xc40e60c  (thumb)

void FUN_0c40e60c(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint uVar4;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  bool bVar5;
  undefined8 uVar6;
  undefined1 in_stack_0000002c;
  
  if (0x707 < *(ushort *)(unaff_r5 + 0x740)) {
    func_0x0c486a24(*(undefined4 *)(unaff_r5 + 0x30),*(undefined4 *)(unaff_r5 + 0x34),1000,0);
    func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
    uVar2 = *(uint *)(unaff_r5 + 0x30);
    *(uint *)(unaff_r5 + 0x30) = uVar2 + 1800000;
    *(uint *)(unaff_r5 + 0x34) = *(int *)(unaff_r5 + 0x34) + (uint)(0xffe488bf < uVar2);
    *(short *)(unaff_r5 + 0x740) = *(short *)(unaff_r5 + 0x740) + -0x3c;
    func_0x0c474dc0(unaff_r5 + 0x38,unaff_r5 + 0x74);
  }
  uVar1 = *(ushort *)(unaff_r5 + 0x740);
  uVar2 = uVar1 + 1;
  *(short *)(unaff_r5 + 0x740) = (short)uVar2;
  *(undefined1 *)((uint)uVar1 + unaff_r5 + 0x38) = in_stack_0000002c;
  *(short *)(unaff_r7 + 0x56c) = *(short *)(unaff_r7 + 0x56c) + 1;
  if ((uVar2 & 0xffff) % 0x78 == 0) {
    func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
  }
  *(undefined1 *)(unaff_r7 + 0x596) = 0;
  if ((*(char *)(unaff_r4 + 7) != '\0') && (*(char *)(unaff_r4 + 8) == '\0')) {
    uVar6 = FUN_0c403e18();
    uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
    uVar3 = *(uint *)(unaff_r4 + 0x978);
    uVar4 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffff90 < uVar3);
    if ((uVar4 <= unaff_r9 && (uint)(unaff_r6 <= uVar3 + 0x6f) <= uVar4 - unaff_r9) ||
       (uVar4 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffc3 < uVar3),
       uVar4 <= uVar2 && (uint)((uint)uVar6 <= uVar3 + 0x3c) <= uVar4 - uVar2)) {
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
    uVar2 = *(uint *)(unaff_r4 + 0x978);
    if (uVar2 == 0 && *(int *)(unaff_r4 + 0x97c) == 0) {
      uVar2 = *(uint *)(unaff_r4 + 0x960);
      if (uVar2 == 0 && *(int *)(unaff_r4 + 0x964) == 0) goto LAB_0c40e7d0;
      uVar3 = *(int *)(unaff_r4 + 0x964) + (uint)(0x34da3fff < uVar2) + 0x22e;
      bVar5 = uVar3 < unaff_r10 || unaff_r10 - uVar3 < (uint)(uVar2 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar3 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar2);
      bVar5 = uVar3 < unaff_r9 || unaff_r9 - uVar3 < (uint)(uVar2 + 0x28 <= unaff_r6);
    }
    if (bVar5) {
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
    uVar2 = *(uint *)(unaff_r4 + 0x978);
    if ((uVar2 != 0 || *(int *)(unaff_r4 + 0x97c) != 0) &&
       (uVar3 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar2),
       unaff_r9 <= uVar3 && (uint)(uVar2 + 0x28 <= unaff_r6) <= unaff_r9 - uVar3)) {
      *(undefined1 *)(unaff_r4 + 9) = 1;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


