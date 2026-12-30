// FUN_0c3c9938 @ 0xc3c9938  (thumb)

void FUN_0c3c9938(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 uVar4;
  int unaff_r7;
  float in_s14;
  float unaff_s16;
  
  _fusion_center_sync_device_list(*(undefined4 *)(unaff_r4 + 0xbc));
  FUN_0c6b4a34(unaff_s16 * in_s14);
  FUN_0c3c957c();
  if ((*(int *)(unaff_r4 + 0x20) != 0) && (*(char *)(unaff_r4 + 0x105) != '\0')) {
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    FUN_0c141fe0(1,unaff_r7 + 0x10);
    uVar3 = *(uint *)(unaff_r7 + 0x10);
    func_0x0c4c8980(unaff_r7 + 0x10,0,0x40);
    iVar2 = FUN_0c6aa448(*(undefined4 *)(unaff_r4 + 0x20));
    if (*(char *)(unaff_r4 + 0x108) == '\0') {
      if (*(int *)(unaff_r4 + 0xf0) + 10U <= uVar3) {
        if (iVar2 != 0) {
          return;
        }
        FUN_0c3c69f4();
        iVar2 = FUN_0c39d68c();
        iVar2 = FUN_0c36f330(*(undefined2 *)(iVar2 + 4));
        if (iVar2 == 0) {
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
    if (iVar2 == 0) {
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
    uVar4 = *(undefined4 *)(unaff_r4 + 0x128);
    FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0xd4));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0xc4));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 200));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0xb8));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x11c));
    FUN_0c130d20(6,0x2cb7cc94,0x2cb7bbbc,uVar4);
  }
  piVar1 = (int *)FUN_0c39d68c();
  if ((*piVar1 == 0) && (*(int *)(unaff_r4 + 0x20) != 0)) {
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


