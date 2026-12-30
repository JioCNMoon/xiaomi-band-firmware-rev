// FUN_0c857f60 @ 0xc857f60  (thumb)

void FUN_0c857f60(void)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 unaff_r4;
  uint uVar10;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint uVar11;
  byte *unaff_r10;
  byte *unaff_r11;
  
  do {
    unaff_r6 = unaff_r6 + -0xc;
LAB_0c8579b4:
    while( true ) {
      pbVar6 = unaff_r11;
      *(undefined4 *)(unaff_r6 + 0x17) = *(undefined4 *)(unaff_r6 + 0xb);
      *(undefined4 *)(unaff_r6 + 0x1b) = *(undefined4 *)(unaff_r6 + 0xf);
      *(undefined4 *)(unaff_r6 + 0x1f) = *(undefined4 *)(unaff_r6 + 0x13);
      unaff_r11 = pbVar6 + -0xc;
      bVar2 = (byte)unaff_r4;
      *pbVar6 = bVar2;
      *(byte *)(unaff_r6 + 0xc) = bVar2;
      if ((int)((uint)*(byte *)(unaff_r6 + -1) << 0x1f) < 0) {
        uVar11 = *(uint *)(unaff_r6 + 3);
        iVar5 = *(int *)(unaff_r6 + 7);
      }
      else {
        uVar11 = (uint)(pbVar6[-0xc] >> 1);
        iVar5 = unaff_r6;
      }
      uVar10 = uVar11;
      if (unaff_r8 <= uVar11) {
        uVar10 = unaff_r8;
      }
      iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x1c),iVar5,uVar10);
      if (iVar5 == 0) break;
      unaff_r6 = unaff_r6 + -0xc;
      if (-1 < iVar5) {
LAB_0c8579f4:
        unaff_r6 = *(int *)(unaff_r7 + 0x24);
        do {
          uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar9 = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined4 *)pbVar6 = *(undefined4 *)(unaff_r7 + 0x34);
          *(undefined4 *)(pbVar6 + 4) = uVar7;
          *(undefined4 *)(pbVar6 + 8) = uVar9;
          do {
            while( true ) {
              iVar5 = unaff_r6;
              unaff_r11 = unaff_r10;
              unaff_r10 = unaff_r11 + 0xc;
              unaff_r6 = iVar5 + 0xc;
              if (*(byte **)(unaff_r7 + 0x20) == unaff_r10) {
                return;
              }
              if ((int)((uint)*(byte *)(iVar5 + 0x17) << 0x1f) < 0) {
                pbVar6 = *(byte **)(iVar5 + 0x1f);
                uVar11 = *(uint *)(iVar5 + 0x1b);
              }
              else {
                pbVar6 = unaff_r11 + 1;
                uVar11 = (uint)(*unaff_r11 >> 1);
              }
              if ((int)((uint)*(byte *)(iVar5 + 0x23) << 0x1f) < 0) {
                uVar10 = *(uint *)(iVar5 + 0x27);
                pbVar3 = *(byte **)(iVar5 + 0x2b);
              }
              else {
                pbVar3 = unaff_r11 + 0xd;
                uVar10 = (uint)(*unaff_r10 >> 1);
              }
              uVar8 = uVar11;
              if (uVar10 <= uVar11) {
                uVar8 = uVar10;
              }
              iVar4 = FUN_0c130b48(pbVar3,pbVar6,uVar8);
              if (iVar4 != 0) break;
              if (uVar10 < uVar11) goto LAB_0c856332;
            }
          } while (-1 < iVar4);
LAB_0c856332:
          uVar7 = *(undefined4 *)(iVar5 + 0x27);
          uVar9 = *(undefined4 *)(iVar5 + 0x2b);
          *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(iVar5 + 0x23);
          *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar9;
          bVar1 = *(byte *)(unaff_r7 + 0x34);
          *(undefined4 *)unaff_r10 = unaff_r4;
          *(undefined4 *)(unaff_r11 + 0x10) = unaff_r4;
          *(undefined4 *)(unaff_r11 + 0x14) = unaff_r4;
          if ((bVar1 & 1) != 0) goto LAB_0c8579a4;
          *(int *)(unaff_r7 + 0x24) = unaff_r6;
          uVar11 = (uint)(bVar1 >> 1);
          do {
            while( true ) {
              pbVar6 = unaff_r11;
              *(undefined4 *)(unaff_r6 + 0x17) = *(undefined4 *)(unaff_r6 + 0xb);
              *(undefined4 *)(unaff_r6 + 0x1b) = *(undefined4 *)(unaff_r6 + 0xf);
              *(undefined4 *)(unaff_r6 + 0x1f) = *(undefined4 *)(unaff_r6 + 0x13);
              *pbVar6 = bVar2;
              *(byte *)(unaff_r6 + 0xc) = bVar2;
              if ((int)((uint)*(byte *)(unaff_r6 + -1) << 0x1f) < 0) {
                uVar10 = *(uint *)(unaff_r6 + 3);
                iVar5 = *(int *)(unaff_r6 + 7);
              }
              else {
                uVar10 = (uint)(pbVar6[-0xc] >> 1);
                iVar5 = unaff_r6;
              }
              uVar8 = uVar11;
              if (uVar10 <= uVar11) {
                uVar8 = uVar10;
              }
              iVar5 = FUN_0c130b48(unaff_r7 + 0x35,iVar5,uVar8);
              unaff_r11 = pbVar6 + -0xc;
              if (iVar5 != 0) break;
              if (uVar10 <= uVar11) goto LAB_0c8563b2;
              unaff_r6 = unaff_r6 + -0xc;
            }
            unaff_r6 = unaff_r6 + -0xc;
          } while (iVar5 < 0);
LAB_0c8563b2:
          unaff_r6 = *(int *)(unaff_r7 + 0x24);
        } while( true );
      }
    }
    if (uVar11 <= unaff_r8) goto LAB_0c8579f4;
  } while( true );
LAB_0c8579a4:
  unaff_r8 = *(uint *)(unaff_r7 + 0x38);
  *(int *)(unaff_r7 + 0x24) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x3c);
  goto LAB_0c8579b4;
}


