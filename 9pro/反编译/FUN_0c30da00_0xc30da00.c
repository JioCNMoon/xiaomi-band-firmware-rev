//  @ 0xc30da00  (thumb)

undefined4 FUN_0c30da00(byte *param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  byte *unaff_r5;
  int *piVar7;
  int iVar8;
  int *unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  undefined4 uVar9;
  uint unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  int iVar10;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar11;
  undefined8 uVar12;
  
code_r0x0c30da00:
  *unaff_r5 = param_4 | 0x80;
  *(int *)(unaff_r5 + 0x78) = *unaff_r6;
  *(int *)(unaff_r5 + 0x34) = unaff_r6[0x43];
  if (!(bool)in_CY || (bool)in_ZR) {
    FUN_0c306eee(param_1);
    *(int *)(unaff_r5 + 0x28) = unaff_r4;
    unaff_r5[2] = (byte)*(undefined4 *)(unaff_r7 + 0x6c);
    goto LAB_0c30d8de;
  }
  uVar9 = FUN_0c306eee(param_1);
  *(int *)(unaff_r5 + 0x28) = unaff_r4;
  unaff_r5[2] = (byte)*(undefined4 *)(unaff_r7 + 0x6c);
  FUN_0c308ca4(uVar9,(int)unaff_r6 + 10);
  *unaff_r5 = *unaff_r5 & 0xbf;
  iVar8 = FUN_0c3088fe();
  if (iVar8 == 0) {
    bVar11 = true;
  }
  else {
    if (*(int *)(iVar8 + 0x78) == 0) {
      *(undefined4 *)(iVar8 + 0x78) = 3;
      *(int *)(iVar8 + 0x80) = iVar8 + 0x80;
      *(int *)(iVar8 + 0x84) = iVar8 + 0x80;
      bVar1 = false;
      goto LAB_0c30da68;
    }
    bVar1 = false;
    bVar11 = false;
    if (*(int *)(iVar8 + 0x78) == 3) goto LAB_0c30da68;
  }
  bVar1 = bVar11;
  func_0x0c06b0e8(6,0x2c6f3bb6);
  iVar8 = *(int *)(unaff_r11 + 0xda8);
LAB_0c30da68:
  FUN_0c3085bc(iVar8,unaff_r5);
  iVar8 = *(int *)(unaff_r5 + 0x78);
  if (iVar8 == 2) {
    iVar8 = FUN_0c308c08(unaff_r6 + 0x4b);
    if (iVar8 == 0) {
      bVar1 = true;
    }
    *(int *)(unaff_r5 + 0x80) = iVar8;
  }
  else if (iVar8 == 4) {
    *(int *)(unaff_r5 + 0x84) = unaff_r6[0x4a];
    iVar8 = *(int *)(unaff_r7 + 0x40);
    *(byte **)(unaff_r7 + 0x40) = unaff_r5 + 0x14;
    *(int *)(unaff_r5 + 0x14) = iVar8;
    *(int *)(unaff_r5 + 0x18) = unaff_r7 + 0x40;
    *(byte **)(iVar8 + 4) = unaff_r5 + 0x14;
  }
  else if ((iVar8 == 1) && (*(int *)(unaff_r11 + 0x60) != 0)) {
    uVar12 = func_0x0c4289d0();
    *(undefined8 *)(unaff_r5 + 0x80) = uVar12;
  }
LAB_0c30de78:
  unaff_r10 = unaff_r10 + 1;
  if (!bVar1) goto LAB_0c30d898;
  do {
    uVar6 = (uint)*(byte *)(unaff_r7 + 0x34);
    if (uVar6 == 2) {
      *(undefined1 *)(unaff_r7 + 0x34) = 5;
    }
    else {
      bVar11 = uVar6 == 4;
      if (bVar11) {
        *(undefined1 *)(unaff_r7 + 0x34) = 5;
        uVar6 = 0xffffffff;
      }
      if (bVar11) {
        *(uint *)(unaff_r11 + 0x150) = uVar6;
      }
    }
    *(byte *)((int)unaff_r8 + 2) =
         *(byte *)((int)unaff_r8 + 2) & 0xf | (byte)((*(byte *)(unaff_r7 + 0x34) & 0xf) << 4);
    if ((*unaff_r8 & 0x80fffc00) == 0x500000) {
      FUN_0c308368();
    }
    unaff_r9 = unaff_r9 + 1;
    if (bVar1) {
LAB_0c30dec2:
      FUN_0c3075f6();
      while (*(int *)(unaff_r7 + 0x2c) != 0) {
        uVar9 = *(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 8);
        iVar8 = FUN_0c3075b8();
        if (iVar8 != 0) {
          func_0x0c46e854();
        }
        iVar8 = FUN_0c3075b8();
        if (iVar8 != 0) {
          func_0x0c42eca4(iVar8,0,1);
        }
        func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x2c));
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar9;
      }
      FUN_0c307b8a();
      if (*(int *)(unaff_r11 + 0xe8) != 0) {
LAB_0c30d094:
        if (*(int *)(unaff_r11 + 0x38) != 0) {
          FUN_0c30c238(*(undefined4 *)(unaff_r11 + 0xda8));
        }
        if (bVar1) {
          FUN_0c307652();
          *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        }
        else {
          *(undefined4 *)(unaff_r11 + 0xe40) = 0;
          *(undefined4 *)(unaff_r11 + 0xe3c) = 0;
          *(undefined4 *)(unaff_r11 + 0xe44) = 0;
          *(undefined4 *)(unaff_r11 + 0xe54) = 0;
          *(undefined4 *)(unaff_r11 + 0xe6c) = 0;
          *(undefined4 *)(unaff_r11 + 0xe70) = 0;
          if ((*(int *)(unaff_r11 + 0xec) == 0) && (*(int *)(unaff_r11 + 0x118) != 0)) {
            FUN_0c30833e();
          }
        }
        return *(undefined4 *)(unaff_r7 + 0x1c);
      }
      piVar3 = *(int **)(*(int *)(unaff_r11 + 0xdc4) + 0x80);
      piVar7 = (int *)*piVar3;
      while (piVar3 != (int *)(*(int *)(unaff_r11 + 0xdc4) + 0x80)) {
        func_0x0c46e854(piVar3 + -8);
        piVar3 = piVar7;
        piVar7 = (int *)*piVar7;
      }
      piVar3 = *(int **)(*(int *)(unaff_r11 + 0xdc8) + 0x80);
      piVar7 = (int *)*piVar3;
      while (piVar3 != (int *)(*(int *)(unaff_r11 + 0xdc8) + 0x80)) {
        func_0x0c46e854(piVar3 + -8);
        piVar3 = piVar7;
        piVar7 = (int *)*piVar7;
      }
      if (*(int *)(unaff_r11 + 0xe8) != 0) goto LAB_0c30d094;
      iVar8 = 0x16c;
      do {
        piVar3 = *(int **)(unaff_r11 + iVar8);
        piVar7 = (int *)**(int **)(unaff_r11 + iVar8);
        while (piVar3 != (int *)(unaff_r11 + iVar8)) {
          iVar5 = (int)(piVar3 + -3);
          if (((iVar5 != *(int *)(unaff_r11 + 0xdc8)) && (iVar5 != *(int *)(unaff_r11 + 0xdc4))) &&
             (iVar4 = *(int *)(unaff_r11 + 0xda4), iVar5 != iVar4)) {
            iVar5 = piVar3[4];
            if ((iVar5 == 0) || (*(int *)(iVar5 + 0x78) != 3)) {
LAB_0c30dbc0:
              FUN_0c3085bc(*(undefined4 *)(unaff_r11 + 0xda8));
            }
            else if ((iVar5 != *(int *)(unaff_r11 + 0xdc8)) &&
                    ((iVar5 != *(int *)(unaff_r11 + 0xdc4) && (iVar5 != iVar4)))) {
              iVar10 = 0x65;
              do {
                iVar5 = *(int *)(iVar5 + 0x1c);
                if (((iVar5 == 0) || (*(int *)(iVar5 + 0x78) != 3)) ||
                   (iVar10 = iVar10 + -1, iVar10 == 0)) goto LAB_0c30dbc0;
              } while (iVar5 != iVar4);
            }
          }
          piVar3 = piVar7;
          piVar7 = (int *)*piVar7;
        }
        iVar8 = iVar8 + 0xc;
        if (iVar8 == 0xd6c) goto LAB_0c30d094;
      } while( true );
    }
    if (*(uint *)(unaff_r11 + 0xf8) < unaff_r9) {
      bVar1 = false;
      goto LAB_0c30dec2;
    }
    unaff_r8 = (uint *)FUN_0c307ac8();
    unaff_r10 = 0;
    *(byte *)(unaff_r7 + 0x34) = *(byte *)((int)unaff_r8 + 2) >> 4;
