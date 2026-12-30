// FUN_0c40403a @ 0xc40403a  (thumb)

void FUN_0c40403a(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  byte *unaff_r4;
  undefined2 *unaff_r5;
  
  city_list_create();
  city_list_create(2);
  bVar5 = *(byte *)(unaff_r5 + 1);
  *(undefined2 *)unaff_r4 = *unaff_r5;
  unaff_r4[2] = bVar5;
  if (*unaff_r4 < 10) {
    bVar5 = 10;
LAB_0c404068:
    *unaff_r4 = bVar5;
  }
  else if (0x32 < *unaff_r4) {
    bVar5 = 0x32;
    goto LAB_0c404068;
  }
  if (unaff_r4[1] < 0x96) {
    bVar5 = 0x96;
  }
  else {
    if (unaff_r4[1] < 0xd3) goto LAB_0c404074;
    bVar5 = 0xd2;
  }
  unaff_r4[1] = bVar5;
LAB_0c404074:
  *(uint *)(unaff_r4 + 0x30) = (uint)unaff_r4[1];
  unaff_r4[0x40] = 5;
  unaff_r4[0x41] = 0;
  unaff_r4[0x42] = 0;
  unaff_r4[0x43] = 0;
  FUN_0c46c4a0(unaff_r4 + 0x34,0x68);
  uVar4 = uRam2c763ce4;
  uVar2 = uRam2c763ce0;
  *(undefined4 *)(unaff_r4 + 0x2d8) = uRam2c763cdc;
  *(undefined4 *)(unaff_r4 + 0x2dc) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x2e0) = uVar4;
  iVar3 = 0;
  do {
    iVar1 = iVar3 * 0xc;
    if (*(char *)(iVar1 + 0x2c763cdc) == *(char *)(unaff_r5 + 1)) {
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


