// FUN_0c1a4826 @ 0xc1a4826  (thumb)

void FUN_0c1a4826(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint *puVar7;
  byte *unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0xc);
  uVar6 = (uint)*unaff_r4;
  switch(uVar6) {
  case 9:
    *(uint *)(unaff_r4 + 8) = (uint)unaff_r4[8];
    *unaff_r4 = 8;
    FUN_0c1a2530();
    goto LAB_0c1a3bb4;
  case 10:
    uVar2 = FUN_0c1a1be4();
    *(undefined4 *)(unaff_r4 + 8) = uVar2;
    *unaff_r4 = 0x11;
    FUN_0c1a2530();
    goto LAB_0c1a3bb4;
  case 0xb:
    iVar4 = **(int **)(unaff_r5[2] + 0x44);
    puVar5 = (undefined4 *)(iVar4 + *(int *)(unaff_r4 + 8) * 0x18);
    switch(*(byte *)(puVar5 + 2) & 0x3f) {
    case 0:
      *unaff_r4 = 1;
      goto LAB_0c1a3c1a;
    case 1:
      *unaff_r4 = 3;
      goto LAB_0c1a3c1a;
    default:
      goto FUN_0c1a3bd6;
    case 3:
      *unaff_r4 = 6;
      uVar2 = puVar5[1];
      *(undefined4 *)(unaff_r4 + 8) = *puVar5;
      *(undefined4 *)(unaff_r4 + 0xc) = uVar2;
      break;
    case 4:
    case 0x14:
      *unaff_r4 = 7;
      *(undefined4 *)(unaff_r4 + 8) = *(undefined4 *)(iVar4 + *(int *)(unaff_r4 + 8) * 0x18);
      break;
    case 0x11:
      *unaff_r4 = 2;
      break;
    case 0x13:
      *unaff_r4 = 5;
      uVar2 = puVar5[1];
      *(undefined4 *)(unaff_r4 + 8) = *puVar5;
      *(undefined4 *)(unaff_r4 + 0xc) = uVar2;
    }
    goto LAB_0c1a3bb4;
  case 0xc:
    uVar6 = (uint)unaff_r4[10];
    iVar4 = (int)*(short *)(unaff_r4 + 8);
    if (iVar4 < (int)uVar6) {
      iVar3 = FUN_0c1b0afc();
      if (iVar3 <= (int)uVar6) {
        *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
      }
      iVar3 = FUN_0c1b0afc();
      if (iVar3 <= iVar4) {
LAB_0c1a3d5e:
        *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
      }
    }
    else {
      iVar3 = FUN_0c1b0afc();
      if (iVar3 <= iVar4) {
        *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
      }
      iVar4 = FUN_0c1b0afc();
      if (iVar4 <= (int)uVar6) goto LAB_0c1a3d5e;
    }
    uVar2 = FUN_0c1a1be4();
    *(undefined4 *)(unaff_r4 + 8) = uVar2;
    *unaff_r4 = 0x11;
    break;
  case 0xd:
    uVar2 = FUN_0c1a1be4();
    *(undefined4 *)(unaff_r4 + 8) = uVar2;
    *unaff_r4 = 0x11;
    break;
  case 0xe:
    bVar1 = unaff_r4[10];
    iVar4 = FUN_0c1b0afc();
    if (iVar4 <= (int)(uint)bVar1) {
      *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
    }
    uVar2 = FUN_0c1a1be4();
    *(undefined4 *)(unaff_r4 + 8) = uVar2;
    *unaff_r4 = 0x11;
    break;
  case 0xf:
    bVar1 = unaff_r4[10];
    iVar4 = FUN_0c1b0afc();
    if (iVar4 <= (int)(uint)bVar1) {
      *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
    }
    uVar2 = FUN_0c1a1be4();
    *(undefined4 *)(unaff_r4 + 8) = uVar2;
    *unaff_r4 = 0x11;
    FUN_0c1a2530();
    goto LAB_0c1a3bb4;
  default:
    if (uVar6 == 0x10) {
      puVar7 = (uint *)(*(int *)(*unaff_r5 + 0x34) + *(int *)(unaff_r4 + 8) * 4);
      if ((0 < *(int *)(unaff_r4 + 8)) &&
         ((int)((uint)*(byte *)((puVar7[-1] & 0x7f) + 0x2cd760d0) << 0x1b) < 0)) {
        puVar7 = puVar7 + -1;
      }
      *puVar7 = *puVar7 ^ 0x8000;
      goto LAB_0c1a3bb4;
    }
FUN_0c1a3bd6:
    if ((uVar6 < 0x11) && ((uVar6 == 2 || (uVar6 - 4 < 4)))) goto LAB_0c1a3bb4;
    break;
  case 0x12:
  case 0x13:
    iVar4 = *(int *)(unaff_r4 + 8);
    if (uVar6 == 0x12) {
      *unaff_r4 = 8;
      *(uint *)(unaff_r4 + 8) =
           (uint)(*(int *)(*(int *)(*unaff_r5 + 0x34) + iVar4 * 4) << 0x11) >> 0x18;
    }
    else {
      *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar4 * 4) =
           *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar4 * 4) & 0xffffff | 0x2000000;
      *unaff_r4 = 0x11;
    }
  }
LAB_0c1a3c1a:
  FUN_0c1a2530();
LAB_0c1a3bb4:
  FUN_0c1a196c();
  unaff_r5[5] = unaff_r5[4];
  FUN_0c1a14f0();
  unaff_r4[0x10] = 0xff;
  unaff_r4[0x11] = 0xff;
  unaff_r4[0x12] = 0xff;
  unaff_r4[0x13] = 0xff;
  return;
}


