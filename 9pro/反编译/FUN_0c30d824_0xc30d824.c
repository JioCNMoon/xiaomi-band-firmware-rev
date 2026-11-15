//  @ 0xc30d824  (thumb)

undefined4 FUN_0c30d824(void)

{
  bool bVar1;
  uint *puVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *unaff_r4;
  uint unaff_r5;
  int *piVar10;
  int iVar11;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 uVar12;
  uint uVar13;
  int unaff_r11;
  int iVar14;
  bool bVar15;
  undefined8 uVar16;
  
  while( true ) {
    *(byte *)((int)unaff_r4 + 2) =
         *(byte *)((int)unaff_r4 + 2) & 0xf | (byte)((*(byte *)(unaff_r7 + 0x34) & 0xf) << 4);
    uVar7 = *(uint *)(unaff_r7 + 0x38);
    unaff_r4[1] = uVar7;
    if (uVar7 == 0xffff0000) {
      *(undefined1 *)(unaff_r7 + 0x34) = 9;
      *(byte *)((int)unaff_r4 + 2) = *(byte *)((int)unaff_r4 + 2) & 0xf | 0x90;
    }
    if (*(char *)(unaff_r7 + 0x34) == '\t') {
      func_0x0c06b0e8(6);
    }
    else if (*(char *)(unaff_r7 + 0x34) == '\x03') {
      *(int *)(unaff_r11 + 0x14c) = *(int *)(unaff_r11 + 0x14c) + 1;
      *(int *)(unaff_r11 + 0xd70) = *(int *)(unaff_r11 + 0xd70) + *(int *)(unaff_r11 + 0xc);
    }
    unaff_r4 = unaff_r4 + 2;
    unaff_r5 = unaff_r5 + 1;
    if (*(uint *)(unaff_r11 + 0xf8) < unaff_r5) break;
    FUN_0c302484();
    *unaff_r4 = *unaff_r4 & unaff_r8;
    func_0x0c46a8b8();
  }
  uVar7 = *(uint *)(unaff_r11 + 0xf4);
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  do {
    if (*(uint *)(unaff_r11 + 0xf8) < uVar7) {
      bVar1 = false;
      break;
    }
    puVar2 = (uint *)FUN_0c307ac8();
    uVar13 = 0;
    *(byte *)(unaff_r7 + 0x34) = *(byte *)((int)puVar2 + 2) >> 4;
    do {
      if ((*(uint *)(unaff_r11 + 0xc) <= uVar13) || (*(char *)(unaff_r7 + 0x34) != '\x02')) {
        bVar1 = false;
        break;
      }
      iVar8 = uVar7 * *(uint *)(unaff_r11 + 0xc) + uVar13;
      iVar11 = FUN_0c307c18();
      if (iVar11 != 1) goto LAB_0c30d8de;
      if ((*(char *)(unaff_r7 + 0x60) == '\x03') ||
         (*(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x68), *(int *)(unaff_r7 + 0x68) != 0)) {
        iVar11 = *(int *)(unaff_r11 + 0xd70) + 1;
LAB_0c30d8da:
        *(int *)(unaff_r11 + 0xd70) = iVar11;
LAB_0c30d8de:
        bVar1 = false;
      }
      else {
        if (*(int *)(unaff_r7 + 0x50) == 0) {
          if (uVar13 == 0) {
            *(undefined1 *)(unaff_r7 + 0x34) = 3;
            *(int *)(unaff_r11 + 0x14c) = *(int *)(unaff_r11 + 0x14c) + 1;
          }
          else {
            *(uint *)(unaff_r11 + 0x150) = uVar7;
            *(uint *)(unaff_r11 + 0x154) = uVar13;
            *(undefined1 *)(unaff_r7 + 0x34) = 4;
            *(uint *)(unaff_r11 + 0x158) = uVar7;
          }
          iVar11 = (*(int *)(unaff_r11 + 0xd70) + *(int *)(unaff_r11 + 0xc)) - uVar13;
          goto LAB_0c30d8da;
        }
        *(undefined4 *)(unaff_r7 + 0x24) = 1;
        if (*(int *)(unaff_r7 + 0x58) == 0) {
          addIntervalHandler();
          *puVar2 = *puVar2 & 0xfff003ff | (((*puVar2 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
          FUN_0c307c18();
          iVar11 = FUN_0c3075b8();
          if ((iVar11 != 0) && (*(int *)(iVar11 + 0x78) != *unaff_r6)) {
            func_0x0c46e854();
          }
          pbVar3 = (byte *)FUN_0c3088fe();
          if (pbVar3 == (byte *)0x0) goto LAB_0c30d954;
          if ((0 < unaff_r6[0x7e]) &&
             (puVar4 = (undefined4 *)func_0x0c071170(0xc), puVar4 != (undefined4 *)0x0)) {
            uVar12 = *(undefined4 *)(unaff_r7 + 0x2c);
            *(undefined4 **)(unaff_r7 + 0x2c) = puVar4;
            puVar4[2] = uVar12;
            *puVar4 = *(undefined4 *)(unaff_r7 + 0x54);
            puVar4[1] = unaff_r6[0x7e];
          }
          if ((char)*pbVar3 < '\0') {
            if (*(uint *)(unaff_r7 + 0x6c) == (pbVar3[2] + 1 & 3)) {
              FUN_0c30b790();
              *pbVar3 = *pbVar3 & 0x7f;
            }
            else {
              FUN_0c30b790();
            }
          }
          if (-1 < (char)*pbVar3) {
            iVar11 = *(int *)(unaff_r7 + 0x54);
            *pbVar3 = *pbVar3 | 0x80;
            *(int *)(pbVar3 + 0x78) = *unaff_r6;
            *(int *)(pbVar3 + 0x34) = unaff_r6[0x43];
            if (1 < iVar11 - 1U) {
              uVar12 = FUN_0c306eee(pbVar3);
              *(int *)(pbVar3 + 0x28) = iVar8;
              pbVar3[2] = (byte)*(undefined4 *)(unaff_r7 + 0x6c);
              FUN_0c308ca4(uVar12,(int)unaff_r6 + 10);
              *pbVar3 = *pbVar3 & 0xbf;
              iVar11 = FUN_0c3088fe();
              if (iVar11 == 0) {
                bVar15 = true;
LAB_0c30def4:
                bVar1 = bVar15;
                func_0x0c06b0e8(6,0x2c6f3bb6);
                iVar11 = *(int *)(unaff_r11 + 0xda8);
              }
              else if (*(int *)(iVar11 + 0x78) == 0) {
                *(undefined4 *)(iVar11 + 0x78) = 3;
                *(int *)(iVar11 + 0x80) = iVar11 + 0x80;
                *(int *)(iVar11 + 0x84) = iVar11 + 0x80;
                bVar1 = false;
              }
              else {
                bVar1 = false;
                bVar15 = false;
                if (*(int *)(iVar11 + 0x78) != 3) goto LAB_0c30def4;
              }
              FUN_0c3085bc(iVar11,pbVar3);
              iVar11 = *(int *)(pbVar3 + 0x78);
              if (iVar11 == 2) {
                iVar11 = FUN_0c308c08(unaff_r6 + 0x4b);
                if (iVar11 == 0) {
                  bVar1 = true;
                }
                *(int *)(pbVar3 + 0x80) = iVar11;
              }
              else if (iVar11 == 4) {
                *(int *)(pbVar3 + 0x84) = unaff_r6[0x4a];
                iVar11 = *(int *)(unaff_r7 + 0x40);
                *(byte **)(unaff_r7 + 0x40) = pbVar3 + 0x14;
                *(int *)(pbVar3 + 0x14) = iVar11;
                *(int *)(pbVar3 + 0x18) = unaff_r7 + 0x40;
                *(byte **)(iVar11 + 4) = pbVar3 + 0x14;
              }
              else if ((iVar11 == 1) && (*(int *)(unaff_r11 + 0x60) != 0)) {
                uVar16 = func_0x0c4289d0();
                *(undefined8 *)(pbVar3 + 0x80) = uVar16;
              }
              goto LAB_0c30de78;
            }
            FUN_0c306eee(pbVar3);
            *(int *)(pbVar3 + 0x28) = iVar8;
            pbVar3[2] = (byte)*(undefined4 *)(unaff_r7 + 0x6c);
          }
          goto LAB_0c30d8de;
        }
        addIntervalHandler();
        *puVar2 = *puVar2 & 0xfff003ff | (((*puVar2 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
        iVar11 = FUN_0c3088fe();
        if (iVar11 == 0) {
LAB_0c30d954:
          bVar1 = true;
        }
        else {
          iVar8 = FUN_0c30bb0c(iVar11,*(undefined4 *)(unaff_r7 + 0x58),iVar8,
                               *(undefined4 *)(unaff_r7 + 0x24));
          bVar1 = iVar8 == 0;
          if ((*(int *)(iVar11 + 0x78) == 1) &&
             (uVar9 = *(int *)(unaff_r11 + 0xc0) * (*(int *)(unaff_r7 + 0x58) + -1) +
                      *(int *)(unaff_r7 + 0x5c),
             *(int *)(iVar11 + 0x8c) < (int)(uint)(*(uint *)(iVar11 + 0x88) < uVar9))) {
            uVar12 = *(undefined4 *)(unaff_r7 + 0x28);
            *(uint *)(iVar11 + 0x88) = uVar9;
            *(undefined4 *)(iVar11 + 0x8c) = uVar12;
            if (*(int *)(unaff_r11 + 0x60) == 0) {
              *(uint *)(iVar11 + 0x80) = uVar9;
              *(undefined4 *)(iVar11 + 0x84) = *(undefined4 *)(unaff_r7 + 0x28);
            }
          }
        }
      }
LAB_0c30de78:
      uVar13 = uVar13 + 1;
    } while (!bVar1);
    uVar13 = (uint)*(byte *)(unaff_r7 + 0x34);
    if (uVar13 == 2) {
      *(undefined1 *)(unaff_r7 + 0x34) = 5;
    }
    else {
      bVar15 = uVar13 == 4;
      if (bVar15) {
        *(undefined1 *)(unaff_r7 + 0x34) = 5;
        uVar13 = 0xffffffff;
      }
      if (bVar15) {
        *(uint *)(unaff_r11 + 0x150) = uVar13;
      }
    }
    *(byte *)((int)puVar2 + 2) =
         *(byte *)((int)puVar2 + 2) & 0xf | (byte)((*(byte *)(unaff_r7 + 0x34) & 0xf) << 4);
    if ((*puVar2 & 0x80fffc00) == 0x500000) {
      FUN_0c308368();
    }
    uVar7 = uVar7 + 1;
  } while (!bVar1);
  FUN_0c3075f6();
  while (*(int *)(unaff_r7 + 0x2c) != 0) {
    uVar12 = *(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 8);
    iVar11 = FUN_0c3075b8();
    if (iVar11 != 0) {
      func_0x0c46e854();
    }
    iVar11 = FUN_0c3075b8();
    if (iVar11 != 0) {
      func_0x0c42eca4(iVar11,0,1);
    }
    func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x2c));
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar12;
  }
  FUN_0c307b8a();
  if (*(int *)(unaff_r11 + 0xe8) == 0) {
    piVar5 = *(int **)(*(int *)(unaff_r11 + 0xdc4) + 0x80);
    piVar10 = (int *)*piVar5;
    while (piVar5 != (int *)(*(int *)(unaff_r11 + 0xdc4) + 0x80)) {
      func_0x0c46e854(piVar5 + -8);
      piVar5 = piVar10;
      piVar10 = (int *)*piVar10;
    }
    piVar5 = *(int **)(*(int *)(unaff_r11 + 0xdc8) + 0x80);
    piVar10 = (int *)*piVar5;
    while (piVar5 != (int *)(*(int *)(unaff_r11 + 0xdc8) + 0x80)) {
      func_0x0c46e854(piVar5 + -8);
      piVar5 = piVar10;
      piVar10 = (int *)*piVar10;
    }
    if (*(int *)(unaff_r11 + 0xe8) == 0) {
      iVar11 = 0x16c;
      do {
        piVar5 = *(int **)(unaff_r11 + iVar11);
        piVar10 = (int *)**(int **)(unaff_r11 + iVar11);
        while (piVar5 != (int *)(unaff_r11 + iVar11)) {
          iVar8 = (int)(piVar5 + -3);
          if (((iVar8 != *(int *)(unaff_r11 + 0xdc8)) && (iVar8 != *(int *)(unaff_r11 + 0xdc4))) &&
             (iVar6 = *(int *)(unaff_r11 + 0xda4), iVar8 != iVar6)) {
            iVar8 = piVar5[4];
            if ((iVar8 == 0) || (*(int *)(iVar8 + 0x78) != 3)) {
LAB_0c30dbc0:
              FUN_0c3085bc(*(undefined4 *)(unaff_r11 + 0xda8));
            }
            else if ((iVar8 != *(int *)(unaff_r11 + 0xdc8)) &&
                    ((iVar8 != *(int *)(unaff_r11 + 0xdc4) && (iVar8 != iVar6)))) {
              iVar14 = 0x65;
              do {
                iVar8 = *(int *)(iVar8 + 0x1c);
                if (((iVar8 == 0) || (*(int *)(iVar8 + 0x78) != 3)) ||
                   (iVar14 = iVar14 + -1, iVar14 == 0)) goto LAB_0c30dbc0;
              } while (iVar8 != iVar6);
            }
          }
          piVar5 = piVar10;
          piVar10 = (int *)*piVar10;
        }
        iVar11 = iVar11 + 0xc;
      } while (iVar11 != 0xd6c);
    }
  }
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


