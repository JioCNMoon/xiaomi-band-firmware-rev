// FUN_0c1d6e6e @ 0xc1d6e6e  (thumb)

void FUN_0c1d6e6e(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  int *unaff_r5;
  uint uVar10;
  int unaff_r7;
  uint uVar11;
  
  iVar9 = *unaff_r5;
  uVar1 = sort_devices();
  long_label(unaff_r7 + 0x58);
  FUN_0c1ba83a(iVar9,0x30000,unaff_r7 + 0x58);
  *(undefined2 *)(unaff_r7 + 0x58) = 0x7fff;
  if ((int)((uint)*(byte *)(iVar9 + 0x2c) << 0x1f) < 0) {
    uVar5 = ((uint)*(byte *)(iVar9 + 0x27) * 0xff) / 100;
    uVar11 = ((uint)*(byte *)(iVar9 + 0x26) * 0xff) / 100 & 0xff;
    uVar6 = uVar5 & 0xff;
    if (uVar11 == 0) {
      uVar7 = (undefined1)uVar5;
      uVar3 = uVar7;
    }
    else {
      uVar5 = ((uint)*(ushort *)(iVar9 + 0x24) * 0xff) / 0x168;
      uVar4 = uVar5 / 0x2b & 0xff;
      uVar5 = (uVar4 * -0x2b + uVar5) * 6 & 0xff;
      uVar2 = uVar6 * (0xff - uVar11) * 0x10000 >> 0x18;
      uVar10 = uVar6 * (0xff - ((int)(short)uVar11 * (int)(short)uVar5 >> 8)) * 0x10000 >> 0x18;
      uVar8 = uVar6 * (0xff - ((int)(uVar11 * (0xff - uVar5)) >> 8)) * 0x10000 >> 0x18;
      uVar5 = uVar2;
      uVar11 = uVar6;
      switch(uVar4) {
      case 1:
        uVar11 = uVar10;
        uVar8 = uVar6;
        break;
      case 2:
        uVar5 = uVar8;
        uVar11 = uVar2;
        uVar8 = uVar6;
        break;
      case 3:
        uVar5 = uVar6;
        uVar11 = uVar2;
        uVar8 = uVar10;
        break;
      case 4:
        uVar5 = uVar6;
        uVar11 = uVar8;
        uVar8 = uVar2;
      }
      uVar7 = (undefined1)uVar8;
      uVar6 = uVar5;
      uVar3 = (char)uVar11;
    }
    *(undefined1 *)(unaff_r7 + 0x5d) = uVar7;
    *(char *)(unaff_r7 + 0x5c) = (char)uVar6;
    *(undefined1 *)(unaff_r7 + 0x5e) = uVar3;
    *(undefined1 *)(unaff_r7 + 0x5f) = 0xff;
  }
  FUN_0c1d18cc(unaff_r7 + 0x40,iVar9);
  inquire_list_num(uVar1,unaff_r7 + 0x58,unaff_r7 + 0x40);
  return;
}


