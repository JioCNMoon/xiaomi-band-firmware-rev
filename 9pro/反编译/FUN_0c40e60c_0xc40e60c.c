// FUN_0c40e60c @ 0xc40e60c  (thumb)

void FUN_0c40e60c(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  undefined4 in_pc;
  char cVar8;
  bool bVar9;
  char cVar10;
  undefined4 in_cr15;
  undefined8 uVar11;
  undefined1 in_stack_0000002c;
  
  if (0x707 < *(ushort *)(unaff_r5 + 0x740)) {
    FUN_0c486a24(*(undefined4 *)(unaff_r5 + 0x30),*(undefined4 *)(unaff_r5 + 0x34),1000,0);
    city_list_create(4,0x2c75e665,0x2c76420a,0x45);
    uVar7 = *(uint *)(unaff_r5 + 0x30);
    *(uint *)(unaff_r5 + 0x30) = uVar7 + 1800000;
    *(uint *)(unaff_r5 + 0x34) = *(int *)(unaff_r5 + 0x34) + (uint)(0xffe488bf < uVar7);
    *(short *)(unaff_r5 + 0x740) = *(short *)(unaff_r5 + 0x740) + -0x3c;
    FUN_0c474dc0(unaff_r5 + 0x38,unaff_r5 + 0x74);
  }
  uVar1 = *(ushort *)(unaff_r5 + 0x740);
  uVar7 = uVar1 + 1;
  *(short *)(unaff_r5 + 0x740) = (short)uVar7;
  *(undefined1 *)((uint)uVar1 + unaff_r5 + 0x38) = in_stack_0000002c;
  cVar10 = SCARRY4((uint)*(ushort *)(unaff_r7 + 0x56c),1);
  *(ushort *)(unaff_r7 + 0x56c) = *(ushort *)(unaff_r7 + 0x56c) + 1;
  if ((uVar7 & 0xffff) % 0x78 == 0) {
    city_list_create(2,0x2c75e665,0x2c76422a,0x49);
  }
  bVar9 = true;
  cVar8 = '\0';
  *(undefined1 *)(unaff_r7 + 0x596) = 0;
  if ((*(char *)(unaff_r4 + 7) != '\0') && (*(char *)(unaff_r4 + 8) == '\0')) {
    iVar2 = FUN_0c403e18();
    uVar7 = *(uint *)(unaff_r4 + 0x978);
    iVar5 = *(int *)(unaff_r4 + 0x97c);
    if (bVar9) {
      coprocessor_storelong(1,in_cr15,0xc40e6c8);
      *(undefined4 *)(iVar2 - (iVar5 >> 2)) = in_pc;
    }
    uVar11 = func_0x0e1dfda0();
    uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
    uVar3 = (uint)uVar11;
    if (bVar9 || cVar8 != cVar10) {
      uVar3 = 0x6709;
    }
    uVar6 = iVar5 + (uint)(0xffffffc3 < uVar7);
    if (uVar6 <= uVar4 && (uint)(uVar3 <= uVar7 + 0x3c) <= uVar6 - uVar4) {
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
    uVar7 = *(uint *)(unaff_r4 + 0x978);
    if (uVar7 == 0 && *(int *)(unaff_r4 + 0x97c) == 0) {
      uVar7 = *(uint *)(unaff_r4 + 0x960);
      if (uVar7 == 0 && *(int *)(unaff_r4 + 0x964) == 0) goto LAB_0c40e7d0;
      uVar3 = *(int *)(unaff_r4 + 0x964) + (uint)(0x34da3fff < uVar7) + 0x22e;
      bVar9 = uVar3 < unaff_r10 || unaff_r10 - uVar3 < (uint)(uVar7 + 0xcb25c000 <= unaff_r11);
    }
    else {
      uVar3 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar7);
      bVar9 = uVar3 < unaff_r9 || unaff_r9 - uVar3 < (uint)(uVar7 + 0x28 <= unaff_r6);
    }
    if (bVar9) {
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
    uVar7 = *(uint *)(unaff_r4 + 0x978);
    if ((uVar7 != 0 || *(int *)(unaff_r4 + 0x97c) != 0) &&
       (uVar3 = *(int *)(unaff_r4 + 0x97c) + (uint)(0xffffffd7 < uVar7),
       unaff_r9 <= uVar3 && (uint)(uVar7 + 0x28 <= unaff_r6) <= unaff_r9 - uVar3)) {
      *(undefined1 *)(unaff_r4 + 9) = 1;
      city_list_create(2,0x2c75e582,0x2c764263,0x49);
    }
  }
  return;
}


