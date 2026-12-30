// FUN_0c40e4f6 @ 0xc40e4f6  (thumb)

void FUN_0c40e4f6(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  byte bVar8;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint uVar9;
  uint uVar10;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar11;
  undefined4 in_pc;
  char cVar12;
  char cVar13;
  bool bVar14;
  undefined4 in_cr15;
  undefined8 uVar15;
  undefined1 in_stack_0000002c;
  uint in_stack_00000030;
  uint in_stack_00000034;
  undefined4 uStack00000038;
  
  cVar13 = unaff_r5 < 0;
  bVar14 = unaff_r5 == 0;
  cVar12 = '\0';
  uStack00000038 = in_r3;
  if (!bVar14) {
    uVar10 = *(uint *)(unaff_r5 + 0xd10);
    uVar9 = *(uint *)(unaff_r5 + 0xd14);
    uVar3 = *(uint *)(unaff_r5 + 0xd08);
    uVar5 = *(uint *)(unaff_r5 + 0xd0c);
    if ((uVar3 != 0 || uVar10 != 0) || (uVar5 != 0 || uVar9 != 0)) {
      uVar11 = uVar5;
      uVar2 = uVar3;
      if (uVar5 <= uVar9 && (uint)(uVar10 <= uVar3) <= uVar5 - uVar9) {
        uVar11 = uVar9;
        uVar2 = uVar10;
      }
      uVar11 = uVar11 + (0xffb6c1ff < uVar2);
      if (uVar11 < in_stack_00000034 ||
          in_stack_00000034 - uVar11 < (uint)(uVar2 + 4800000 <= in_stack_00000030)) {
        FUN_0c486a24(uVar3,uVar5,1000,0);
        FUN_0c486a24(uVar10,uVar9,1000,0);
        FUN_0c486a24();
        city_list_create(4,0x2c75e665,0x2c7641cf,0x45);
        FUN_0c40a486();
      }
    }
    if (*(int *)(unaff_r5 + 0x30) == 0 && *(int *)(unaff_r5 + 0x34) == 0) {
      FUN_0c486a24();
      city_list_create(4,0x2c75e665,0x2c7641f3,0x45);
      *(uint *)(unaff_r5 + 0x30) = in_stack_00000030;
      *(uint *)(unaff_r5 + 0x34) = in_stack_00000034;
    }
    *(undefined1 *)(unaff_r5 + 0x18) = 2;
    bVar8 = *(byte *)(unaff_r5 + 0x1596);
    uVar3 = bVar8 + 1;
    uVar5 = uVar3 & 0xff;
    cVar12 = SBORROW4(uVar5,0x1e);
    cVar13 = (int)(uVar5 - 0x1e) < 0;
    bVar14 = uVar5 == 0x1e;
    *(char *)(unaff_r5 + 0x1596) = (char)uVar3;
    *(char *)((uint)bVar8 + unaff_r5 + 0x1578) = (char)uStack00000038;
    if (bVar14) {
      *(uint *)(unaff_r5 + 0xd10) = in_stack_00000030;
      *(uint *)(unaff_r5 + 0xd14) = in_stack_00000034;
      bVar8 = 0;
      pcVar6 = (char *)(unaff_r5 + 0x1577);
      do {
        pcVar6 = pcVar6 + 1;
        if (*pcVar6 == '\x02') {
          bVar8 = bVar8 + 1;
        }
      } while ((char *)(unaff_r5 + 0x1595) != pcVar6);
      if (bVar8 < 0x1e) {
        in_stack_0000002c = 1;
      }
      if (0x707 < *(ushort *)(unaff_r5 + 0x740)) {
        FUN_0c486a24(*(undefined4 *)(unaff_r5 + 0x30),*(undefined4 *)(unaff_r5 + 0x34),1000,0);
        city_list_create(4,0x2c75e665,0x2c76420a,0x45);
        uVar3 = *(uint *)(unaff_r5 + 0x30);
        *(uint *)(unaff_r5 + 0x30) = uVar3 + 1800000;
        *(uint *)(unaff_r5 + 0x34) = *(int *)(unaff_r5 + 0x34) + (uint)(0xffe488bf < uVar3);
        *(short *)(unaff_r5 + 0x740) = *(short *)(unaff_r5 + 0x740) + -0x3c;
        FUN_0c474dc0(unaff_r5 + 0x38,unaff_r5 + 0x74);
      }
      uVar1 = *(ushort *)(unaff_r5 + 0x740);
      uVar3 = uVar1 + 1;
      *(short *)(unaff_r5 + 0x740) = (short)uVar3;
      *(undefined1 *)((uint)uVar1 + unaff_r5 + 0x38) = in_stack_0000002c;
      cVar12 = SCARRY4((uint)*(ushort *)(unaff_r5 + 0x156c),1);
      *(ushort *)(unaff_r5 + 0x156c) = *(ushort *)(unaff_r5 + 0x156c) + 1;
      if ((uVar3 & 0xffff) % 0x78 == 0) {
        city_list_create(2,0x2c75e665,0x2c76422a,0x49);
      }
      bVar14 = true;
      cVar13 = false;
      *(undefined1 *)(unaff_r5 + 0x1596) = 0;
    }
  }
  if ((*(char *)(unaff_r4 + 7) != '\0') && (*(char *)(unaff_r4 + 8) == '\0')) {
    iVar4 = FUN_0c403e18();
    uVar3 = *(uint *)(unaff_r4 + 0x978);
    iVar7 = *(int *)(unaff_r4 + 0x97c);
    if (bVar14) {
      coprocessor_storelong(1,in_cr15,0xc40e6c8);
      *(undefined4 *)(iVar4 - (iVar7 >> 2)) = in_pc;
    }
    uVar15 = func_0x0e1dfda0();
    uVar9 = (uint)((ulonglong)uVar15 >> 0x20);
    uVar5 = (uint)uVar15;
    if (bVar14 || cVar13 != cVar12) {
      uVar5 = 0x6709;
    }
    uVar10 = iVar7 + (uint)(0xffffffc3 < uVar3);
    if (uVar10 <= uVar9 && (uint)(uVar5 <= uVar3 + 0x3c) <= uVar10 - uVar9) {
      *(undefined1 *)(unaff_r4 + 8) = 1;
      *(undefined1 *)(unaff_r4 + 7) = 0;
      *(undefined1 *)(*(int *)(unaff_r4 + 0xc) + 0x4f0) = 0;
      if (*(int *)(unaff_r4 + 0x20) != 0) {
        city_list_create(2,0x2c75e582,0x2c764246,0x49);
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
      uVar5 = *(int *)(unaff_r4 + 0x964) + (uint)(0x34da3fff < uVar3) + 0x22e;
      bVar14 = uVar5 < unaff_r10 || unaff_r10 - uVar5 < (uint)(uVar3 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar5 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar3);
      bVar14 = uVar5 < unaff_r9 || unaff_r9 - uVar5 < (uint)(uVar3 + 0x28 <= unaff_r6);
    }
    if (bVar14) {
      if (*(char *)(unaff_r4 + 7) == '\0') {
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
    uVar3 = *(uint *)(unaff_r4 + 0x978);
    if ((uVar3 != 0 || *(int *)(unaff_r4 + 0x97c) != 0) &&
       (uVar5 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar3),
       unaff_r9 <= uVar5 && (uint)(uVar3 + 0x28 <= unaff_r6) <= unaff_r9 - uVar5)) {
      *(undefined1 *)(unaff_r4 + 9) = 1;
      city_list_create(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


