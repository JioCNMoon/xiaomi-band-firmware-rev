// FUN_0c404062 @ 0xc404062  (thumb)

void FUN_0c404062(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  uint in_r3;
  undefined1 *unaff_r4;
  int unaff_r5;
  
  if (in_r3 < 10) {
    uVar5 = 10;
LAB_0c404068:
    *unaff_r4 = uVar5;
  }
  else if (0x32 < in_r3) {
    uVar5 = 0x32;
    goto LAB_0c404068;
  }
  if ((byte)unaff_r4[1] < 0x96) {
    uVar5 = 0x96;
  }
  else {
    if ((byte)unaff_r4[1] < 0xd3) goto LAB_0c404074;
    uVar5 = 0xd2;
  }
  unaff_r4[1] = uVar5;
LAB_0c404074:
  *(uint *)(unaff_r4 + 0x30) = (uint)(byte)unaff_r4[1];
  *(undefined4 *)(unaff_r4 + 0x40) = 5;
  FUN_0c46c4a0(unaff_r4 + 0x34,0x68);
  uVar4 = uRam2c763ce4;
  uVar2 = uRam2c763ce0;
  *(undefined4 *)(unaff_r4 + 0x2d8) = uRam2c763cdc;
  *(undefined4 *)(unaff_r4 + 0x2dc) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x2e0) = uVar4;
  iVar3 = 0;
  do {
    iVar1 = iVar3 * 0xc;
    if (*(char *)(iVar1 + 0x2c763cdc) == *(char *)(unaff_r5 + 2)) {
      uVar2 = *(undefined4 *)(iVar1 + 0x2c763ce0);
      uVar4 = *(undefined4 *)(iVar1 + 0x2c763ce4);
      *(undefined4 *)(unaff_r4 + 0x2d8) = *(undefined4 *)(iVar1 + 0x2c763cdc);
      *(undefined4 *)(unaff_r4 + 0x2dc) = uVar2;
      *(undefined4 *)(unaff_r4 + 0x2e0) = uVar4;
      city_list_create(2,0x2c75e0ff,0x2c75e13c,0x49);
      break;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0xb);
  unaff_r4[3] = 0;
  return;
}


