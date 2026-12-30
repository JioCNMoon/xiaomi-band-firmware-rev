// FUN_0c5fdec0 @ 0xc5fdec0  (thumb)

void FUN_0c5fdec0(int param_1,undefined1 *param_2,undefined2 *param_3,byte *param_4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  uint uStack_458;
  uint uStack_448;
  uint uStack_444;
  uint uStack_43c;
  byte bStack_431;
  int iStack_430;
  uint uStack_42c;
  undefined1 auStack_428 [256];
  undefined1 auStack_328 [772];
  
  FUN_0c5fcf88(param_1 + 0xc,auStack_428);
  if (param_3 == (undefined2 *)0x0) goto LAB_0c5fdfea;
  uStack_42c = 0;
  iVar4 = FUN_0c5fd550(auStack_328,&uStack_42c);
  if (iVar4 < 0) goto LAB_0c5fdfea;
  bVar1 = *(byte *)(uStack_42c + 0x52);
  if (bVar1 < 0xfe) {
    if (bVar1 < 0xfc) goto LAB_0c5fe052;
LAB_0c5fdf0e:
    *param_3 = *(undefined2 *)(uStack_42c + 0x50);
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(uStack_42c + 8);
    *(undefined4 *)(param_3 + 3) = *(undefined4 *)(uStack_42c + 0xc);
    *(undefined4 *)(param_3 + 5) = *(undefined4 *)(uStack_42c + 0x10);
    param_3[9] = *(undefined2 *)(uStack_42c + 0x14);
    *(undefined1 *)(param_3 + 0x15) = *(undefined1 *)(uStack_42c + 0x16);
    *(undefined1 *)((int)param_3 + 0x2b) = *(undefined1 *)(uStack_42c + 0x17);
    *(undefined1 *)(param_3 + 0x16) = *(undefined1 *)(uStack_42c + 0x18);
    *(undefined4 *)((int)param_3 + 0x85) = *(undefined4 *)(uStack_42c + 0x1f);
    *(undefined1 *)(param_3 + 0x47) = *(undefined1 *)(uStack_42c + 0x24);
    *(undefined2 *)((int)param_3 + 0x8f) = *(undefined2 *)(uStack_42c + 0x25);
    *(undefined1 *)((int)param_3 + 0x55) = *(undefined1 *)(uStack_42c + 0x5b);
    *(undefined4 *)((int)param_3 + 0x41) = *(undefined4 *)(uStack_42c + 0x27);
    *(undefined4 *)((int)param_3 + 0x45) = *(undefined4 *)(uStack_42c + 0x2b);
    *(undefined4 *)((int)param_3 + 0x49) = *(undefined4 *)(uStack_42c + 0x2f);
    *(undefined4 *)((int)param_3 + 0x4d) = *(undefined4 *)(uStack_42c + 0x33);
    *(undefined4 *)((int)param_3 + 0x51) = *(undefined4 *)(uStack_42c + 0x37);
    *(undefined2 *)((int)param_3 + 0x57) = *(undefined2 *)(uStack_42c + 0x40);
    *(undefined4 *)((int)param_3 + 0x61) = *(undefined4 *)(uStack_42c + 0x42);
    *(undefined4 *)((int)param_3 + 0x91) = *(undefined4 *)(uStack_42c + 0x46);
    *(undefined4 *)(param_3 + 0xeb) = *(undefined4 *)(uStack_42c + 0x5c);
    param_3[0xed] = *(undefined2 *)(uStack_42c + 0x60);
    *(uint *)((int)param_3 + 0x89) = (uint)*(byte *)(uStack_42c + 0x23);
    *(uint *)((int)param_3 + 0x95) = (uint)*(byte *)(uStack_42c + 0x4a);
    *(undefined2 *)((int)param_3 + 0x99) = *(undefined2 *)(uStack_42c + 0x62);
    *(undefined1 *)(param_3 + 0xf7) = *(undefined1 *)(uStack_42c + 0x7b);
    *(uint *)((int)param_3 + 0x9f) = (uint)*(byte *)(uStack_42c + 0x65);
    *(undefined1 *)(param_3 + 0x2b) = *(undefined1 *)(uStack_42c + 0x52);
    uVar10 = *(undefined4 *)(uStack_42c + 0x57);
    *(undefined4 *)((int)param_3 + 0x59) = *(undefined4 *)(uStack_42c + 0x53);
    *(undefined4 *)((int)param_3 + 0x5d) = uVar10;
  }
  else {
    if (bVar1 == 0xff) goto LAB_0c5fdf0e;
LAB_0c5fe052:
    *param_3 = *(undefined2 *)(uStack_42c + 0x50);
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(uStack_42c + 8);
    *(undefined4 *)(param_3 + 3) = *(undefined4 *)(uStack_42c + 0xc);
    *(undefined4 *)(param_3 + 5) = *(undefined4 *)(uStack_42c + 0x10);
    param_3[9] = *(undefined2 *)(uStack_42c + 0x14);
    *(undefined1 *)(param_3 + 0x15) = *(undefined1 *)(uStack_42c + 0x16);
    *(undefined1 *)((int)param_3 + 0x2b) = *(undefined1 *)(uStack_42c + 0x17);
    *(undefined1 *)(param_3 + 0x16) = *(undefined1 *)(uStack_42c + 0x18);
    *(undefined4 *)((int)param_3 + 0x85) = *(undefined4 *)(uStack_42c + 0x1f);
    *(undefined1 *)(param_3 + 0x47) = *(undefined1 *)(uStack_42c + 0x24);
    *(undefined2 *)((int)param_3 + 0x8f) = *(undefined2 *)(uStack_42c + 0x25);
    *(undefined1 *)((int)param_3 + 0x55) = *(undefined1 *)(uStack_42c + 0x53);
    *(undefined4 *)((int)param_3 + 0x41) = *(undefined4 *)(uStack_42c + 0x27);
    *(undefined4 *)((int)param_3 + 0x45) = *(undefined4 *)(uStack_42c + 0x2b);
    *(undefined4 *)((int)param_3 + 0x49) = *(undefined4 *)(uStack_42c + 0x2f);
    *(undefined4 *)((int)param_3 + 0x4d) = *(undefined4 *)(uStack_42c + 0x33);
    *(undefined4 *)((int)param_3 + 0x51) = *(undefined4 *)(uStack_42c + 0x37);
    *(undefined2 *)((int)param_3 + 0x57) = *(undefined2 *)(uStack_42c + 0x40);
    *(undefined4 *)((int)param_3 + 0x61) = *(undefined4 *)(uStack_42c + 0x42);
    *(undefined4 *)((int)param_3 + 0x91) = *(undefined4 *)(uStack_42c + 0x46);
    *(undefined4 *)(param_3 + 0xeb) = *(undefined4 *)(uStack_42c + 0x54);
    param_3[0xed] = *(undefined2 *)(uStack_42c + 0x58);
    *(uint *)((int)param_3 + 0x89) = (uint)*(byte *)(uStack_42c + 0x23);
    *(uint *)((int)param_3 + 0x95) = (uint)*(byte *)(uStack_42c + 0x4a);
    *(undefined2 *)((int)param_3 + 0x99) = *(undefined2 *)(uStack_42c + 0x5a);
    *(undefined1 *)(param_3 + 0xf7) = *(undefined1 *)(uStack_42c + 0x73);
    *(uint *)((int)param_3 + 0x9f) = (uint)*(byte *)(uStack_42c + 0x5d);
  }
  lv_dropdown_get_selected_str();
LAB_0c5fdfea:
  if (param_2 != (undefined1 *)0x0) {
    uVar11 = 0;
    iStack_430 = 0;
    iVar5 = FUN_0c5fd550(auStack_428,&iStack_430);
    iVar4 = iStack_430;
    if (-1 < iVar5) {
      iVar5 = iVar5 + -3;
      iVar8 = iStack_430 + 3;
      if (iVar5 < 1) {
        bStack_431 = 0;
        uStack_42c = 0;
        FUN_0c5fd4d4(0,&bStack_431,&uStack_42c);
        uStack_43c = 0;
        uStack_458 = 0;
        *param_4 = 0;
        uVar13 = uVar11;
LAB_0c5fe2a4:
        *(uint *)(param_2 + 0x40) = uVar11;
        *param_2 = (char)uVar13;
        param_2[0x44] = 0xff;
        FUN_0c5fd878(param_2,uStack_42c,uStack_43c,uStack_458);
        lv_dropdown_get_selected_str(iStack_430);
        return;
      }
      iVar6 = *(int *)(iStack_430 + 3);
      for (iVar12 = iVar6 * 4; (iVar12 = iVar12 + 0xd, -1 < iVar12 && (iVar12 <= iVar5));
          iVar12 = iVar12 + *(int *)(iVar8 + iVar12) * 4) {
        if (iVar5 <= iVar12) {
          uVar11 = 0;
          bStack_431 = 0;
          uStack_42c = 0;
          FUN_0c5fd4d4(iVar6,&bStack_431,&uStack_42c);
          uVar13 = (uint)bStack_431;
          *param_4 = 0;
          if (uVar13 == 0) {
            uStack_43c = 0;
            uStack_458 = 0;
            uVar11 = 0;
          }
          else {
            bVar2 = false;
            iVar6 = 0;
            uStack_43c = 0;
            uVar7 = 0;
            iVar12 = 0;
            uStack_448 = 0;
            uStack_444 = 0;
            bVar3 = false;
            uStack_458 = 0;
            do {
              iVar15 = iVar12 + 0xd;
              puVar14 = (uint *)(iVar8 + iVar12);
              if ((char)puVar14[2] < '\0') {
                if (((byte)puVar14[2] & 0x7f) < 0x22) {
                  bVar3 = true;
                }
              }
              else {
                *(int *)(param_4 + (uint)*param_4 * 4 + 0x194) =
                     *(int *)(param_4 + (uint)*param_4 * 4 + 0x194) + *(int *)(iVar8 + iVar12);
                bVar3 = false;
              }
              if ((*puVar14 != 0) && (uVar7 < uVar13)) {
                uVar16 = 0;
                iVar12 = iVar4 + iVar12;
                do {
                  uVar9 = (uint)*(byte *)(iVar12 + 0x10);
                  if (uStack_458 < uVar9) {
                    uStack_458 = uVar9;
                    uStack_43c = uVar11;
                  }
                  uVar16 = uVar16 + 1;
                  param_2[uVar7 + 1] = *(byte *)(iVar12 + 0x10);
                  if (((bVar2) || (uVar11 == uStack_42c * (uVar11 / uStack_42c))) &&
                     (uVar7 = uVar7 + 1 & 0xff, uVar13 <= uVar7)) {
                    bVar2 = true;
                    uVar7 = uVar13 - 1 & 0xff;
                  }
                  uVar11 = uVar11 + 1;
                  iVar6 = iVar6 + (uint)*(byte *)(iVar12 + 0x11);
                  iVar12 = iVar12 + 4;
                  if (uVar9 != 0) {
                    uStack_448 = uStack_448 + uVar9;
                    uStack_444 = uStack_444 + 1;
                  }
                } while ((uVar16 < *puVar14) && (uVar7 < uVar13));
                iVar15 = iVar15 + uVar16 * 4;
              }
              iVar12 = iVar15;
              if (bVar3) {
                bVar1 = *param_4;
                uVar16 = (uint)bVar1;
                if (uVar16 < 100) {
                  if ((puVar14[2] & 0x7f) == 2) {
                    iVar15 = 0;
                  }
                  else {
                    iVar15 = uVar16 + 1;
                  }
                  *(int *)(param_4 + uVar16 * 4 + 4) = iVar15;
                  if ((char)puVar14[2] < '\0') {
                    *(int *)(param_4 + uVar16 * 4 + 0x194) =
                         *(int *)((int)puVar14 + 9) + *(int *)(param_4 + uVar16 * 4 + 0x194);
                  }
                  if (uStack_444 != 0) {
                    uStack_444 = uStack_448 / uStack_444;
                  }
                  uVar9 = uStack_444;
                  *(int *)(param_4 + uVar16 * 4 + 0x4b4) = iVar6;
                  iVar6 = 0;
                  uStack_448 = 0;
                  uStack_444 = 0;
                  *(uint *)(param_4 + uVar16 * 4 + 0x644) = uVar9;
                  *param_4 = bVar1 + 1;
                }
              }
            } while ((iVar12 < iVar5) && (uVar7 < uVar13));
            if (!bVar2) {
              uVar13 = uVar7;
            }
          }
          goto LAB_0c5fe2a4;
        }
        iVar6 = iVar6 + *(int *)(iVar8 + iVar12);
      }
      FUN_0c130d20(3,0x2cc02924,0x2cbb0254,0x2cd45670,iVar12);
    }
  }
  return;
}


