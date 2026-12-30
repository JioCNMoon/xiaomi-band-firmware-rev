// FUN_0c40e570 @ 0xc40e570  (thumb)

void FUN_0c40e570(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  undefined4 in_pc;
  char cVar10;
  bool bVar11;
  char cVar12;
  undefined4 in_cr15;
  undefined8 uVar13;
  uint uStack00000000;
  uint uStack00000004;
  undefined1 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined1 in_stack_00000038;
  
  uStack00000000 = param_4;
  uStack00000004 = param_1;
  city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
  FUN_0c40a486();
  if (*(int *)(unaff_r5 + 0x30) == 0 && *(int *)(unaff_r5 + 0x34) == 0) {
    uStack00000004 = FUN_0c486a24();
    uStack00000000 = 0x2c75e665;
    city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
    *(undefined4 *)(unaff_r5 + 0x30) = in_stack_00000030;
    *(undefined4 *)(unaff_r5 + 0x34) = in_stack_00000034;
  }
  *(undefined1 *)(unaff_r5 + 0x18) = 2;
  bVar7 = *(byte *)(unaff_r5 + 0x1596);
  uVar8 = bVar7 + 1;
  uVar9 = uVar8 & 0xff;
  cVar12 = SBORROW4(uVar9,0x1e);
  cVar10 = (int)(uVar9 - 0x1e) < 0;
  bVar11 = uVar9 == 0x1e;
  *(char *)(unaff_r5 + 0x1596) = (char)uVar8;
  *(undefined1 *)((uint)bVar7 + unaff_r5 + 0x1578) = in_stack_00000038;
  if (bVar11) {
    *(undefined4 *)(unaff_r5 + 0xd10) = in_stack_00000030;
    *(undefined4 *)(unaff_r5 + 0xd14) = in_stack_00000034;
    bVar7 = 0;
    pcVar4 = (char *)(unaff_r5 + 0x1577);
    do {
      pcVar4 = pcVar4 + 1;
      if (*pcVar4 == '\x02') {
        bVar7 = bVar7 + 1;
      }
    } while ((char *)(unaff_r5 + 0x1595) != pcVar4);
    if (bVar7 < 0x1e) {
      in_stack_0000002c = 1;
    }
    if (0x707 < *(ushort *)(unaff_r5 + 0x740)) {
      uStack00000004 =
           FUN_0c486a24(*(undefined4 *)(unaff_r5 + 0x30),*(undefined4 *)(unaff_r5 + 0x34),1000,0);
      uStack00000000 = 0x2c75e665;
      city_list_create(4,0x2c75e665,0x2c76420a,0x45);
      uVar8 = *(uint *)(unaff_r5 + 0x30);
      *(uint *)(unaff_r5 + 0x30) = uVar8 + 1800000;
      *(uint *)(unaff_r5 + 0x34) = *(int *)(unaff_r5 + 0x34) + (uint)(0xffe488bf < uVar8);
      *(short *)(unaff_r5 + 0x740) = *(short *)(unaff_r5 + 0x740) + -0x3c;
      FUN_0c474dc0(unaff_r5 + 0x38,unaff_r5 + 0x74);
    }
    uVar1 = *(ushort *)(unaff_r5 + 0x740);
    uVar8 = uVar1 + 1;
    uVar9 = uVar8 & 0xffff;
    *(short *)(unaff_r5 + 0x740) = (short)uVar8;
    *(undefined1 *)((uint)uVar1 + unaff_r5 + 0x38) = in_stack_0000002c;
    cVar12 = SCARRY4((uint)*(ushort *)(unaff_r5 + 0x156c),1);
    *(ushort *)(unaff_r5 + 0x156c) = *(ushort *)(unaff_r5 + 0x156c) + 1;
    if (uVar9 % 0x78 == 0) {
      uStack00000000 = 0x2c75e665;
      uStack00000004 = uVar9;
      city_list_create(2,0x2c75e665,0x2c76422a,0x49);
    }
    bVar11 = true;
    cVar10 = false;
    *(undefined1 *)(unaff_r5 + 0x1596) = 0;
  }
  if ((*(char *)(unaff_r4 + 7) != '\0') && (*(char *)(unaff_r4 + 8) == '\0')) {
    iVar2 = FUN_0c403e18();
    uVar8 = *(uint *)(unaff_r4 + 0x978);
    iVar5 = *(int *)(unaff_r4 + 0x97c);
    if (bVar11) {
      coprocessor_storelong(1,in_cr15,0xc40e6c8);
      *(undefined4 *)(iVar2 - (iVar5 >> 2)) = in_pc;
    }
    uVar13 = func_0x0e1dfda0();
    uVar3 = (uint)((ulonglong)uVar13 >> 0x20);
    uVar9 = (uint)uVar13;
    if (bVar11 || cVar10 != cVar12) {
      uVar9 = 0x6709;
    }
    uVar6 = iVar5 + (uint)(0xffffffc3 < uVar8);
    if (uVar6 <= uVar3 && (uint)(uVar9 <= uVar8 + 0x3c) <= uVar6 - uVar3) {
      *(undefined1 *)(unaff_r4 + 8) = 1;
      *(undefined1 *)(unaff_r4 + 7) = 0;
      *(undefined1 *)(*(int *)(unaff_r4 + 0xc) + 0x4f0) = 0;
      if (*(int *)(unaff_r4 + 0x20) != 0) {
        uStack00000004 = uVar9 * 0x3c;
        uStack00000000 = 0x2c75e582;
        city_list_create(2,0x2c75e582,0x2c764246,0x49);
        (**(code **)(unaff_r4 + 0x20))(2);
      }
      FUN_0c4031c8();
    }
  }
  if (*(char *)(unaff_r4 + 0x95e) == '\x01') {
    uVar8 = *(uint *)(unaff_r4 + 0x978);
    if (uVar8 == 0 && *(int *)(unaff_r4 + 0x97c) == 0) {
      uVar8 = *(uint *)(unaff_r4 + 0x960);
      if (uVar8 == 0 && *(int *)(unaff_r4 + 0x964) == 0) goto LAB_0c40e7d0;
      uVar9 = *(int *)(unaff_r4 + 0x964) + (uint)(0x34da3fff < uVar8) + 0x22e;
      bVar11 = uVar9 < unaff_r10 || unaff_r10 - uVar9 < (uint)(uVar8 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar9 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar8);
      bVar11 = uVar9 < unaff_r9 || unaff_r9 - uVar9 < (uint)(uVar8 + 0x28 <= unaff_r6);
    }
    if (bVar11) {
      uStack00000004 = (uint)*(byte *)(unaff_r4 + 7);
      if (uStack00000004 == 0) {
        uStack00000000 = (uint)*(byte *)(unaff_r4 + 4);
        FUN_0c461c20(*(undefined4 *)(unaff_r4 + 0xc),9);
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
    uVar8 = *(uint *)(unaff_r4 + 0x978);
    if ((uVar8 != 0 || *(int *)(unaff_r4 + 0x97c) != 0) &&
       (uVar9 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar8),
       unaff_r9 <= uVar9 && (uint)(uVar8 + 0x28 <= unaff_r6) <= unaff_r9 - uVar9)) {
      *(undefined1 *)(unaff_r4 + 9) = 1;
      uStack00000000 = 0x2c75e582;
      city_list_create(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