LAB_0c30d898:
    if ((unaff_r10 < *(uint *)(unaff_r11 + 0xc)) && (*(char *)(unaff_r7 + 0x34) == '\x02')) break;
    bVar1 = false;
  } while( true );
  unaff_r4 = unaff_r9 * *(uint *)(unaff_r11 + 0xc) + unaff_r10;
  iVar8 = FUN_0c307c18();
  if (iVar8 == 1) {
    if ((*(char *)(unaff_r7 + 0x60) == '\x03') ||
       (*(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x68), *(int *)(unaff_r7 + 0x68) != 0)) {
      iVar8 = *(int *)(unaff_r11 + 0xd70) + 1;
    }
    else {
      if (*(int *)(unaff_r7 + 0x50) != 0) {
        *(undefined4 *)(unaff_r7 + 0x24) = 1;
        if (*(int *)(unaff_r7 + 0x58) == 0) {
          addIntervalHandler();
          *unaff_r8 = *unaff_r8 & 0xfff003ff | (((*unaff_r8 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
          FUN_0c307c18();
          iVar8 = FUN_0c3075b8();
          if ((iVar8 != 0) && (*(int *)(iVar8 + 0x78) != *unaff_r6)) {
            func_0x0c46e854();
          }
          param_1 = (byte *)FUN_0c3088fe();
          if (param_1 != (byte *)0x0) {
            if ((0 < unaff_r6[0x7e]) &&
               (puVar2 = (undefined4 *)func_0x0c071170(0xc), puVar2 != (undefined4 *)0x0)) {
              uVar9 = *(undefined4 *)(unaff_r7 + 0x2c);
              *(undefined4 **)(unaff_r7 + 0x2c) = puVar2;
              puVar2[2] = uVar9;
              *puVar2 = *(undefined4 *)(unaff_r7 + 0x54);
              puVar2[1] = unaff_r6[0x7e];
            }
            if ((char)*param_1 < '\0') {
              if (*(uint *)(unaff_r7 + 0x6c) == (param_1[2] + 1 & 3)) {
                FUN_0c30b790();
                *param_1 = *param_1 & 0x7f;
              }
              else {
                FUN_0c30b790();
              }
            }
            if (-1 < (char)*param_1) goto code_r0x0c30d9f4;
            goto LAB_0c30d8de;
          }
        }
        else {
          addIntervalHandler();
          *unaff_r8 = *unaff_r8 & 0xfff003ff | (((*unaff_r8 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
          iVar8 = FUN_0c3088fe();
          if (iVar8 != 0) {
            iVar5 = FUN_0c30bb0c(iVar8,*(undefined4 *)(unaff_r7 + 0x58),unaff_r4,
                                 *(undefined4 *)(unaff_r7 + 0x24));
            bVar1 = iVar5 == 0;
            if ((*(int *)(iVar8 + 0x78) == 1) &&
               (uVar6 = *(int *)(unaff_r11 + 0xc0) * (*(int *)(unaff_r7 + 0x58) + -1) +
                        *(int *)(unaff_r7 + 0x5c),
               *(int *)(iVar8 + 0x8c) < (int)(uint)(*(uint *)(iVar8 + 0x88) < uVar6))) {
              uVar9 = *(undefined4 *)(unaff_r7 + 0x28);
              *(uint *)(iVar8 + 0x88) = uVar6;
              *(undefined4 *)(iVar8 + 0x8c) = uVar9;
              if (*(int *)(unaff_r11 + 0x60) == 0) {
                *(uint *)(iVar8 + 0x80) = uVar6;
                *(undefined4 *)(iVar8 + 0x84) = *(undefined4 *)(unaff_r7 + 0x28);
              }
            }
            goto LAB_0c30de78;
          }
        }
        bVar1 = true;
        goto LAB_0c30de78;
      }
      if (unaff_r10 == 0) {
        *(undefined1 *)(unaff_r7 + 0x34) = 3;
        *(int *)(unaff_r11 + 0x14c) = *(int *)(unaff_r11 + 0x14c) + 1;
      }
      else {
        *(uint *)(unaff_r11 + 0x150) = unaff_r9;
        *(uint *)(unaff_r11 + 0x154) = unaff_r10;
        *(undefined1 *)(unaff_r7 + 0x34) = 4;
        *(uint *)(unaff_r11 + 0x158) = unaff_r9;
      }
      iVar8 = (*(int *)(unaff_r11 + 0xd70) + *(int *)(unaff_r11 + 0xc)) - unaff_r10;
    }
    *(int *)(unaff_r11 + 0xd70) = iVar8;
  }
LAB_0c30d8de:
  bVar1 = false;
  goto LAB_0c30de78;
code_r0x0c30d9f4:
  in_CY = *(int *)(unaff_r7 + 0x54) != 1;
  in_ZR = *(int *)(unaff_r7 + 0x54) == 2;
  param_4 = *param_1;
  unaff_r5 = param_1;
  goto code_r0x0c30da00;
}


