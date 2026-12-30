// FUN_0c602674 @ 0xc602674  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c602674(int param_1,undefined2 *param_2,int param_3,byte *param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  char cVar9;
  undefined4 uVar10;
  uint *puVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  char *pcVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  float fVar28;
  int iStack_45c;
  int iStack_44c;
  uint uStack_448;
  uint uStack_444;
  byte bStack_439;
  int iStack_438;
  uint uStack_434;
  undefined1 auStack_430 [256];
  undefined1 auStack_330 [772];
  
  FUN_0c5fcf88(param_1 + 0xc,auStack_430);
  if (param_3 != 0) {
    uStack_434 = 0;
    iVar6 = FUN_0c5fd550(auStack_330,&uStack_434);
    uVar24 = uStack_434;
    if (-1 < iVar6) {
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(uStack_434 + 9);
      *(undefined4 *)(param_3 + 6) = *(undefined4 *)(uStack_434 + 0xd);
      uVar10 = *(undefined4 *)(uStack_434 + 0x11);
      *(undefined4 *)(param_3 + 10) = uVar10;
      uVar7 = *(undefined4 *)(uStack_434 + 0x15);
      *(undefined4 *)(param_3 + 0xe) = uVar7;
      *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(uStack_434 + 0x19);
      *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(uStack_434 + 0x1f);
      *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(uStack_434 + 0x23);
      *(undefined1 *)(param_3 + 0x8e) = *(undefined1 *)(uStack_434 + 0x27);
      *(undefined2 *)(param_3 + 0x8f) = *(undefined2 *)(uStack_434 + 0x28);
      *(undefined2 *)(param_3 + 0xe2) = *(undefined2 *)(uStack_434 + 0x2a);
      *(undefined1 *)(param_3 + 0xe4) = *(undefined1 *)(uStack_434 + 0x2c);
      *(undefined1 *)(param_3 + 0xe5) = *(undefined1 *)(uStack_434 + 0x2e);
      *(undefined2 *)(param_3 + 0xe6) = *(undefined2 *)(uStack_434 + 0x2f);
      *(undefined2 *)(param_3 + 0xe8) = *(undefined2 *)(uStack_434 + 0x31);
      *(undefined2 *)(param_3 + 0xea) = *(undefined2 *)(uStack_434 + 0x33);
      *(undefined1 *)(param_3 + 0xec) = *(undefined1 *)(uStack_434 + 0x35);
      *(undefined2 *)(param_3 + 0x57) = *(undefined2 *)(uStack_434 + 0x36);
      *(uint *)(param_3 + 0x75) = (uint)*(ushort *)(uStack_434 + 0x2a);
      iVar6 = *(int *)(uStack_434 + 0x38);
      if (iVar6 == 0) {
        iVar6 = *(int *)(uStack_434 + 0x11);
      }
      *(int *)(param_3 + 0x61) = iVar6;
      uVar15 = *(uint *)(uStack_434 + 0x11);
      if (uVar15 != 0) {
        uVar15 = ((uint)*(ushort *)(uStack_434 + 0x2a) * 0x3c) / uVar15;
      }
      *(uint *)(param_3 + 0x79) = uVar15;
      uVar7 = FUN_0c5fd818(uVar7,uVar10,100);
      *(undefined4 *)(param_3 + 0x7d) = uVar7;
      *(undefined4 *)(param_3 + 0x1d6) = *(undefined4 *)(uVar24 + 0x3c);
      *(undefined2 *)(param_3 + 0x1da) = *(undefined2 *)(uVar24 + 0x40);
      *(undefined4 *)(param_3 + 0x1dc) = *(undefined4 *)(uVar24 + 0x42);
      *(undefined4 *)(param_3 + 0x1e0) = *(undefined4 *)(uVar24 + 0x46);
      *(undefined2 *)(param_3 + 0x1ea) = *(undefined2 *)(uVar24 + 0x4a);
      *(uint *)(param_3 + 0x89) = (uint)*(byte *)(uVar24 + 0x50);
      *(uint *)(param_3 + 0x95) = (uint)*(byte *)(uVar24 + 0x55);
      *(undefined2 *)(param_3 + 0x99) = *(undefined2 *)(uVar24 + 0x56);
      *(uint *)(param_3 + 0x9b) = (uint)*(byte *)(uVar24 + 0x58);
      *(uint *)(param_3 + 0x9f) = (uint)*(byte *)(uVar24 + 0x59);
      *(undefined1 *)(param_3 + 0x1ee) = *(undefined1 *)(uVar24 + 0x5a);
      *(undefined1 *)(param_3 + 0xb6) = *(undefined1 *)(uVar24 + 0x85);
      *(undefined1 *)(param_3 + 0xb7) = *(undefined1 *)(uVar24 + 0x86);
      *(undefined1 *)(param_3 + 0xb8) = *(undefined1 *)(uVar24 + 0x87);
      *(undefined1 *)(param_3 + 0xb9) = *(undefined1 *)(uVar24 + 0x88);
      *(undefined1 *)(param_3 + 0xba) = *(undefined1 *)(uVar24 + 0x89);
      *(undefined4 *)(param_3 + 0x91) = *(undefined4 *)(uVar24 + 0x51);
      *(undefined4 *)(param_3 + 0x85) = *(undefined4 *)(uVar24 + 0x4c);
      *(undefined4 *)(param_3 + 0x41) = *(undefined4 *)(uVar24 + 0x71);
      *(undefined4 *)(param_3 + 0x45) = *(undefined4 *)(uVar24 + 0x75);
      *(undefined4 *)(param_3 + 0x49) = *(undefined4 *)(uVar24 + 0x79);
      *(undefined4 *)(param_3 + 0x4d) = *(undefined4 *)(uVar24 + 0x7d);
      *(undefined4 *)(param_3 + 0x51) = *(undefined4 *)(uVar24 + 0x81);
      *(undefined1 *)(param_3 + 0x2b) = *(undefined1 *)(uVar24 + 0x6e);
      *(undefined1 *)(param_3 + 0x2c) = *(undefined1 *)(uVar24 + 0x6f);
      *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(uVar24 + 0x6d);
      lv_dropdown_get_selected_str(uStack_434);
    }
  }
  if (param_2 != (undefined2 *)0x0) {
    iVar6 = 0;
    iStack_438 = 0;
    iVar8 = FUN_0c5fd550(auStack_430,&iStack_438);
    if (-1 < iVar8) {
      iVar8 = iVar8 + -4;
      cVar9 = *(char *)(iStack_438 + 0xc);
      piVar22 = (int *)(iStack_438 + 4);
      pcVar16 = (char *)(iStack_438 + 0xc);
      if (iVar8 < 1) {
        FUN_0c130d20(6,0x2cc031f4,0x2cc031d0,0x2cd459a0,0);
        *param_4 = 0;
        uStack_434 = 0;
        bStack_439 = 0;
        iStack_45c = report_screen_on_count_power_event(iVar8);
        FUN_0c5fd4d4(0,&bStack_439,&uStack_434);
      }
      else {
        iVar23 = 0;
        iVar27 = 0;
        iVar26 = 0;
        iVar21 = 0;
        iVar19 = 0;
        piVar13 = piVar22;
        do {
          iVar25 = *piVar13;
          iVar19 = iVar19 + iVar25;
          iVar12 = iVar25;
          if (0 < iVar25) {
            do {
              while (cVar9 == '\x01') {
                iVar12 = iVar12 + -1;
                cVar9 = pcVar16[10];
                iVar23 = iVar23 + 1;
                pcVar16 = pcVar16 + 10;
                iVar6 = iVar6 + 1;
                if (iVar12 == 0) {
                  iVar12 = iVar23 + iVar26;
                  goto joined_r0x0c602a78;
                }
              }
              piVar13 = (int *)(pcVar16 + 0x1f);
              iVar12 = iVar12 + -1;
              pcVar16 = pcVar16 + *piVar13 + 0x23;
              cVar9 = *pcVar16;
              iVar26 = iVar26 + 1;
              iVar27 = iVar27 + *piVar13;
            } while (iVar12 != 0);
          }
          iVar12 = iVar23 + iVar26;
joined_r0x0c602a78:
          if (iVar25 == iVar12) {
            iVar21 = iVar21 + 8 + iVar27 + iVar26 * 0x23 + iVar23 * 10;
            if (iVar21 < 0) goto LAB_0c602a42;
            iVar23 = 0;
            iVar26 = 0;
            iVar27 = iVar26;
          }
          if (iVar8 < iVar21) {
LAB_0c602a42:
            FUN_0c130d20(3,0x2cc02924,0x2cbb0254,0x2cd459a0,iVar21);
            return;
          }
          cVar9 = pcVar16[8];
          piVar13 = (int *)((int)piVar22 + iVar21);
          pcVar16 = pcVar16 + 8;
        } while (iVar21 < iVar8);
        uVar24 = iVar19 - iVar6;
        if (399 < uVar24) {
          uVar24 = 400;
        }
        FUN_0c130d20(6,0x2cc031f4,0x2cc031d0,0x2cd459a0,uVar24);
        uVar24 = uVar24 & 0xffff;
        *param_4 = 0;
        uStack_434 = 0;
        bStack_439 = 0;
        iStack_45c = report_screen_on_count_power_event(iVar8);
        if (iVar19 != iVar6) {
          uVar17 = 0;
          uVar15 = 0;
          uStack_448 = 0;
          iVar6 = 0;
          uStack_444 = 0;
          iStack_44c = 0;
          do {
            puVar11 = (uint *)((int)piVar22 + iVar6);
            uVar20 = puVar11[1];
            *(uint *)(param_4 + uVar17 * 4 + 0x194) = *puVar11;
            uVar14 = *puVar11;
            iVar6 = iVar6 + 8;
            if ((uVar14 != 0) && (uStack_448 < uVar24)) {
              uVar17 = 0;
              do {
                uVar17 = uVar17 + 1;
                if (*(char *)((int)piVar22 + iVar6) == '\x01') {
                  iVar6 = iVar6 + 10;
                }
                else {
                  iVar26 = *(int *)((int)piVar22 + iVar6 + 0x1f);
                  func_0x0c4c8db0(iStack_45c + uVar15,(int)piVar22 + iVar6 + 0x23,iVar26);
                  uVar15 = uVar15 + iVar26;
                  iVar23 = *(int *)((int)piVar22 + iVar6 + 1);
                  iVar27 = iVar23 - uVar20;
                  FUN_0c130d20(6,0x2cc03210,0x2cc031d0,0x2cd45994,puVar11[1],uVar20,iVar23,iVar27);
                  iStack_44c = iStack_44c + 1;
                  uVar3 = *(undefined2 *)((int)piVar22 + iVar6 + 6);
                  uVar4 = (undefined2)iVar27;
                  uVar20 = *(uint *)((int)piVar22 + iVar6 + 1);
                  param_2[uStack_448 * 2 + 1] = uVar4;
                  param_2[uStack_448 * 2 + 2] = uVar3;
                  uVar1 = *(undefined1 *)((int)piVar22 + iVar6 + 0x12);
                  param_2[uStack_448 * 2 + 0x325] = uVar4;
                  *(undefined1 *)(param_2 + uStack_448 * 2 + 0x326) = uVar1;
                  uVar3 = *(undefined2 *)((int)piVar22 + iVar6 + 8);
                  param_2[uStack_448 * 2 + 0x649] = uVar4;
                  param_2[uStack_448 * 2 + 0x64a] = uVar3;
                  uStack_444 = uStack_444 + *(ushort *)((int)piVar22 + iVar6 + 10);
                  uVar14 = *puVar11;
                  uStack_448 = uStack_448 + 1 & 0xffff;
                  iVar6 = iVar26 + iVar6 + 0x23;
                }
                if (uVar14 <= uVar17) {
                  uVar17 = (uint)*param_4;
                  goto LAB_0c6029f6;
                }
              } while (uStack_448 < uVar24);
              uVar17 = (uint)*param_4;
            }
LAB_0c6029f6:
            if (uVar17 < 100) {
              *(uint *)(param_4 + uVar17 * 4 + 0x324) = uStack_444;
              fVar28 = 0.0;
              if (1 < uStack_444) {
                fVar28 = ((float)*(uint *)(param_4 + uVar17 * 4 + 0x194) * 1000.0) /
                         (float)uStack_444;
              }
              *(float *)(param_4 + uVar17 * 4 + 0x7d4) = fVar28;
              *param_4 = (char)uVar17 + 1;
              uStack_444 = 0;
            }
            if ((iVar8 <= iVar6) || (uVar24 <= uStack_448)) goto LAB_0c602ac6;
            uVar17 = (uint)*param_4;
          } while( true );
        }
        FUN_0c5fd4d4(0,&bStack_439,&uStack_434);
      }
      uVar17 = 0;
      uVar24 = 0;
      uStack_448 = 0;
      iStack_44c = 0;
      uVar20 = uVar17;
      uVar15 = uVar17;
      goto LAB_0c602b5e;
    }
    FUN_0c130d20(3,0x2cc031d8,0x2cc031d0,0x2cd459a0,auStack_430,iVar8);
  }
  return;
