// FUN_0c17f06e @ 0xc17f06e  (thumb)

int FUN_0c17f06e(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  if (*(char *)((int)unaff_r5 + 0x1f) == '\0') {
    if ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x19) < 0) {
      FUN_0c14d222(*unaff_r5,0x2c6635b1);
      return -1;
    }
    *(byte *)(unaff_r4 + 5) = *(byte *)(unaff_r4 + 5) | 0x40;
  }
  else {
    iVar1 = FUN_0c442cd6(unaff_r5 + 0x11);
    if (-1 < iVar1) {
      load_slot_position_from_file(unaff_r5 + 1,0x15);
      FUN_0c14bbce(unaff_r5 + 1,iVar1);
      return 0;
    }
    iVar1 = lvx_tileview_destory();
    if (iVar1 != 0) {
      return -1;
    }
  }
  switch((uint)*(ushort *)(unaff_r4 + 6)) {
  case 1:
    iVar1 = 0;
    load_slot_position_from_file(unaff_r5 + 1,8);
    iVar2 = *(int *)(unaff_r4 + 0x18);
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    while( true ) {
      iVar7 = iVar2 + 0x38;
      for (uVar6 = 0; uVar6 < *(uint *)(iVar2 + 0x28); uVar6 = uVar6 + 1) {
        if (*(int *)(iVar7 + 4) != 0) {
          uVar4 = *unaff_r5;
          *(int *)(unaff_r7 + 4) = *(int *)(iVar7 + 4);
          *(undefined4 *)(unaff_r7 + 8) = uVar4;
          iVar3 = FUN_0c14bff0(uVar4);
          if ((iVar3 == 0) && ((int)((uint)*(byte *)(iVar7 + 3) << 0x1b) < 0)) {
            if ((*(byte *)(iVar7 + 3) >> 2 & 0x30) != 0) {
              *(undefined4 *)(unaff_r7 + 0xc) = 0;
              FUN_0c14d222(*(undefined4 *)(unaff_r7 + 8),0x2c6635c4);
              *(byte *)(unaff_r4 + 5) =
                   *(byte *)(unaff_r4 + 5) & 0xbf | (byte)((*(uint *)(unaff_r7 + 0xc) & 1) << 6);
              return -1;
            }
            if (*(int *)(unaff_r7 + 0xc) == 0) {
              iVar1 = iVar1 + 1;
            }
            else {
              FUN_0c475220();
              iVar3 = FUN_0c17eb40();
              if (iVar3 != 0) goto LAB_0c17f11e;
            }
          }
        }
        iVar7 = iVar7 + 8;
      }
      if (*(int *)(unaff_r7 + 0xc) != 0) break;
      FUN_0c14bbce(unaff_r5 + 1,iVar1);
      *(undefined4 *)(unaff_r7 + 0xc) = 1;
    }
    iVar1 = 0;
    break;
  case 2:
    puVar8 = unaff_r5 + 1;
    if ((*(char *)((int)unaff_r5 + 0x1d) == '\0') ||
       ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f) < 0)) {
      load_slot_position_from_file(puVar8,9);
      iVar1 = 0;
    }
    else {
      load_slot_position_from_file(puVar8,0xd);
      iVar1 = 1;
    }
    iVar2 = handle_ctl_result(*unaff_r5,unaff_r7 + 0x14);
    if (iVar2 == 0) {
      iVar7 = *(int *)(unaff_r7 + 0x14);
      FUN_0c14bbce(puVar8,iVar7);
      for (iVar2 = 0; iVar7 != iVar2; iVar2 = iVar2 + 1) {
        uVar9 = FUN_0c154fe0(*unaff_r5);
        if ((int)((ulonglong)uVar9 >> 0x20) == 6) goto LAB_0c17f11e;
        *(undefined8 *)(unaff_r7 + 8) = uVar9;
        uVar9 = FUN_0c17eb40();
        FUN_0c14c0d0(*unaff_r5,(int)((ulonglong)uVar9 >> 0x20),*(undefined4 *)(unaff_r7 + 8),
                     *(undefined4 *)(unaff_r7 + 0xc));
        if ((int)uVar9 != 0) goto LAB_0c17f11e;
      }
      if (iVar1 == 0) break;
      uVar9 = FUN_0c14ec14(*unaff_r5);
      if ((int)((ulonglong)uVar9 >> 0x20) != 6) {
        *(undefined8 *)(unaff_r7 + 8) = uVar9;
        uVar9 = FUN_0c17eb40();
        iVar1 = (int)uVar9;
        FUN_0c14c0d0(*unaff_r5,(int)((ulonglong)uVar9 >> 0x20),*(undefined4 *)(unaff_r7 + 8),
                     *(undefined4 *)(unaff_r7 + 0xc));
        if (iVar1 != 0) {
          iVar1 = 1;
        }
        iVar1 = -iVar1;
        break;
      }
    }
LAB_0c17f11e:
    iVar1 = -1;
    break;
  default:
    if (*(ushort *)(unaff_r4 + 6) - 0x15 < 9) {
      puVar8 = unaff_r5 + 1;
      iVar1 = *(int *)(unaff_r4 + 0x28);
      load_slot_position_from_file(puVar8,0x10);
      load_slot_position_from_file(puVar8,*(short *)(unaff_r4 + 6) - 0x15U & 0xff);
      FUN_0c14bbce(puVar8,*(undefined4 *)(unaff_r4 + 0x30));
      FUN_0c14bbce(puVar8,*(undefined4 *)(iVar1 + 0x10));
      iVar1 = FUN_0c17eb40();
      bVar5 = *(byte *)(unaff_r4 + 5);
      if (iVar1 == 0) {
        *(byte *)(unaff_r4 + 5) = bVar5 & 0xbf;
        return 0;
      }
    }
    else {
      FUN_0c14d222(*unaff_r5,0x2c6635e8);
      bVar5 = *(byte *)(unaff_r4 + 5);
    }
    *(byte *)(unaff_r4 + 5) = bVar5 & 0xbf;
    return -1;
  case 4:
  case 5:
  case 6:
    uVar4 = 0x14;
    goto LAB_0c17f290;
  case 10:
    uVar4 = 0x13;
LAB_0c17f290:
    load_slot_position_from_file(unaff_r5 + 1,uVar4);
    iVar1 = FUN_0c17eb40();
    break;
  case 0x13:
    iVar1 = FUN_0c16a74a();
    break;
  case 0x14:
    if (*(char *)((int)unaff_r5 + 0x1e) == '\0') {
      FUN_0c14da0e(*unaff_r5,0x2c663601);
      return -1;
    }
    iVar1 = FUN_0c16f98c();
  }
  *(byte *)(unaff_r4 + 5) = *(byte *)(unaff_r4 + 5) & 0xbf;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return -iVar1;
}


