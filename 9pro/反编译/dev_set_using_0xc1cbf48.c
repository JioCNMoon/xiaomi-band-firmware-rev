// dev_set_using @ 0xc1cbf48  (thumb)

void dev_set_using(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  short sVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int unaff_r4;
  int unaff_r5;
  int iVar11;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  short unaff_r9;
  short unaff_r10;
  int unaff_r11;
  int in_r12;
  uint uVar12;
  uint in_lr;
  uint uVar13;
  
  do {
    sVar7 = (short)param_3;
    if (unaff_r6 < in_r12 >> 8) {
      if (1 < in_lr) goto LAB_0c1cbf76;
      do {
        do {
          func_0x0c1d97ec(3,0x2c681c78,0x148,0x2c68208c);
          sVar7 = 0;
          func_0x0c064b8a(0x2c681c78,0x148);
          param_2 = extraout_r1;
LAB_0c1cbf76:
          iVar9 = (int)(short)(ushort)*(byte *)(unaff_r5 + 0x14) * (int)sVar7 >> 8;
        } while (iVar9 < unaff_r6);
        iVar9 = iVar9 - param_2;
        uVar8 = *(uint *)(unaff_r5 + 8);
        uVar12 = *(uint *)(unaff_r5 + 0x10);
      } while (iVar9 == 0);
      uVar10 = ((short)(unaff_r10 - (short)param_2) * 0xff) / iVar9;
      uVar13 = ~uVar10 & 0xff;
      uVar10 = uVar10 & 0xff;
      *(uint *)(unaff_r7 + 8) =
           (uVar10 * (uVar12 & 0xff) + uVar13 * (uVar8 & 0xff)) * 0x10102 >> 0x18;
      sVar7 = (short)uVar13;
      uVar4 = 0xff;
      uVar13 = (uVar10 * ((uVar12 << 0x10) >> 0x18) +
               (int)(short)(ushort)(byte)(uVar8 >> 8) * (int)sVar7) * 0x10102 >> 0x18;
      uVar8 = (uVar10 * ((uVar12 << 8) >> 0x18) +
              (int)(short)(ushort)(byte)(uVar8 >> 0x10) * (int)sVar7) * 0x10102 >> 0x18;
    }
    else {
      param_4 = param_4 + *(int *)(unaff_r7 + 0x10);
      uVar13 = (uint)*(byte *)(param_4 + 1);
      *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + param_1 * 8);
      uVar4 = *(undefined1 *)(param_4 + 3);
      uVar8 = (uint)*(byte *)(param_4 + 2);
    }
    while( true ) {
      unaff_r9 = unaff_r9 + 1;
      *(char *)(*(int *)(unaff_r7 + 4) + unaff_r6 * 4) = (char)*(undefined4 *)(unaff_r7 + 8);
      *(char *)(unaff_r11 + 1) = (char)uVar13;
      *(char *)(unaff_r11 + 2) = (char)uVar8;
      *(undefined1 *)(unaff_r11 + 3) = uVar4;
      sVar7 = *(short *)(unaff_r4 + 0xe);
      param_3 = (int)sVar7;
      unaff_r6 = (int)unaff_r9;
      if (param_3 <= unaff_r6) {
        if (*(int *)(unaff_r7 + 0x24) == 2) {
          *(int *)(unaff_r7 + 0x70) =
               *(int *)(unaff_r4 + 8) +
               (*(int *)(unaff_r7 + 0x18) - (int)*(short *)(unaff_r7 + 0x4c)) * 4;
        }
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          iVar9 = *(int *)(unaff_r7 + 0x14);
          while( true ) {
            sVar7 = *(short *)(unaff_r7 + 0x4e);
            sVar1 = *(short *)(unaff_r7 + 0x52);
            if (*(int *)(unaff_r7 + 0x20) <= iVar9) break;
            sVar7 = *(short *)(unaff_r7 + 0x46);
            sVar2 = *(short *)(unaff_r7 + 0x4e) + (short)iVar9;
            iVar5 = (int)sVar2;
            sVar3 = *(short *)(unaff_r7 + 0x52) - (short)iVar9;
            sVar1 = *(short *)(unaff_r7 + 0x4a);
            iVar11 = (int)sVar3;
            if ((sVar7 <= iVar5) || (iVar11 <= sVar1)) {
              func_0x0c4349c0();
              iVar6 = FUN_0c1c196c();
              if (iVar6 == 1) {
                iVar6 = 2;
              }
              *(char *)(unaff_r7 + 0x7c) = (char)iVar6;
              if (sVar7 <= iVar5) {
                *(short *)(unaff_r7 + 0x3e) = sVar2;
                *(short *)(unaff_r7 + 0x42) = sVar2;
                if (*(int *)(unaff_r7 + 0x24) == 1) {
                  *(undefined4 *)(unaff_r7 + 0x74) =
                       *(undefined4 *)
                        (*(int *)(unaff_r4 + 8) + (iVar5 - *(short *)(unaff_r7 + 0x4e)) * 4);
                }
                FUN_0c1c1d38();
              }
              if (iVar11 <= sVar1) {
                *(short *)(unaff_r7 + 0x3e) = sVar3;
                *(short *)(unaff_r7 + 0x42) = sVar3;
                if (*(int *)(unaff_r7 + 0x24) == 1) {
                  *(undefined4 *)(unaff_r7 + 0x74) =
                       *(undefined4 *)
                        (*(int *)(unaff_r4 + 8) + (iVar11 - *(short *)(unaff_r7 + 0x4e)) * 4);
                }
                FUN_0c1c1d38();
              }
            }
            iVar9 = iVar9 + 1;
          }
          *(undefined2 *)(unaff_r7 + 0x34) = *(undefined2 *)(unaff_r7 + 0x4c);
          *(undefined2 *)(unaff_r7 + 0x38) = *(undefined2 *)(unaff_r7 + 0x50);
          sVar3 = (short)*(undefined4 *)(unaff_r7 + 0x20);
          sVar2 = *(short *)(unaff_r7 + 0x52) - sVar3;
          sVar3 = *(short *)(unaff_r7 + 0x4e) + sVar3;
          *(short *)(unaff_r7 + 0x36) = sVar3;
          *(short *)(unaff_r7 + 0x3a) = sVar2;
          iVar9 = FUN_0c1c1a40(unaff_r7 + 0x34);
          if ((iVar9 == 0) && (*(int *)(unaff_r7 + 0x24) == 0)) {
            *(char *)(unaff_r7 + 0x84) = (char)*(undefined4 *)(unaff_r7 + 0x1c);
            *(short *)(unaff_r7 + 0x3e) = sVar3;
            *(short *)(unaff_r7 + 0x42) = sVar2;
            *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x24);
            FUN_0c1c1d38();
          }
          else {
            *(char *)(unaff_r7 + 0x84) = (char)*(undefined4 *)(unaff_r7 + 0x1c);
            *(undefined1 *)(unaff_r7 + 0x7c) = 1;
            iVar5 = *(int *)(unaff_r7 + 0x20);
            for (iVar11 = sVar7 + iVar5; iVar11 <= sVar1 - iVar5; iVar11 = iVar11 + 1) {
              if (iVar9 != 0) {
                func_0x0c4349c0();
                uVar4 = FUN_0c1c196c();
                *(undefined1 *)(unaff_r7 + 0x7c) = uVar4;
              }
              *(short *)(unaff_r7 + 0x3e) = (short)iVar11;
              *(short *)(unaff_r7 + 0x42) = (short)iVar11;
              if (*(int *)(unaff_r7 + 0x24) == 1) {
                *(undefined4 *)(unaff_r7 + 0x74) =
                     *(undefined4 *)
                      (*(int *)(unaff_r4 + 8) + (iVar11 - *(short *)(unaff_r7 + 0x4e)) * 4);
              }
              FUN_0c1c1d38();
            }
          }
        }
        else {
          for (iVar9 = (int)*(short *)(unaff_r7 + 0x46); iVar9 <= *(short *)(unaff_r7 + 0x4a);
              iVar9 = iVar9 + 1) {
            *(short *)(unaff_r7 + 0x3e) = (short)iVar9;
            *(short *)(unaff_r7 + 0x42) = (short)iVar9;
            func_0x0c4349c0();
            iVar5 = FUN_0c1c196c();
            if (iVar5 == 1) {
              iVar5 = 2;
            }
            *(char *)(unaff_r7 + 0x7c) = (char)iVar5;
            if (*(int *)(unaff_r7 + 0x24) == 1) {
              *(undefined4 *)(unaff_r7 + 0x74) =
                   *(undefined4 *)
                    (*(int *)(unaff_r4 + 8) + (iVar9 - *(short *)(unaff_r7 + 0x4e)) * 4);
            }
            FUN_0c1c1d38();
          }
        }
        if (unaff_r8 != 0) {
          func_0x0c1d99dc();
        }
        if (*(int *)(unaff_r7 + 0xc) != -1) {
          render_devices_list(*(int *)(unaff_r7 + 0xc));
          render_sport_list_item(unaff_r7 + 0x54);
        }
        if ((unaff_r4 != 0) && (*(char *)(unaff_r4 + 7) < '\0')) {
          func_0x0c1d8498();
        }
        return;
      }
      iVar9 = *(int *)(unaff_r4 + 8);
      *(int *)(unaff_r7 + 4) = iVar9;
      unaff_r11 = iVar9 + unaff_r6 * 4;
      param_2 = (int)(short)(ushort)*(byte *)(unaff_r5 + 0xc) * (int)sVar7 >> 8;
      if (param_2 < unaff_r6) break;
      uVar13 = (uint)*(byte *)(unaff_r5 + 9);
      uVar8 = (uint)*(byte *)(unaff_r5 + 10);
      uVar4 = *(undefined1 *)(unaff_r5 + 0xb);
      *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(unaff_r5 + 8);
    }
    in_lr = (uint)*(byte *)(unaff_r5 + 0x18);
    param_1 = in_lr - 1;
    param_4 = param_1 * 8;
    in_r12 = (int)(short)(ushort)*(byte *)(unaff_r5 + param_1 * 8 + 0xc) * (int)sVar7;
    unaff_r10 = unaff_r9;
  } while( true );
}