LAB_0c602ac6:
  FUN_0c5fd4d4(uVar15,&bStack_439,&uStack_434);
  if (uVar15 == 0) {
    uVar17 = 0;
    uVar24 = 0;
    uVar20 = 0;
  }
  else {
    bVar5 = false;
    uVar14 = (uint)bStack_439;
    uVar24 = 0;
    uVar20 = 0;
    uVar18 = 0;
    uVar17 = 0;
    do {
      if (uVar17 < uVar14) {
        bVar2 = *(byte *)(iStack_45c + uVar18);
        if (uVar20 < bVar2) {
          uVar20 = (uint)bVar2;
          uVar24 = uVar18;
        }
        *(byte *)((int)param_2 + uVar17 + 0x12d9) = bVar2;
      }
      if (((bVar5) || (uVar18 == uStack_434 * (uVar18 / uStack_434))) &&
         (uVar17 = uVar17 + 1 & 0xff, uVar14 <= uVar17)) {
        bVar5 = true;
        uVar17 = uVar14 - 1 & 0xff;
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 != uVar15);
  }
LAB_0c602b5e:
  uVar3 = (undefined2)uStack_448;
  *param_2 = uVar3;
  param_2[0x324] = uVar3;
  param_2[0x648] = uVar3;
  *(char *)(param_2 + 0x96c) = (char)uVar17;
  *(uint *)(param_2 + 0x98c) = uVar15;
  *(int *)(param_2 + 0x322) = iStack_44c;
  *(int *)(param_2 + 0x646) = iStack_44c;
  *(int *)(param_2 + 0x96a) = iStack_44c;
  *(undefined1 *)(param_2 + 0x98e) = 0xff;
  FUN_0c130d20(6,0x2cc03254,0x2cb3d264,0x2cd45994,uStack_448,iStack_44c,uVar17,uVar15);
  if (iStack_45c != 0) {
    aod_alarm_cb(iStack_45c);
  }
  FUN_0c5fd878(param_2 + 0x96c,uStack_434,uVar24,uVar20);
  lv_dropdown_get_selected_str(iStack_438);
  return;
}


