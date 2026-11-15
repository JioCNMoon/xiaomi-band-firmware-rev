// image_repeat_start_index @ 0xc1d4e18  (thumb)

void image_repeat_start_index(void)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  uint uVar7;
  int unaff_r4;
  int *piVar8;
  int iVar9;
  int unaff_r7;
  undefined4 unaff_r9;
  
  uVar2 = FUN_0c1ba6c8();
  FUN_0c1bf0b8(unaff_r7 + 0x130);
  *(undefined4 *)(unaff_r7 + 0x134) = 0x2c683690;
  *(int *)(unaff_r7 + 0x154) = unaff_r7 + 0x90;
  piVar8 = *(int **)(unaff_r4 + 0x38);
  do {
    if (piVar8 == (int *)0x0) {
      long_label(unaff_r7 + 0x130);
      FUN_0c1ba83a();
      iVar3 = FUN_0c1ba64c();
      iVar4 = FUN_0c1ba65a();
      sVar1 = (short)((uint)((iVar3 - (iVar3 >> 0x1f)) * 0x8000) >> 0x10);
      *(short *)(unaff_r7 + 0x104) = (short)*(undefined4 *)(unaff_r7 + 0x1c) - sVar1;
      sVar6 = (short)((uint)((iVar4 - (iVar4 >> 0x1f)) * 0x8000) >> 0x10);
      *(short *)(unaff_r7 + 0x106) = (short)*(undefined4 *)(unaff_r7 + 0x14) - sVar6;
      *(short *)(unaff_r7 + 0x10a) = sVar6 + (short)*(undefined4 *)(unaff_r7 + 0x14);
      *(short *)(unaff_r7 + 0x108) = sVar1 + (short)*(undefined4 *)(unaff_r7 + 0x1c);
      inquire_list_num();
      return;
    }
    iVar3 = *piVar8;
    *(int **)(unaff_r7 + 0x174) = piVar8;
    if ((char)piVar8[1] == '\x01') {
      uVar5 = func_0x0c1d8286(piVar8[3],*(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x20))
      ;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
      iVar4 = func_0x0c1d8000((int)(short)uVar5);
      iVar9 = (int)(short)(*(short *)((int)piVar8 + 0x12) + (short)*(undefined4 *)(unaff_r7 + 0x24)
                          + *(short *)(iVar3 + 0x24));
      *(short *)(unaff_r7 + 0xc2) = (short)((iVar9 * iVar4) / 0x7fff) + *(short *)(unaff_r7 + 0x92);
      iVar3 = func_0x0c1d8000((int)(short)((short)*(undefined4 *)(unaff_r7 + 0x34) + 0x5a));
      *(short *)(unaff_r7 + 0xc0) = (short)((iVar3 * iVar9) / 0x7fff) + *(short *)(unaff_r7 + 0x90);
      *(int *)(unaff_r7 + 0xd8) = piVar8[5];
      *(short *)(unaff_r7 + 0xdc) = (short)piVar8[4];
      uVar7 = uVar2;
      if (*(byte *)((int)piVar8 + 5) < 0xfe) {
        uVar7 = (uint)((int)(short)uVar2 * (int)(short)(ushort)*(byte *)((int)piVar8 + 5) * 0x10000)
                >> 0x18;
      }
      *(char *)(unaff_r7 + 0xe2) = (char)uVar7;
      *(undefined4 *)(unaff_r7 + 0x168) = 1;
      *(int *)(unaff_r7 + 0x148) = unaff_r7 + 0xd8;
      *(int *)(unaff_r7 + 0x158) = unaff_r7 + 0xc0;
      FUN_0c1c0ad4();
      disconnect_all_devices();
LAB_0c1d5398:
      FUN_0c1c0ad4();
    }
    else if (((char)piVar8[1] == '\0') && (iVar4 = piVar8[4], iVar4 != 0)) {
      iVar9 = func_0x0c1d8286(piVar8[3],*(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x20))
      ;
      FUN_0c1c4020(iVar4,unaff_r7 + 0xa8);
      iVar3 = piVar8[5];
      sVar6 = *(short *)(unaff_r7 + 0x90) - (short)iVar3;
      *(short *)(unaff_r7 + 0xc0) = sVar6;
      sVar1 = *(short *)((int)piVar8 + 0x16);
      *(ushort *)(unaff_r7 + 0xc4) =
           sVar6 + ((ushort)((uint)(*(int *)(unaff_r7 + 0xa8) << 0xb) >> 0x15) - 1);
      sVar6 = *(short *)(unaff_r7 + 0x92) - sVar1;
      *(short *)(unaff_r7 + 0xc2) = sVar6;
      *(ushort *)(unaff_r7 + 0xc6) = sVar6 + ((*(ushort *)(unaff_r7 + 0xaa) >> 5) - 1);
      uVar7 = uVar2;
      if (*(byte *)((int)piVar8 + 5) < 0xfe) {
        uVar7 = (uint)((int)(short)uVar2 * (int)(short)(ushort)*(byte *)((int)piVar8 + 5) * 0x10000)
                >> 0x18;
      }
      *(char *)(unaff_r7 + 0x111) = (char)uVar7;
      iVar9 = iVar9 * 10;
      *(short *)(unaff_r7 + 0x10a) = sVar1;
      if (0xe10 < iVar9) {
        iVar9 = iVar9 + -0xe10;
      }
      *(short *)(unaff_r7 + 0x108) = (short)iVar3;
      *(short *)(unaff_r7 + 0x104) = (short)iVar9;
      *(undefined4 *)(unaff_r7 + 0x14c) = unaff_r9;
      FUN_0c1c0ad4();
      FUN_0c1c6378();
      goto LAB_0c1d5398;
    }
    piVar8 = *(int **)((int)piVar8 + *(int *)(unaff_r4 + 0x30));
  } while( true );
}


