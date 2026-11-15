/* early @ 0xc11537c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 early(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r4;
  undefined4 *puVar8;
  int unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  
  func_0x0c130d74(param_1,_DAT_0c1153c4);
  func_0x0c11446c(uRam0c1153b8,0x1e);
  iVar7 = *(int *)(unaff_r4 + 0x13c) + (unaff_r6 - *(int *)(unaff_r4 + 0xf4)) * 8;
  *(byte *)(iVar7 + 2) = *(byte *)(iVar7 + 2) & 0xf | 0x70;
  *(int *)(unaff_r4 + 0x118) = *(int *)(unaff_r4 + 0x118) + 1;
  if (*unaff_r8 << 0x10 < 0) {
    func_0x0c130d74(6,uRam0c1153b4,
                    *(int *)(unaff_r4 + 0xc) * *(int *)(unaff_r4 + 0x120) +
                    *(int *)(unaff_r4 + 0x11c),*(int *)(unaff_r4 + 0x120));
  }
  *(int *)(unaff_r4 + 0xe3c) = *(int *)(unaff_r4 + 0xe3c) + 1;
  (**(code **)(unaff_r4 + 0x9c))();
  iVar7 = *(int *)(unaff_r4 + 0x11c) + 1;
  *(int *)(unaff_r4 + 0x104) = *(int *)(unaff_r4 + 0x104) + 1;
  *(int *)(unaff_r4 + 0x11c) = iVar7;
  if (*(int *)(unaff_r4 + 0xc) <= iVar7) {
    *(undefined4 *)(unaff_r4 + 0x11c) = 0;
    *(undefined4 *)(unaff_r4 + 0x120) = 0xffffffff;
  }
  func_0x0c4c89d4(*(undefined4 *)(unaff_r4 + 0x110),0,*(undefined4 *)(unaff_r4 + 0xc0));
  uVar3 = *(uint *)(unaff_r4 + 0x130);
  uVar5 = *(uint *)(unaff_r4 + 0x134);
  uVar1 = *(uint *)(unaff_r4 + 0x104);
  *(undefined4 *)(unaff_r4 + 0x10c) = 0x10;
  iVar7 = *(int *)(unaff_r4 + 0xf0);
  *unaff_r7 = 8;
  unaff_r7[1] = uVar1;
  unaff_r7[2] = uVar3;
  unaff_r7[3] = uVar5;
  if (iVar7 != 0) {
    unaff_r7[1] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                  uVar1 >> 0x18;
    unaff_r7[2] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                  uVar3 >> 0x18;
    unaff_r7[3] = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18;
    *unaff_r7 = 0x8000000;
  }
  puVar8 = *(undefined4 **)(unaff_r4 + 0x110);
  uVar2 = unaff_r7[1];
  uVar4 = unaff_r7[2];
  uVar6 = unaff_r7[3];
  *puVar8 = *unaff_r7;
  puVar8[1] = uVar2;
  puVar8[2] = uVar4;
  puVar8[3] = uVar6;
  return 1;
}

