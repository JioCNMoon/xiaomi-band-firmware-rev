// FUN_0c462498 @ 0xc462498  (thumb)

undefined1 FUN_0c462498(float param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 *unaff_r4;
  byte *unaff_r5;
  int unaff_r8;
  undefined4 *unaff_r9;
  float in_s14;
  float in_s15;
  float fVar8;
  uint uStack00000000;
  undefined4 *puStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  float fStack0000002c;
  
  puStack00000004 = (undefined4 *)(uint)*unaff_r5;
  fVar8 = (param_1 * in_s15) / in_s14;
  fStack0000002c = (float)((uint)(0.0 < fVar8) * (int)fVar8);
  fVar8 = (*(float *)(unaff_r5 + 0xc) / (float)(longlong)(int)puStack00000004) * 100.0;
  iVar3 = (uint)(fVar8 < 255.0) << 0x1f;
  if (iVar3 < 0) {
    fVar8 = (float)((uint)(0.0 < fVar8) * (int)fVar8);
  }
  uStack00000000 = (uint)fStack0000002c & 0xff;
  if (iVar3 < 0) {
    fStack0000002c = fVar8;
  }
  if (-1 < iVar3) {
    puStack00000004 = (undefined4 *)0xff;
  }
  if (iVar3 < 0) {
    puStack00000004 = (undefined4 *)((uint)fStack0000002c & 0xff);
  }
  uStack00000008 = 0;
  uStack0000000c = 0;
  FUN_0c40ec8c(0,0,0,3,param_3,0,0);
  unaff_r5[4] = 0;
  unaff_r5[5] = 0;
  unaff_r5[6] = 0;
  unaff_r5[7] = 0;
  unaff_r5[8] = 0;
  unaff_r5[9] = 0;
  unaff_r5[10] = 0;
  unaff_r5[0xb] = 0;
  unaff_r5[0xc] = 0;
  unaff_r5[0xd] = 0;
  unaff_r5[0xe] = 0;
  unaff_r5[0xf] = 0;
  *unaff_r5 = 0;
  puStack00000004 = (undefined4 *)*unaff_r9;
  uStack00000000 = unaff_r4[0x10];
  FUN_0c40eee0(0,*(undefined4 *)(unaff_r8 + 0x10));
  puStack00000004 = (undefined4 *)unaff_r9[1];
  uStack00000000 = unaff_r4[0x10];
  FUN_0c40eee0(*(undefined4 *)(unaff_r8 + 0x14),*(undefined4 *)(unaff_r8 + 0x18));
  puStack00000004 = (undefined4 *)unaff_r9[2];
  uStack00000000 = unaff_r4[0x10];
  FUN_0c40eee0(*(undefined4 *)(unaff_r8 + 0x1c),*(undefined4 *)(unaff_r8 + 0x20));
  uVar1 = unaff_r4[0x10];
  iVar3 = 15000;
  iVar6 = 0;
  unaff_r4[0x10] = uVar1 + 1;
  unaff_r4[0x11] = unaff_r4[0x11] + (uint)(0xfffffffe < uVar1);
  FUN_0c486a24();
  if (iVar6 == 0 && iVar3 == 0) {
    uVar5 = *(ushort *)(unaff_r4 + 0x1c);
    if (*(ushort *)(unaff_r4 + 0x1c) < *(ushort *)((int)unaff_r4 + 0x72)) {
      uVar5 = *(ushort *)((int)unaff_r4 + 0x72);
    }
    if (uVar5 < *(ushort *)(unaff_r4 + 0x1d)) {
      uVar5 = *(ushort *)(unaff_r4 + 0x1d);
    }
    if (uVar5 != 0) {
      if (uVar5 < *(ushort *)((int)unaff_r4 + 0x76)) {
        uVar5 = *(ushort *)((int)unaff_r4 + 0x76);
      }
      if (0x4eb < uVar5) {
        uVar5 = 0x4ec;
      }
    }
    uStack00000000 = (uint)(ushort)(uVar5 * 0x14);
    puStack00000004 = unaff_r4 + 0x1f;
    FUN_0c4619f8();
    uStack00000008 = unaff_r4[0x12];
    uStack0000000c = unaff_r4[0x13];
    uStack00000000 = 0x2c7643b1;
    city_list_create(4,0x2c7643b1,0x2c77f7d4,0x45);
    func_0x0c4349c0(unaff_r4 + 0x1f,0,0x6270);
    unaff_r4[0x1a] = 0;
    unaff_r4[0x1b] = 0;
    unaff_r4[0x1c] = 0;
    unaff_r4[0x1d] = 0;
    puVar2 = (undefined1 *)app_watchface_mass_data_handle(0x16);
    puVar7 = (undefined2 *)*unaff_r4;
    *puVar2 = (char)((ushort)*puVar7 >> 8);
    puVar2[1] = (char)*puVar7;
    puVar2[2] = (char)((ushort)puVar7[1] >> 8);
    puVar2[3] = (char)puVar7[1];
    puVar2[4] = (char)((ushort)puVar7[2] >> 8);
    puVar2[5] = (char)puVar7[2];
    puVar2[6] = (char)((ushort)puVar7[3] >> 8);
    puVar2[7] = (char)puVar7[3];
    puVar2[8] = (char)((ushort)puVar7[4] >> 8);
    puVar2[9] = (char)puVar7[4];
    puVar2[10] = (char)((ushort)puVar7[5] >> 8);
    puVar2[0xb] = (char)puVar7[5];
    puVar2[0xc] = (char)((ushort)puVar7[6] >> 8);
    puVar2[0xd] = (char)puVar7[6];
    puVar2[0xe] = (char)((ushort)puVar7[7] >> 8);
    puVar2[0xf] = (char)puVar7[7];
    puVar2[0x10] = (char)((ushort)puVar7[8] >> 8);
    puVar2[0x11] = (char)puVar7[8];
    puVar2[0x12] = (char)((ushort)puVar7[9] >> 8);
    puVar2[0x13] = (char)puVar7[9];
    puVar2[0x14] = (char)((ushort)puVar7[10] >> 8);
    puVar2[0x15] = (char)puVar7[10];
    uStack00000000 = 0x16;
    puStack00000004 = (undefined4 *)puVar2;
    FUN_0c4619f8();
    FUN_0c17fdac(puVar2);
    uStack00000008 = unaff_r4[0x12];
    uStack0000000c = unaff_r4[0x13];
    uStack00000000 = 0x2c7643b1;
    city_list_create(4,0x2c7643b1,0x2c77f823,0x45);
    func_0x0c4349c0(*unaff_r4,0,0x16);
  }
  if (*(char *)((int)unaff_r4 + 0x1b) != '\0') {
    unaff_r4[0x18] = unaff_r4[0x18] + 1;
  }
  if ((*(char *)(unaff_r4 + 5) == '\0') && (*(char *)((int)unaff_r4 + 0x15) != '\x03')) {
    uVar1 = unaff_r4[0x16];
    if (((uint)(unaff_r4[0x12] - uVar1 < 0x371591) <=
         -((unaff_r4[0x13] - unaff_r4[0x17]) - (uint)((uint)unaff_r4[0x12] < uVar1))) &&
       (uVar1 != 0 || unaff_r4[0x17] != 0)) {
      puStack00000004 = (undefined4 *)(uint)*(byte *)((int)unaff_r4 + 0x1a);
      uStack00000000 = 0x2c7643b1;
      city_list_create(4,0x2c7643b1,0x2c764446,0x45);
      if (*(char *)((int)unaff_r4 + 0x1a) != '\0') {
        (*(code *)unaff_r4[9])(2);
        *(undefined1 *)((int)unaff_r4 + 0x1a) = 0;
      }
      puStack00000004 = (undefined4 *)(uint)*(byte *)((int)unaff_r4 + 0x1a);
      uStack00000000 = 0x2c7643b1;
      city_list_create(4,0x2c7643b1,0x2c764462,0x45);
      *(undefined1 *)(unaff_r4 + 6) = 1;
      uStack00000008 = unaff_r4[0x12];
      uStack0000000c = unaff_r4[0x13];
      uVar4 = 0x2c77f84b;
      goto LAB_0c4627d2;
    }
  }
  if ((uint)unaff_r4[0x18] < 90000) {
    if (*(char *)((int)unaff_r4 + 0x17) == '\0') {
      return 0;
    }
    *(undefined1 *)((int)unaff_r4 + 0x17) = 0;
    return 5;
  }
  puStack00000004 = (undefined4 *)(uint)*(byte *)((int)unaff_r4 + 0x1a);
  uStack00000000 = 0x2c7643b1;
  city_list_create(4,0x2c7643b1,0x2c764446,0x45);
  if (*(char *)((int)unaff_r4 + 0x1a) != '\0') {
    (*(code *)unaff_r4[9])(2);
    *(undefined1 *)((int)unaff_r4 + 0x1a) = 0;
  }
  puStack00000004 = (undefined4 *)(uint)*(byte *)((int)unaff_r4 + 0x1a);
  uStack00000000 = 0x2c7643b1;
  city_list_create(4,0x2c7643b1,0x2c764462,0x45);
  *(undefined1 *)(unaff_r4 + 6) = 1;
  uStack00000008 = unaff_r4[0x12];
  uStack0000000c = unaff_r4[0x13];
  uVar4 = 0x2c77f89c;
LAB_0c4627d2:
  uStack00000000 = 0x2c7643b1;
  city_list_create(4,0x2c7643b1,uVar4,0x45);
  return 4;
}


