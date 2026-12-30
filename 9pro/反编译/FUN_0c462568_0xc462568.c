// FUN_0c462568 @ 0xc462568  (thumb)

undefined1 FUN_0c462568(undefined2 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  undefined2 *puVar6;
  int unaff_r4;
  undefined4 *puVar7;
  int unaff_r5;
  uint unaff_r6;
  undefined4 uVar8;
  int unaff_r7;
  undefined4 uVar9;
  int unaff_r8;
  uint uStack00000000;
  
  *(undefined2 *)(unaff_r5 + 0x26) = param_1;
  *(undefined2 *)(unaff_r7 + 0x24) = param_1;
  *(undefined2 *)(param_3 + 0x24) = param_1;
  *(undefined2 *)(unaff_r4 + 0x22) = param_1;
  *(undefined2 *)(unaff_r6 + 0x20) = param_1;
  puVar7 = (undefined4 *)(unaff_r6 | 0x28);
  uStack00000000 = puVar7[0x10];
  FUN_0c40eee0(*(undefined4 *)(unaff_r8 + 0x14),*(undefined4 *)(unaff_r8 + 0x18),puVar7,1,0,
               unaff_r7 * unaff_r7);
  uStack00000000 = puVar7[0x10];
  FUN_0c40eee0(*(undefined4 *)(unaff_r8 + 0x1c),*(undefined4 *)(unaff_r8 + 0x20),puVar7,2);
  uVar1 = puVar7[0x10];
  iVar3 = 15000;
  iVar5 = 0;
  puVar7[0x10] = uVar1 + 1;
  puVar7[0x11] = puVar7[0x11] + (uint)(0xfffffffe < uVar1);
  FUN_0c486a24();
  if (iVar5 == 0 && iVar3 == 0) {
    uVar8 = puVar7[0x1a];
    uVar9 = puVar7[0x1b];
    uVar4 = *(ushort *)(puVar7 + 0x1c);
    if (*(ushort *)(puVar7 + 0x1c) < *(ushort *)((int)puVar7 + 0x72)) {
      uVar4 = *(ushort *)((int)puVar7 + 0x72);
    }
    if (uVar4 < *(ushort *)(puVar7 + 0x1d)) {
      uVar4 = *(ushort *)(puVar7 + 0x1d);
    }
    if (uVar4 != 0) {
      if (uVar4 < *(ushort *)((int)puVar7 + 0x76)) {
        uVar4 = *(ushort *)((int)puVar7 + 0x76);
      }
      if (0x4eb < uVar4) {
        uVar4 = 0x4ec;
      }
    }
    uStack00000000 = (uint)(ushort)(uVar4 * 0x14);
    FUN_0c4619f8(puVar7,0,uVar8,uVar9);
    uStack00000000 = 0x2c7643b1;
    city_list_create(4,0x2c7643b1,0x2c77f7d4,0x45);
    func_0x0c4349c0(puVar7 + 0x1f,0,0x6270);
    puVar7[0x1a] = 0;
    puVar7[0x1b] = 0;
    puVar7[0x1c] = 0;
    puVar7[0x1d] = 0;
    puVar2 = (undefined1 *)app_watchface_mass_data_handle(0x16);
    puVar6 = (undefined2 *)*puVar7;
    *puVar2 = (char)((ushort)*puVar6 >> 8);
    puVar2[1] = (char)*puVar6;
    puVar2[2] = (char)((ushort)puVar6[1] >> 8);
    puVar2[3] = (char)puVar6[1];
    puVar2[4] = (char)((ushort)puVar6[2] >> 8);
    puVar2[5] = (char)puVar6[2];
    puVar2[6] = (char)((ushort)puVar6[3] >> 8);
    puVar2[7] = (char)puVar6[3];
    puVar2[8] = (char)((ushort)puVar6[4] >> 8);
    puVar2[9] = (char)puVar6[4];
    puVar2[10] = (char)((ushort)puVar6[5] >> 8);
    puVar2[0xb] = (char)puVar6[5];
    puVar2[0xc] = (char)((ushort)puVar6[6] >> 8);
    puVar2[0xd] = (char)puVar6[6];
    puVar2[0xe] = (char)((ushort)puVar6[7] >> 8);
    puVar2[0xf] = (char)puVar6[7];
    puVar2[0x10] = (char)((ushort)puVar6[8] >> 8);
    puVar2[0x11] = (char)puVar6[8];
    puVar2[0x12] = (char)((ushort)puVar6[9] >> 8);
    puVar2[0x13] = (char)puVar6[9];
    puVar2[0x14] = (char)((ushort)puVar6[10] >> 8);
    puVar2[0x15] = (char)puVar6[10];
    uStack00000000 = 0x16;
    FUN_0c4619f8(puVar7,3,uVar8,uVar9);
    FUN_0c17fdac(puVar2);
    uStack00000000 = 0x2c7643b1;
    city_list_create(4,0x2c7643b1,0x2c77f823,0x45);
    func_0x0c4349c0(*puVar7,0,0x16);
  }
  if (*(char *)((int)puVar7 + 0x1b) != '\0') {
    puVar7[0x18] = puVar7[0x18] + 1;
  }
  if ((*(char *)(puVar7 + 5) == '\0') && (*(char *)((int)puVar7 + 0x15) != '\x03')) {
    uVar1 = puVar7[0x16];
    if (((uint)(puVar7[0x12] - uVar1 < 0x371591) <=
         -((puVar7[0x13] - puVar7[0x17]) - (uint)((uint)puVar7[0x12] < uVar1))) &&
       (uVar1 != 0 || puVar7[0x17] != 0)) {
      uStack00000000 = 0x2c7643b1;
      city_list_create(4,0x2c7643b1,0x2c764446,0x45);
      if (*(char *)((int)puVar7 + 0x1a) != '\0') {
        (*(code *)puVar7[9])(2);
        *(undefined1 *)((int)puVar7 + 0x1a) = 0;
      }
      uStack00000000 = 0x2c7643b1;
      city_list_create(4,0x2c7643b1,0x2c764462,0x45);
      *(undefined1 *)(puVar7 + 6) = 1;
      uVar8 = 0x2c77f84b;
      goto LAB_0c4627d2;
    }
  }
  if ((uint)puVar7[0x18] < 90000) {
    if (*(char *)((int)puVar7 + 0x17) == '\0') {
      return 0;
    }
    *(undefined1 *)((int)puVar7 + 0x17) = 0;
    return 5;
  }
  uStack00000000 = 0x2c7643b1;
  city_list_create(4,0x2c7643b1,0x2c764446,0x45);
  if (*(char *)((int)puVar7 + 0x1a) != '\0') {
    (*(code *)puVar7[9])(2);
    *(undefined1 *)((int)puVar7 + 0x1a) = 0;
  }
  uStack00000000 = 0x2c7643b1;
  city_list_create(4,0x2c7643b1,0x2c764462,0x45);
  *(undefined1 *)(puVar7 + 6) = 1;
  uVar8 = 0x2c77f89c;
LAB_0c4627d2:
  uStack00000000 = 0x2c7643b1;
  city_list_create(4,0x2c7643b1,uVar8,0x45);
  return 4;
}


