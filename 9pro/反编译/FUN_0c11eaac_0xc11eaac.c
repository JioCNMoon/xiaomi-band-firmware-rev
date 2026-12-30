// FUN_0c11eaac @ 0xc11eaac  (thumb)

void FUN_0c11eaac(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  byte *pbVar7;
  undefined1 uVar8;
  ushort uVar9;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  iVar6 = FUN_0c06674e(unaff_r5 + 0x96);
  if (iVar6 == 0) {
    pbVar7 = (byte *)(unaff_r6 + 0xb);
    sVar5 = 0;
    do {
      pbVar7 = pbVar7 + 1;
      sVar5 = sVar5 + (ushort)*pbVar7;
    } while ((byte *)(unaff_r6 + 0x19) != pbVar7);
    if ((ushort)((ushort)*(byte *)(unaff_r6 + 0x1b) + (ushort)*(byte *)(unaff_r6 + 0x1a) * 0x100) ==
        sVar5) {
      *(undefined1 *)(unaff_r5 + 0x54) = 0;
      bVar1 = *(byte *)(unaff_r6 + 0xc);
      *(byte *)(unaff_r5 + 0x55) = bVar1;
      if (bVar1 < 0x20) {
        *(undefined1 *)(unaff_r5 + 0x56) = *(undefined1 *)(unaff_r6 + 0xd);
        *(undefined1 *)(unaff_r5 + 0x57) = *(undefined1 *)(unaff_r6 + 0xe);
        uVar9 = (ushort)*(byte *)(unaff_r6 + 0x10) + (ushort)*(byte *)(unaff_r6 + 0xf) * 0x100;
        *(ushort *)(unaff_r5 + 0x58) = uVar9;
        *(undefined1 *)(unaff_r5 + 0x5a) = *(undefined1 *)(unaff_r6 + 0x15);
        cVar2 = *(char *)(unaff_r6 + 0x16);
        *(char *)(unaff_r5 + 0x5b) = cVar2;
        bVar1 = *(byte *)(unaff_r6 + 0x18);
        bVar3 = *(byte *)(unaff_r6 + 0x19);
        bVar4 = *(byte *)(unaff_r6 + 0x17);
        *(uint *)(unaff_r7 + 0x24) = (uint)uVar9 << 4;
        iVar6 = (uint)bVar4 * 0x10000 + ((uint)bVar3 + (uint)bVar1 * 0x100 & 0xffff);
        *(int *)(unaff_r5 + 0x5c) = iVar6;
        *(int *)(unaff_r7 + 0x28) = iVar6;
        *(undefined2 *)(unaff_r7 + 0x20) = 0x300;
        if (cVar2 == '\0') {
          uVar8 = 7;
        }
        else {
          uVar8 = 6;
        }
        *(undefined1 *)(unaff_r7 + 0x2c) = uVar8;
      }
      else {
        *(undefined1 *)(unaff_r5 + 0x54) = 3;
        *(undefined1 *)(unaff_r7 + 0x20) = 0xe7;
      }
    }
    else {
      *(undefined1 *)(unaff_r5 + 0x54) = 3;
    }
  }
  *(undefined1 *)(unaff_r5 + 0x14) = 1;
  reset_swipe_line(unaff_r7 + 0x2c);
  (**(code **)(unaff_r5 + 0x1c4))(100,unaff_r7 + 0x20);
  FUN_0c10e620();
  return;
}


