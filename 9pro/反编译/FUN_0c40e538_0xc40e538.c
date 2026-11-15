//  @ 0xc40e538  (thumb)

void FUN_0c40e538(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  char *pcVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint uVar6;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint in_r12;
  bool bVar7;
  undefined8 uVar8;
  undefined1 in_stack_0000002c;
  uint in_stack_00000030;
  uint in_stack_00000034;
  undefined1 in_stack_00000038;
  
  if (in_r12 < in_stack_00000034 ||
      in_stack_00000034 - in_r12 < (uint)(param_4 <= in_stack_00000030)) {
    func_0x0c486a24(param_1,param_2,1000,0);
    func_0x0c486a24();
    func_0x0c486a24();
    func_0x0c18b3e0(4,0x2c75e665,0x2c7641cf,0x45);
    FUN_0c40a486();
  }
  if (*(int *)(unaff_r5 + 0x30) == 0 && *(int *)(unaff_r5 + 0x34) == 0) {
    func_0x0c486a24();
    func_0x0c18b3e0(4,0x2c75e665,0x2c7641f3,0x45);
    *(uint *)(unaff_r5 + 0x30) = in_stack_00000030;
    *(uint *)(unaff_r5 + 0x34) = in_stack_00000034;
  }
  *(undefined1 *)(unaff_r5 + 0x18) = 2;
  bVar3 = *(byte *)(unaff_r5 + 0x1596);
  uVar4 = bVar3 + 1;
  *(char *)(unaff_r5 + 0x1596) = (char)uVar4;
  *(undefined1 *)((uint)bVar3 + unaff_r5 + 0x1578) = in_stack_00000038;
  if ((uVar4 & 0xff) == 0x1e) {
    *(uint *)(unaff_r5 + 0xd10) = in_stack_00000030;
    *(uint *)(unaff_r5 + 0xd14) = in_stack_00000034;
    bVar3 = 0;
    pcVar2 = (char *)(unaff_r5 + 0x1577);
    do {
      pcVar2 = pcVar2 + 1;
      if (*pcVar2 == '\x02') {
        bVar3 = bVar3 + 1;
      }
    } while ((char *)(unaff_r5 + 0x1595) != pcVar2);
    if (bVar3 < 0x1e) {
      in_stack_0000002c = 1;
    }
    if (0x707 < *(ushort *)(unaff_r5 + 0x740)) {
      func_0x0c486a24(*(undefined4 *)(unaff_r5 + 0x30),*(undefined4 *)(unaff_r5 + 0x34),1000,0);
      func_0x0c18b3e0(4,0x2c75e665,0x2c76420a,0x45);
      uVar4 = *(uint *)(unaff_r5 + 0x30);
      *(uint *)(unaff_r5 + 0x30) = uVar4 + 1800000;
      *(uint *)(unaff_r5 + 0x34) = *(int *)(unaff_r5 + 0x34) + (uint)(0xffe488bf < uVar4);
      *(short *)(unaff_r5 + 0x740) = *(short *)(unaff_r5 + 0x740) + -0x3c;
      func_0x0c474dc0(unaff_r5 + 0x38,unaff_r5 + 0x74);
    }
    uVar1 = *(ushort *)(unaff_r5 + 0x740);
    uVar4 = uVar1 + 1;
    *(short *)(unaff_r5 + 0x740) = (short)uVar4;
    *(undefined1 *)((uint)uVar1 + unaff_r5 + 0x38) = in_stack_0000002c;
    *(short *)(unaff_r5 + 0x156c) = *(short *)(unaff_r5 + 0x156c) + 1;
    if ((uVar4 & 0xffff) % 0x78 == 0) {
      func_0x0c18b3e0(2,0x2c75e665,0x2c76422a,0x49);
    }
    *(undefined1 *)(unaff_r5 + 0x1596) = 0;
  }
  if ((*(char *)(unaff_r4 + 7) != '\0') && (*(char *)(unaff_r4 + 8) == '\0')) {
    uVar8 = FUN_0c403e18();
    uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
    uVar5 = *(uint *)(unaff_r4 + 0x978);
    uVar6 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffff90 < uVar5);
    if ((uVar6 <= unaff_r9 && (uint)(unaff_r6 <= uVar5 + 0x6f) <= uVar6 - unaff_r9) ||
       (uVar6 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffc3 < uVar5),
       uVar6 <= uVar4 && (uint)((uint)uVar8 <= uVar5 + 0x3c) <= uVar6 - uVar4)) {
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
    uVar4 = *(uint *)(unaff_r4 + 0x978);
    if (uVar4 == 0 && *(int *)(unaff_r4 + 0x97c) == 0) {
      uVar4 = *(uint *)(unaff_r4 + 0x960);
      if (uVar4 == 0 && *(int *)(unaff_r4 + 0x964) == 0) goto LAB_0c40e7d0;
      uVar5 = *(int *)(unaff_r4 + 0x964) + (uint)(0x34da3fff < uVar4) + 0x22e;
      bVar7 = uVar5 < unaff_r10 || unaff_r10 - uVar5 < (uint)(uVar4 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar5 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar4);
      bVar7 = uVar5 < unaff_r9 || unaff_r9 - uVar5 < (uint)(uVar4 + 0x28 <= unaff_r6);
    }
    if (bVar7) {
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
    uVar4 = *(uint *)(unaff_r4 + 0x978);
    if ((uVar4 != 0 || *(int *)(unaff_r4 + 0x97c) != 0) &&
       (uVar5 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar4),
       unaff_r9 <= uVar5 && (uint)(uVar4 + 0x28 <= unaff_r6) <= unaff_r9 - uVar5)) {
      *(undefined1 *)(unaff_r4 + 9) = 1;
      func_0x0c18b3e0(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


