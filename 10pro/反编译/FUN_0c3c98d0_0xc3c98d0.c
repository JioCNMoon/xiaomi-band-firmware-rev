// FUN_0c3c98d0 @ 0xc3c98d0  (thumb)

void FUN_0c3c98d0(void)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  undefined4 uVar5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar6;
  uint uVar7;
  float fVar8;
  
  FUN_0c130d20(7,0x2cb7cc44);
  iVar6 = *(int *)(unaff_r4 + 0x30);
  if (iVar6 != 0) {
    *(undefined4 *)(unaff_r7 + 0x10) = unaff_r6;
    *(undefined4 *)(unaff_r7 + 0x14) = unaff_r6;
    *(undefined4 *)(unaff_r7 + 0x18) = unaff_r6;
    *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r6;
    uVar1 = *(undefined1 *)(unaff_r4 + 0x128);
    FUN_0c141fe0();
    uVar7 = *(uint *)(unaff_r7 + 0x10);
    iVar4 = *(int *)(unaff_r7 + 0x14);
    fVar8 = *(float *)(unaff_r4 + 0x11c);
    uVar3 = (int)((longlong)unaff_r8 * (longlong)*(int *)(unaff_r7 + 0x18) >> 0x32) -
            (*(int *)(unaff_r7 + 0x18) >> 0x1f);
    _fusion_center_sync_device_list(*(undefined4 *)(unaff_r4 + 0xbc));
    FUN_0c6b4a34(fVar8 * 3.6,iVar6,uVar1,uVar7 * 1000 + uVar3,
                 ((iVar4 + ((((iVar4 << 5 | uVar7 >> 0x1b) - iVar4) - (uint)(uVar7 * 0x20 < uVar7))
                            * 4 | uVar7 * 0x1f >> 0x1e) + (uint)CARRY4(uVar7 * 0x7c,uVar7)) * 8 |
                 uVar7 * 0x7d >> 0x1d) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar7 * 1000,uVar3));
  }
  FUN_0c3c957c();
  if ((*(int *)(unaff_r4 + 0x20) != 0) && (*(char *)(unaff_r4 + 0x105) != '\0')) {
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    FUN_0c141fe0(1,unaff_r7 + 0x10);
    uVar3 = *(uint *)(unaff_r7 + 0x10);
    func_0x0c4c8980(unaff_r7 + 0x10,0,0x40);
    iVar6 = FUN_0c6aa448(*(undefined4 *)(unaff_r4 + 0x20));
    if (*(char *)(unaff_r4 + 0x108) == '\0') {
      if (*(int *)(unaff_r4 + 0xf0) + 10U <= uVar3) {
        if (iVar6 != 0) {
          return;
        }
        FUN_0c3c69f4();
        iVar6 = FUN_0c39d68c();
        iVar6 = FUN_0c36f330(*(undefined2 *)(iVar6 + 4));
        if (iVar6 == 0) {
          *(undefined1 *)(unaff_r4 + 0x108) = 1;
          FUN_0c130d20(6,0x2cb7cc74,0x2cb7bbbc);
        }
        goto LAB_0c3c9982;
      }
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
    }
    if (iVar6 == 0) {
      FUN_0c3c69f4();
    }
  }
LAB_0c3c9982:
  uVar3 = *(int *)(unaff_r4 + 0xdc) + 1;
  if (uVar3 < 10) {
    *(uint *)(unaff_r4 + 0xdc) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_r4 + 0xdc) = 0;
    FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0xd8));
    uVar5 = *(undefined4 *)(unaff_r4 + 0x128);
    FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0xd4));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0xc4));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 200));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0xb8));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x11c));
    FUN_0c130d20(6,0x2cb7cc94,0x2cb7bbbc,uVar5);
  }
  piVar2 = (int *)FUN_0c39d68c();
  if ((*piVar2 == 0) && (*(int *)(unaff_r4 + 0x20) != 0)) {
    uVar3 = *(int *)(unaff_r4 + 0xf4) + 1;
    if (uVar3 < 900) {
      *(uint *)(unaff_r4 + 0xf4) = uVar3;
    }
    if (uVar3 >= 900) {
      *(undefined4 *)(unaff_r4 + 0xf4) = 0;
      *(undefined1 *)(unaff_r4 + 0x107) = 0;
    }
  }
  return;
}


