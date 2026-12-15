// FUN_0cb97280 @ 0xcb97280  (thumb)

ushort * FUN_0cb97280(ushort *param_1,byte *param_2,uint param_3)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  undefined4 uVar8;
  ushort *puVar9;
  int *piVar10;
  undefined2 *puVar11;
  undefined4 uVar12;
  char cVar13;
  int iVar14;
  byte *pbVar15;
  uint uVar16;
  byte bVar17;
  ushort uVar18;
  short sVar19;
  int iVar20;
  int iVar21;
  undefined4 *puVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  byte *pbVar25;
  ushort *puVar26;
  uint uVar27;
  ushort uVar28;
  uint uVar29;
  byte *pbVar30;
  short *psVar31;
  undefined1 uVar32;
  uint uVar33;
  bool bVar34;
  ushort *puStack_40;
  byte bStack_31;
  ushort uStack_30;
  undefined2 uStack_2e;
  ushort *puStack_2c;
  undefined4 uStack_28;
  
  if ((param_3 == 0) || (param_1[2] < param_3)) {
    uVar8 = 0x2cd74c0c;
    goto code_r0x0cb5f1e4;
  }
  bVar17 = *param_2;
  uVar29 = (uint)bVar17;
  puVar4 = param_1;
  if ((char)param_1[5] != -0x7f) {
    if (uVar29 < 0x53) {
LAB_0cb972aa:
      if (uVar29 != 0) goto LAB_0cb972b2;
      puVar4 = (ushort *)FUN_0cb949c4(param_1,0xff);
      if (puVar4 != (ushort *)0x0) goto LAB_0cb97aca;
      uVar29 = 0;
LAB_0cb98066:
      uVar29 = uVar29 - 0x14 & 0xff;
      if ((0xe < uVar29) || (-1 < (int)((0x4141U >> uVar29) << 0x1f))) goto LAB_0cb97f98;
    }
    else {
LAB_0cb97410:
      if (uVar29 == 0xd2) {
code_r0x0cb97416:
        if (param_3 < 0xf) {
          uVar8 = 0x2cd74c40;
          goto code_r0x0cb5f1e4;
        }
        iVar6 = 0xf;
LAB_0cb9822e:
        uVar3 = *(undefined2 *)(param_2 + 1);
        iVar20 = FUN_0cb957d0(&puStack_2c,param_1,uVar3,uVar29,param_2,param_3);
        uVar27 = param_3 - iVar6 & 0xffff;
        if (iVar20 == 0) {
          if (-1 < (short)*puStack_2c) {
            uVar3 = 0;
            if (uVar29 == 0x12) {
              iVar6 = FUN_0cb94fd4(param_1,0x12,1);
              uVar3 = *(undefined2 *)(iVar6 + 10);
            }
            puVar4 = (ushort *)
                     FUN_0cb95a78(uVar3,1,param_1,puStack_2c,uVar29,0xf2,0,uVar27,0,param_2 + 3);
            return puVar4;
          }
          iVar20 = FUN_0cb9595c(&puStack_2c,0,uVar27,param_2 + 3);
          if (iVar20 == 0) {
            if (uVar29 != 0x12) {
              return (ushort *)0x0;
            }
            iVar6 = FUN_0cb5ffa4(1,0xc);
            *(undefined1 *)(iVar6 + 8) = 1;
            *(undefined1 *)((uint)*(ushort *)(iVar6 + 2) + iVar6 + 4) = 0x13;
            goto LAB_0cb975c0;
          }
        }
LAB_0cb9758a:
        puVar4 = (ushort *)FUN_0cb5f1e4(0x2cd74c40,iVar20);
        if (uVar29 != 0x12) {
          return puVar4;
        }
        iVar6 = FUN_0cb5ffa4(5,0xc);
        uVar28 = *(ushort *)(iVar6 + 2);
        *(undefined1 *)(iVar6 + 8) = 1;
        *(undefined2 *)(iVar6 + 4 + (uint)uVar28) = 0x1201;
        iVar21 = iVar6 + 4 + (uint)uVar28;
        *(char *)(iVar21 + 3) = (char)((ushort)uVar3 >> 8);
        *(char *)(iVar21 + 2) = (char)uVar3;
        *(char *)(iVar21 + 4) = (char)iVar20;
        goto LAB_0cb975c0;
      }
LAB_0cb973a8:
      puVar4 = (ushort *)FUN_0cb949c4(param_1,uVar29 - 1 & 0xff);
      if (puVar4 != (ushort *)0x0) goto LAB_0cb97aca;
LAB_0cb973bc:
      if ((uVar29 == 0x1e) || ((bVar17 & 0x41) != 0)) goto LAB_0cb97f98;
      uVar29 = uVar29 & 0x3f;
      if (uVar29 < 0x24) goto LAB_0cb98066;
    }
    iVar6 = FUN_0cb5ffa4(5,0xc);
    uVar28 = *(ushort *)(iVar6 + 2);
    *(undefined1 *)(iVar6 + 8) = 1;
    *(undefined1 *)(iVar6 + 4 + (uint)uVar28) = 1;
    iVar20 = iVar6 + 4 + (uint)uVar28;
    *(byte *)(iVar20 + 1) = bVar17;
    *(undefined1 *)(iVar20 + 3) = 0;
    *(undefined1 *)(iVar20 + 2) = 0;
    *(undefined1 *)(iVar20 + 4) = 6;
    goto code_r0x0cb93c7c;
  }
  if ((bVar17 & 1) == 0) {
    if (uVar29 != 0x1e) {
      if ((bVar17 & 0x40) != 0) goto LAB_0cb97408;
      if (uVar29 == 2) goto LAB_0cb975c8;
      puVar4 = (ushort *)FUN_0cb92ac0(*param_1);
      if ((puVar4 != (ushort *)0x0) && ((int)((uint)*(byte *)((int)puVar4 + 0x2f) << 0x1a) < 0)) {
        *(byte *)((int)puVar4 + 0x2f) = *(byte *)((int)puVar4 + 0x2f) & 0xdf;
        iVar6 = FUN_0cb5ffa4(5,0xc);
        uVar28 = *(ushort *)(iVar6 + 2);
        *(undefined1 *)(iVar6 + 8) = 1;
        *(undefined1 *)(iVar6 + 4 + (uint)uVar28) = 1;
        iVar20 = iVar6 + 4 + (uint)uVar28;
        *(byte *)(iVar20 + 1) = bVar17;
        *(byte *)(iVar20 + 3) = bVar17 & 0x40;
        *(byte *)(iVar20 + 2) = bVar17 & 0x40;
        *(undefined1 *)(iVar20 + 4) = 0x12;
        goto code_r0x0cb93c7c;
      }
      if (uVar29 < 0x53) goto LAB_0cb972aa;
      goto LAB_0cb973a8;
    }
    puVar4 = (ushort *)FUN_0cb949c4(param_1,0x1d);
    if (puVar4 != (ushort *)0x0) goto LAB_0cb97aca;
LAB_0cb97f98:
    uVar8 = 0x2cd74c74;
code_r0x0cb5f1e4:
    if ((iRam2014f4c8 != 0) && (-1 < iRam200f7ee8 << 0x1f)) {
      FUN_0cbb5f88(uRam2014cedc);
      FUN_0ca46978(0x2014cfa8,uVar8);
      FUN_0cb5f130();
      FUN_0cbb5fa0(uRam2014cedc);
    }
    return (ushort *)0x0;
  }
LAB_0cb97408:
  if (0x52 < uVar29) goto LAB_0cb97410;
LAB_0cb972b2:
  switch(uVar29 - 1) {
  case 0:
    if (param_3 != 5) {
      return puVar4;
    }
    puVar4 = (ushort *)FUN_0cb949c4(param_1,param_2[1]);
    if (puVar4 == (ushort *)0x0) {
      return (ushort *)0x0;
    }
    uVar29 = (uint)param_2[4];
    puVar26 = puVar4;
    if (((uVar29 < 0x10) && ((int)((0x9020U >> uVar29) << 0x1f) < 0)) &&
       (puVar26 = (ushort *)FUN_0cb971d4(param_1,puVar4[3]), puVar26 != (ushort *)0x0)) {
      *(byte *)(puVar4 + 5) = (byte)puVar4[5] | 1;
      return puVar26;
    }
    if ((puVar4[5] & 1) != 0) {
      return puVar26;
    }
    uVar3 = *(undefined2 *)(param_2 + 2);
    goto code_r0x0cb981fe;
  case 1:
LAB_0cb975c8:
    if (param_3 == 3) {
      if ((char)param_1[5] == '\x01') {
        uVar28 = *(ushort *)(param_2 + 1);
        if (0x16 < uVar28) {
          if (0x1f1 < uVar28) {
            uVar28 = 0x1f2;
          }
          *(byte *)(param_1 + 4) = (byte)param_1[4] | 1;
          param_1[2] = uVar28;
          iVar6 = FUN_0cb5ffa4(3,0xc);
          uVar18 = *(ushort *)(iVar6 + 2);
          *(undefined1 *)(iVar6 + 8) = 1;
          *(undefined1 *)(iVar6 + 4 + (uint)uVar18) = 3;
          iVar20 = iVar6 + 4 + (uint)uVar18;
          *(char *)(iVar20 + 2) = (char)(uVar28 >> 8);
          *(char *)(iVar20 + 1) = (char)uVar28;
          uVar8 = FUN_0cb92ac0(*param_1);
          FUN_0cb94474(uVar8,param_1,0xc9,0,0);
          goto code_r0x0cb93c7c;
        }
        uVar32 = 0xe;
      }
      else {
        uVar32 = 6;
      }
    }
    else {
      uVar32 = 4;
    }
    bVar17 = *param_2;
    iVar6 = FUN_0cb5ffa4(5,0xc);
    uVar28 = *(ushort *)(iVar6 + 2);
    *(undefined1 *)(iVar6 + 8) = 1;
    *(undefined1 *)(iVar6 + 4 + (uint)uVar28) = 1;
    iVar20 = iVar6 + 4 + (uint)uVar28;
    *(byte *)(iVar20 + 1) = bVar17;
    *(undefined1 *)(iVar20 + 3) = 0;
    *(undefined1 *)(iVar20 + 2) = 0;
    *(undefined1 *)(iVar20 + 4) = uVar32;
    goto code_r0x0cb93c7c;
  default:
    puVar4 = (ushort *)FUN_0cb949c4(param_1,uVar29 - 1 & 0xff);
    if (puVar4 == (ushort *)0x0) goto LAB_0cb973bc;
    switch(uVar29) {
    case 3:
      if (param_3 != 3) goto LAB_0cb97aca;
      uVar28 = *(ushort *)(param_2 + 1);
      if (0x16 < uVar28) {
        uVar18 = puVar4[6];
        if (uVar28 <= puVar4[6]) {
          uVar18 = uVar28;
        }
        param_1[2] = uVar18;
      }
      *(byte *)(param_1 + 4) = (byte)param_1[4] | 1;
      uVar8 = FUN_0cb92ac0(*param_1);
      FUN_0cb94474(uVar8,param_1,0xc9,0,0);
      bVar17 = (byte)puVar4[5];
      goto code_r0x0cb97ad2;
    default:
      goto LAB_0cb97aca;
    case 5:
      if (param_3 < 6) goto LAB_0cb97aca;
      if (param_2[1] == 1) {
        uVar28 = 0;
        puVar26 = (ushort *)(param_2 + 2);
        uVar29 = param_3 - 2 & 0xffff;
        do {
          if (3 < puVar26[1] - 0x2800) {
            if (puVar26[1] == 0x2900) {
              puVar9 = (ushort *)FUN_0cb5fdb4(6);
              puVar9[1] = puVar9[1] & 0xfff8 | 5;
            }
            else {
              puVar9 = (ushort *)FUN_0cb5fdb4(6);
              func_0x0cbbb388(puVar9 + 2,puVar26 + 1);
              puVar9[1] = puVar9[1] & 0xfff0 | 4;
            }
            uVar28 = *puVar26;
            *puVar9 = uVar28;
            FUN_0cb94434(puVar4,puVar9,param_1,1);
          }
          uVar29 = uVar29 - 4 & 0xffff;
          puVar26 = puVar26 + 2;
        } while (3 < uVar29);
      }
      else {
        if (param_2[1] != 2) goto LAB_0cb97aca;
        uVar29 = param_3 - 2 & 0xffff;
        uVar28 = 0;
        if (0x11 < uVar29) {
          param_2 = param_2 + 4;
          do {
            iVar6 = FUN_0ca4ed90(param_2,0x2ce9d6ec,0xc);
            if ((iVar6 == 0) && (iVar6 = FUN_0ca4ed90(param_2 + 0xe,0x2ce9d6fa,2), iVar6 == 0)) {
              if (3 < *(ushort *)(param_2 + 0xc) - 0x2800) {
                if (*(ushort *)(param_2 + 0xc) != 0x2900) goto code_r0x0cb97c08;
                puVar26 = (ushort *)FUN_0cb5fdb4(6);
                puVar26[1] = puVar26[1] & 0xfff8 | 5;
                goto code_r0x0cb97c28;
              }
            }
            else {
code_r0x0cb97c08:
              puVar26 = (ushort *)FUN_0cb5fdb4(0x14);
              func_0x0cbbb388(puVar26 + 2,param_2,0x10);
              puVar26[1] = puVar26[1] & 0xfff0 | 0xc;
code_r0x0cb97c28:
              uVar28 = *(ushort *)(param_2 + -2);
              *puVar26 = uVar28;
              FUN_0cb94434(puVar4,puVar26,param_1,1);
            }
            uVar29 = uVar29 - 0x12 & 0xffff;
            param_2 = param_2 + 0x12;
          } while (0x11 < uVar29);
        }
      }
      bVar17 = (byte)puVar4[5];
      if ((uVar28 < puVar4[6]) || (puVar4[7] <= uVar28)) goto code_r0x0cb97ad2;
      bVar17 = bVar17 | 2;
      puVar4[6] = uVar28 + 1;
      *(byte *)(puVar4 + 5) = bVar17;
      break;
    case 7:
      if (param_3 < 5) goto LAB_0cb97aca;
      pbVar15 = param_2 + 1;
      do {
        pbVar30 = *(byte **)(puVar4 + 8);
        pbVar25 = pbVar15 + 4;
        uVar29 = (uint)*pbVar30;
        puVar11 = (undefined2 *)FUN_0cb5fdb4(uVar29 + 6);
        *puVar11 = *(undefined2 *)pbVar15;
        uVar28 = *(ushort *)(pbVar15 + 2);
        puVar11[1] = puVar11[1] & 0xfff0 | (ushort)(uVar29 == 0x10) << 3;
        puVar11[2] = uVar28;
        func_0x0cbbb388(puVar11 + 3,pbVar30 + 1,uVar29);
        FUN_0cb94434(puVar4,puVar11,param_1,1);
        pbVar15 = pbVar25;
      } while (pbVar25 != param_2 + ((param_3 - 5) * 0x10000 >> 0x12) * 4 + 5);
      bVar17 = (byte)puVar4[5];
      if ((((int)(param_3 + 5) < (int)(uint)param_1[2]) || (uVar28 < puVar4[6])) ||
         (puVar4[7] <= uVar28)) goto code_r0x0cb97ad2;
      bVar17 = bVar17 | 2;
      puVar4[6] = uVar28 + 1;
      *(byte *)(puVar4 + 5) = bVar17;
      break;
    case 9:
      if (3 < param_3) {
        cVar13 = *(char *)((int)puVar4 + 9);
        uVar27 = (uint)param_2[1];
        uVar29 = param_3 - 2 & 0xffff;
        uVar33 = uVar29 / uVar27;
        puVar26 = (ushort *)(param_2 + 2);
        if (cVar13 == '\x02') {
          if (uVar27 == 6) {
            if (uVar29 < 6) goto code_r0x0cb989c8;
            do {
              puVar9 = (ushort *)FUN_0cb5fdb4(0x18);
              uVar28 = *puVar26;
              *puVar9 = uVar28;
              puVar9[2] = puVar26[1];
              uVar18 = puVar26[2];
              puVar9[1] = puVar9[1] & 0xfff0 | 0xb;
              puVar9[3] = uVar18;
              FUN_0cb5fdd0(puVar4 + 8,puVar9);
              iVar6 = FUN_0cb93684(puVar4[2],*(undefined1 *)((int)puVar4 + 0xb));
              if (iVar6 != 0) {
                uVar18 = puVar9[2];
                iVar20 = FUN_0cb5ffa4(3,0xc);
                *(undefined1 *)(iVar20 + 8) = 1;
                uVar2 = *(ushort *)(iVar20 + 2);
                *(undefined1 *)(iVar20 + 4 + (uint)uVar2) = 10;
                iVar21 = iVar20 + 4 + (uint)uVar2;
                *(char *)(iVar21 + 1) = (char)uVar18;
                *(char *)(iVar21 + 2) = (char)(uVar18 >> 8);
                FUN_0cb948cc(iVar20,puVar4,iVar6);
              }
              uVar33 = uVar33 - 1 & 0xffff;
              puVar26 = puVar26 + 3;
            } while (uVar33 != 0);
          }
          else {
            if (uVar27 != 8) goto LAB_0cb97aca;
            if (uVar29 < 8) goto code_r0x0cb989c8;
            do {
              puVar9 = (ushort *)FUN_0cb5fdb4(10);
              uVar28 = *puVar26;
              *puVar9 = uVar28;
              puVar9[2] = puVar26[1];
              uVar18 = puVar26[2];
              puVar9[1] = puVar9[1] & 0xfff0 | 3;
              puVar9[3] = uVar18;
              puVar9[4] = puVar26[3];
              uVar33 = uVar33 - 1 & 0xffff;
              FUN_0cb94434(puVar4,puVar9,param_1,1);
              puVar26 = puVar26 + 4;
            } while (uVar33 != 0);
          }
code_r0x0cb9877e:
          bVar17 = (byte)puVar4[5];
          if ((uVar28 < puVar4[6]) || (puVar4[7] <= uVar28)) goto code_r0x0cb97ad2;
          bVar17 = bVar17 | 2;
          puVar4[6] = uVar28 + 1;
          *(byte *)(puVar4 + 5) = bVar17;
          break;
        }
        if (cVar13 == 'Z') {
          if (1 < uVar27) {
            if (uVar27 <= uVar29) {
              uVar29 = uVar27 - 2 & 0xffff;
              iVar6 = uVar27 + 5;
              uVar18 = (ushort)(uVar27 - 2);
              if (uVar29 == 0) {
                do {
                  puVar9 = (ushort *)FUN_0cbb5f3c(iVar6);
                  func_0x0cbbb510(puVar9,0,iVar6);
                  uVar28 = *puVar26;
                  puVar9[1] = uVar18;
                  *puVar9 = uVar28;
                  uVar33 = uVar33 - 1 & 0xffff;
                  FUN_0cb94434(puVar4,puVar9,param_1,0);
                  puVar26 = puVar26 + 1;
                } while (uVar33 != 0);
              }
              else {
                do {
                  puVar9 = (ushort *)FUN_0cbb5f3c(iVar6);
                  func_0x0cbbb510(puVar9,0,iVar6);
                  uVar28 = *puVar26;
                  puVar9[1] = uVar18;
                  *puVar9 = uVar28;
                  func_0x0cbbb388((int)puVar9 + 7,puVar26 + 1,uVar29);
                  uVar33 = uVar33 - 1 & 0xffff;
                  FUN_0cb94434(puVar4,puVar9,param_1,0);
                  puVar26 = (ushort *)((int)puVar26 + uVar27);
                } while (uVar33 != 0);
              }
              goto code_r0x0cb9877e;
            }
            goto code_r0x0cb989c8;
          }
        }
        else if ((uVar27 == 7) || (uVar27 == 0x15)) {
          if (uVar27 <= uVar29) {
            uVar29 = uVar27 - 5 & 0xff;
            if (uVar29 == 0x10) {
              uVar18 = 10;
            }
            else {
              uVar18 = 2;
            }
            uVar28 = 0;
            param_2 = param_2 + 7;
            do {
              if (cVar13 == 'Q') {
code_r0x0cb97d86:
                puVar11 = (undefined2 *)FUN_0cb5fdb4(uVar29 + 7);
                *puVar11 = *(undefined2 *)(param_2 + -5);
                *(byte *)(puVar11 + 3) = param_2[-3];
                uVar28 = *(ushort *)(param_2 + -2);
                puVar11[2] = uVar28;
                func_0x0cbbb388((int)puVar11 + 7,param_2,uVar29);
                puVar11[1] = puVar11[1] & 0xfff0 | uVar18;
                FUN_0cb94434(puVar4,puVar11,param_1,1);
              }
              else {
                pbVar15 = *(byte **)(puVar4 + 8);
                uVar16 = (uint)*pbVar15;
                if (uVar29 == uVar16) {
                  iVar6 = FUN_0ca4ed90(param_2,pbVar15 + 1,uVar29);
                  if (iVar6 != 0) goto code_r0x0cb97d46;
                  goto code_r0x0cb97d86;
                }
                if (uVar29 < uVar16 || uVar29 == uVar16) {
                  iVar6 = FUN_0ca4ed90(pbVar15 + 1,0x2ce9d6ec,0xc);
                  if ((iVar6 == 0) &&
                     (iVar6 = FUN_0ca4ed90(*(int *)(puVar4 + 8) + 0xf,0x2ce9d6fa,2), iVar6 == 0)) {
                    sVar19 = *(short *)(*(int *)(puVar4 + 8) + 0xd);
                  }
                  else {
                    sVar19 = 0;
                  }
                  if (*(short *)param_2 == sVar19) goto code_r0x0cb97d86;
                }
                else {
                  iVar6 = FUN_0ca4ed90(param_2,0x2ce9d6ec,0xc);
                  if ((iVar6 == 0) && (iVar6 = FUN_0ca4ed90(param_2 + 0xe,0x2ce9d6fa,2), iVar6 == 0)
                     ) {
                    sVar19 = *(short *)(param_2 + 0xc);
                  }
                  else {
                    sVar19 = 0;
                  }
                  if (*(short *)(*(int *)(puVar4 + 8) + 1) == sVar19) goto code_r0x0cb97d86;
                }
              }
code_r0x0cb97d46:
              uVar33 = uVar33 - 1 & 0xffff;
              param_2 = param_2 + uVar27;
              if (uVar33 == 0) goto code_r0x0cb9877e;
              cVar13 = *(char *)((int)puVar4 + 9);
            } while( true );
          }
code_r0x0cb989c8:
          uVar28 = 0;
          goto code_r0x0cb9877e;
        }
      }
      goto LAB_0cb97aca;
    case 0xb:
    case 0xd:
      uVar29 = param_3 - 1 & 0xffff;
      if (*(char *)((int)puVar4 + 9) == '\x02') {
        if (*(int *)(puVar4 + 8) == 0) goto LAB_0cb97aca;
        if (uVar29 == 2) {
          puVar26 = (ushort *)FUN_0cb5fec8(puVar4 + 8);
          uVar28 = puVar26[1];
          uVar18 = 0;
        }
        else {
          if (uVar29 != 0x10) goto LAB_0cb97aca;
          puVar26 = (ushort *)FUN_0cb5fec8(puVar4 + 8);
          uVar18 = 8;
          uVar28 = puVar26[1];
        }
        puVar26[1] = uVar28 & 0xfff7 | uVar18;
        func_0x0cbbb388(puVar26 + 4,param_2 + 1,uVar29);
        uVar8 = 1;
      }
      else {
        puVar26 = (ushort *)FUN_0cbb5f3c(uVar29 + 7);
        func_0x0cbbb510(puVar26,0,uVar29 + 7);
        *puVar26 = puVar4[6];
        puVar26[2] = puVar4[7];
        uVar28 = (ushort)(param_3 - 1);
        if (uVar29 != 0) {
          puVar26[1] = uVar28;
          func_0x0cbbb388((int)puVar26 + 7,param_2 + 1,uVar29);
        }
        if ((*(byte *)((int)puVar4 + 9) - 0x2c < 2) && (uVar29 == param_1[2] - 1)) {
          *(undefined1 *)(puVar26 + 3) = 1;
          puVar4[7] = puVar4[7] + uVar28;
          *(byte *)(puVar4 + 5) = (byte)puVar4[5] | 2;
        }
        uVar8 = 0;
      }
      FUN_0cb94434(puVar4,puVar26,param_1,uVar8);
LAB_0cb97aca:
      bVar17 = (byte)puVar4[5];
code_r0x0cb97ad2:
      if ((bVar17 & 2) != 0) break;
      goto LAB_0cb97ad6;
    case 0xf:
    case 0x21:
      uVar27 = (uint)puVar4[8];
      puVar9 = *(ushort **)(puVar4 + 6);
      puVar26 = (ushort *)(param_2 + 1);
      uVar29 = param_3 - 1 & 0xffff;
      if (uVar27 <= puVar4[9]) {
        do {
          if (*(char *)((int)puVar4 + 9) == -0x75) {
            uVar28 = puVar9[uVar27 * 2 + 2];
          }
          else {
            if (uVar29 < 2) {
              bVar17 = (byte)puVar4[5];
              puVar4[9] = 0xfffe;
              goto code_r0x0cb97ad2;
            }
            uVar28 = *puVar26;
            uVar29 = uVar29 - 2 & 0xffff;
            puVar26 = puVar26 + 1;
          }
          uVar33 = (uint)uVar28;
          if (uVar29 <= uVar28) {
            uVar33 = uVar29;
          }
          puVar7 = (ushort *)FUN_0cbb5f3c(uVar33 + 7);
          func_0x0cbbb510(puVar7,0,uVar33 + 7);
          puVar7[1] = (ushort)uVar33;
          *puVar7 = puVar9[uVar27 * 2 + 1];
          if (uVar33 == 0) {
            FUN_0cb94434(puVar4,puVar7,param_1,0);
          }
          else {
            func_0x0cbbb388((int)puVar7 + 7,puVar26,uVar33);
            uVar29 = uVar29 - uVar33 & 0xffff;
            FUN_0cb94434(puVar4,puVar7,param_1,0);
            puVar26 = (ushort *)((int)puVar26 + uVar33);
            if (uVar29 < uVar33) break;
          }
          uVar27 = uVar27 + 1 & 0xffff;
        } while (uVar27 <= puVar4[9]);
      }
      puVar4[9] = (ushort)uVar27;
      bVar17 = (byte)puVar4[5];
      if ((uint)*puVar9 <= uVar27 + 1) goto code_r0x0cb97ad2;
      bVar17 = bVar17 | 2;
      puVar4[8] = (ushort)(uVar27 + 1);
      *(byte *)(puVar4 + 5) = bVar17;
      break;
    case 0x11:
      if ((param_3 < 6) || ((uVar29 = (uint)param_2[1], uVar29 != 6 && (uVar29 != 0x14))))
      goto LAB_0cb97aca;
      uVar27 = (param_3 - 2) / uVar29;
      param_2 = param_2 + 2;
      iVar6 = *(byte *)((int)puVar4 + 9) - 0x53;
      if (iVar6 != 0) {
        iVar6 = 1;
      }
      uVar33 = uVar27 & 0xffff;
      if (uVar27 != 0) {
        uVar16 = uVar29 - 4 & 0xff;
        uVar28 = (ushort)iVar6;
        if (uVar16 == 0x10) {
          uVar28 = (ushort)iVar6 | 8;
        }
        do {
          puVar11 = (undefined2 *)FUN_0cb5fdb4(uVar16 + 6);
          *puVar11 = *(undefined2 *)param_2;
          uVar18 = *(ushort *)(param_2 + 2);
          uVar27 = (uint)uVar18;
          puVar11[1] = uVar28 | puVar11[1] & 0xfff0;
          puVar11[2] = uVar18;
          func_0x0cbbb388(puVar11 + 3,param_2 + 4,uVar16);
          uVar33 = uVar33 - 1 & 0xffff;
          FUN_0cb94434(puVar4,puVar11,param_1,1);
          param_2 = param_2 + uVar29;
        } while (uVar33 != 0);
      }
      bVar17 = (byte)puVar4[5];
      if ((uVar27 < puVar4[6]) || (puVar4[7] <= uVar27)) goto code_r0x0cb97ad2;
      bVar17 = bVar17 | 2;
      puVar4[6] = (short)uVar27 + 1;
      *(byte *)(puVar4 + 5) = bVar17;
      break;
    case 0x13:
      bVar17 = (byte)puVar4[5];
      if ((*(char *)((int)puVar4 + 9) != '0') || (puVar4[7] <= puVar4[6])) goto code_r0x0cb97ad2;
      bVar17 = bVar17 | 2;
      puVar4[6] = puVar4[6] + 3;
      *(byte *)(puVar4 + 5) = bVar17;
      break;
    case 0x17:
      if (puVar4[10] != 0xffff) {
        psVar31 = *(short **)(puVar4 + 6);
        if (*(char *)((int)puVar4 + 9) == 'w') {
          if (((4 < param_3) && (*(short *)(param_2 + 1) == *psVar31)) &&
             (uVar29 = (uint)*(ushort *)(param_2 + 3), uVar29 == puVar4[10])) {
            uVar33 = (uint)puVar4[0xb];
            uVar27 = param_3 - 5 & 0xffff;
            if (uVar27 == uVar33 - uVar29) {
              if (uVar27 == 0) goto code_r0x0cb97e8a;
              iVar6 = FUN_0ca4ed90((int)psVar31 + uVar29 + 4,param_2 + 5);
              if (iVar6 == 0) goto code_r0x0cb97e86;
            }
          }
          puVar4[10] = 0xffff;
        }
        else {
code_r0x0cb97e86:
          uVar33 = (uint)puVar4[0xb];
code_r0x0cb97e8a:
          if (uVar33 < (ushort)psVar31[1]) {
            puVar4[10] = (ushort)uVar33;
          }
          else {
            puVar4[10] = 0;
            puVar4[0xb] = 0;
            iVar6 = FUN_0cb5fec8(puVar4 + 6);
            FUN_0cbb5f4c(iVar6 + -4);
          }
        }
      }
      bVar17 = (byte)puVar4[5] | 2;
      *(byte *)(puVar4 + 5) = bVar17;
    }
    *(byte *)(puVar4 + 5) = bVar17 & 0xfd;
    uVar8 = FUN_0cb93684(puVar4[2],*(undefined1 *)((int)puVar4 + 0xb));
    FUN_0cb94b30(puVar4,uVar8);
LAB_0cb97ad6:
    iVar6 = FUN_0cb94964(puVar4);
    if (iVar6 == 0) {
      uVar3 = 0;
      uVar29 = 0;
code_r0x0cb981fe:
      FUN_0cb94b4c(puVar4,param_1,uVar3,uVar29);
    }
    if (*(char *)((int)param_1 + 9) != '\x03') {
      return param_1;
    }
    uVar29 = 0;
    puVar22 = *(undefined4 **)(*piRam2014fa64 + 0x28);
    puVar4 = param_1;
    do {
      if (puVar22 == (undefined4 *)0x0) {
        return puVar4;
      }
      while (*(ushort *)(puVar22 + 1) != param_1[1]) {
        puVar22 = (undefined4 *)puVar22[-1];
        if (puVar22 == (undefined4 *)0x0) {
          return puVar4;
        }
      }
      bVar17 = *(byte *)(puVar22 + 2);
      if ((int)((uint)*(byte *)((int)puVar22 + 10) << 0x1f) < 0) {
        if (bVar17 == 0x1d) {
          puVar4 = (ushort *)(uVar29 << 0x18);
          if ((int)puVar4 < 0) goto LAB_0cb94070;
          uVar29 = uVar29 | 0x80;
        }
        else if (bVar17 < 0x1e) {
          if (bVar17 != 0x1b) {
            if ((int)(uVar29 << 0x19) < 0) goto LAB_0cb94070;
            if (bVar17 == 2) {
              uVar29 = 0xc0;
            }
            else {
              if (1 < bVar17) goto LAB_0cb9409e;
LAB_0cb940a2:
              uVar29 = uVar29 | 0x40;
            }
          }
        }
        else if ((bVar17 & 0x7f) == 0x52) {
          if (bVar17 != 0x52) {
LAB_0cb940fe:
            if (bVar17 != 0xd2) {
              uVar29 = uVar29 | 0x40;
            }
          }
        }
        else if (bVar17 != 0x23) {
          if ((int)(uVar29 << 0x19) < 0) goto LAB_0cb94070;
          if (bVar17 != 0x52) {
LAB_0cb9409e:
            if (bVar17 < 0x53) goto LAB_0cb940a2;
            goto LAB_0cb940fe;
          }
        }
        FUN_0cb93c7c(param_1,*puVar22);
        *(undefined1 *)((int)puVar22 + 9) = *(undefined1 *)((int)param_1 + 7);
        *(byte *)((int)puVar22 + 10) = *(byte *)((int)puVar22 + 10) & 0xfe;
        uStack_28 = 0xcb94c29;
        puVar4 = (ushort *)FUN_0cb604e0(puVar22,puVar22,30000,1);
      }
      else if (bVar17 == 0x1d) {
        uVar29 = uVar29 | 0x80;
      }
      else if (bVar17 < 0x1e) {
        if (bVar17 == 2) {
          uVar29 = 0xc0;
        }
        else if (bVar17 != 0x1b) goto LAB_0cb940da;
      }
      else if (((bVar17 & 0x7f) != 0x52) && (bVar17 != 0x23)) {
LAB_0cb940da:
        uVar29 = uVar29 | 0x40;
      }
LAB_0cb94070:
      puVar22 = (undefined4 *)puVar22[-1];
    } while( true );
  case 3:
    puVar4 = (ushort *)FUN_0cb968cc(param_2,param_3,&uStack_2e,&puStack_2c,&uStack_30);
    if ((char)uStack_30 == '\0') {
      uVar29 = 1;
      uVar27 = (uint)param_1[2];
      puVar26 = puVar4;
      while( true ) {
        puVar26 = (ushort *)FUN_0cb9577c(puVar26,(uint)puStack_2c & 0xffff);
        if (puVar26 == (ushort *)0x0) break;
        uVar29 = uVar29 + 1 & 0xffff;
      }
      if ((int)((uint)*puVar4 << 0x11) < 0) {
        uVar27 = (int)(uVar27 - 2) / 0x12 & 0xffff;
        if (uVar27 <= uVar29) {
          uVar29 = uVar27;
        }
        iVar6 = FUN_0cb5ffa4(uVar29 * 0x12 + 2 & 0xffff,0xc);
        uVar8 = 0x10;
        *(undefined1 *)(iVar6 + 8) = 1;
        uVar28 = *(ushort *)(iVar6 + 2);
        *(undefined1 *)(iVar6 + 4 + (uint)uVar28) = 5;
        iVar20 = 0x12;
        uVar32 = 2;
        iVar21 = iVar6 + 4 + (uint)uVar28;
      }
      else {
        iVar6 = uVar27 - 2;
        if (iVar6 < 0) {
          iVar6 = uVar27 + 1;
        }
        uVar27 = (uint)(iVar6 << 0xe) >> 0x10;
        if (uVar27 <= uVar29) {
          uVar29 = uVar27;
        }
        iVar6 = FUN_0cb5ffa4(uVar29 * 4 + 2 & 0xffff,0xc);
        iVar20 = 4;
        *(undefined1 *)(iVar6 + 8) = 1;
        uVar8 = 2;
        uVar32 = 1;
        uVar28 = *(ushort *)(iVar6 + 2);
        *(undefined1 *)(iVar6 + 4 + (uint)uVar28) = 5;
        iVar21 = iVar6 + 4 + (uint)uVar28;
      }
      *(undefined1 *)(iVar21 + 1) = uVar32;
      uVar27 = uVar29 - 1 & 0xffff;
      if (uVar29 != 0) {
        iVar21 = iVar21 + 4;
        do {
          *(char *)(iVar21 + -1) = (char)(puVar4[1] >> 8);
          *(char *)(iVar21 + -2) = (char)puVar4[1];
          func_0x0cbbb388(iVar21,puVar4 + 3,uVar8);
          puVar4 = (ushort *)FUN_0cb9577c(puVar4,(uint)puStack_2c & 0xffff);
          uVar27 = uVar27 - 1 & 0xffff;
          iVar21 = iVar21 + iVar20;
        } while (uVar27 != 0xffff);
      }
      goto code_r0x0cb93c7c;
    }
    iVar6 = FUN_0cb5ffa4(5,0xc);
    uVar3 = 0x401;
    goto code_r0x0cb98090;
  case 5:
    puVar4 = (ushort *)FUN_0cb968cc(param_2,param_3,&uStack_2e,&puStack_2c,&uStack_30);
    if ((char)uStack_30 == '\0') {
      uVar29 = 1;
      uVar28 = param_1[2];
      puVar26 = puVar4;
      while( true ) {
        iVar6 = (int)puVar26 + 0x17;
        bVar34 = (*puVar26 & 0x4000) != 0;
        if (bVar34) {
          iVar20 = 0x10;
        }
        else {
          iVar20 = 2;
        }
        if (!bVar34) {
          iVar6 = (int)puVar26 + 9;
        }
        puVar26 = (ushort *)
                  FUN_0cb95710(puVar26,puVar26[1],(uint)puStack_2c & 0xffff,puVar26 + 3,iVar6,
                               *(undefined1 *)((int)(puVar26 + 3) + iVar20));
        if (puVar26 == (ushort *)0x0) break;
        uVar29 = uVar29 + 1 & 0xffff;
      }
      iVar6 = uVar28 - 1;
      if (iVar6 < 0) {
        iVar6 = uVar28 + 2;
      }
      uVar27 = (uint)(iVar6 << 0xe) >> 0x10;
      if (uVar27 <= uVar29) {
        uVar29 = uVar27;
      }
      iVar6 = FUN_0cb5ffa4(uVar29 * 4 + 1 & 0xffff,0xc);
      *(undefined1 *)(iVar6 + 8) = 1;
      uVar28 = *(ushort *)(iVar6 + 2);
      *(undefined1 *)(iVar6 + 4 + (uint)uVar28) = 7;
      iVar20 = iVar6 + 4 + (uint)uVar28;
      if (uVar29 != 0) {
        iVar21 = iVar20 + 5;
        do {
          *(char *)(iVar21 + -3) = (char)(puVar4[1] >> 8);
          iVar14 = iVar21 + 4;
          *(char *)(iVar21 + -4) = (char)puVar4[1];
          uVar3 = FUN_0cb95478(puVar4);
          *(char *)(iVar21 + -2) = (char)uVar3;
          *(char *)(iVar21 + -1) = (char)((ushort)uVar3 >> 8);
          iVar21 = (int)puVar4 + 9;
          bVar34 = -1 < (int)((uint)*puVar4 << 0x11);
          if (bVar34) {
            iVar5 = 2;
          }
          else {
            iVar5 = 0x10;
          }
          if (!bVar34) {
            iVar21 = (int)puVar4 + 0x17;
          }
          puVar4 = (ushort *)
                   FUN_0cb95710(puVar4,puVar4[1],(uint)puStack_2c & 0xffff,puVar4 + 3,iVar21,
                                *(undefined1 *)((int)(puVar4 + 3) + iVar5));
          iVar21 = iVar14;
        } while (iVar20 + (uVar29 - 1 & 0xffff) * 4 + 9 != iVar14);
      }
    }
    else {
      iVar6 = FUN_0cb5ffa4(5,0xc);
      uVar28 = *(ushort *)(iVar6 + 2);
      *(undefined1 *)(iVar6 + 8) = 1;
      *(undefined2 *)(iVar6 + 4 + (uint)uVar28) = 0x601;
      iVar20 = iVar6 + 4 + (uint)uVar28;
      *(char *)(iVar20 + 3) = (char)((ushort)uStack_2e >> 8);
      *(char *)(iVar20 + 2) = (char)uStack_2e;
      *(char *)(iVar20 + 4) = (char)uStack_30;
    }
    goto code_r0x0cb93c7c;
  case 7:
    puVar26 = (ushort *)FUN_0cb968cc(param_2,param_3,&uStack_30,&uStack_2e,&bStack_31);
    if (puVar26 == (ushort *)0x0) {
      uVar29 = (uint)bStack_31;
      uVar28 = uStack_30;
      if (uVar29 != 0) {
code_r0x0cb977f6:
        iVar6 = FUN_0cb5ffa4(5,0xc);
        uVar18 = *(ushort *)(iVar6 + 2);
        *(undefined1 *)(iVar6 + 8) = 1;
        *(undefined2 *)(iVar6 + 4 + (uint)uVar18) = 0x801;
        iVar6 = iVar6 + 4 + (uint)uVar18;
        *(char *)(iVar6 + 3) = (char)(uVar28 >> 8);
        *(char *)(iVar6 + 2) = (char)uVar28;
        *(char *)(iVar6 + 4) = (char)uVar29;
        puVar4 = (ushort *)FUN_0cb93c7c(param_1);
        return puVar4;
      }
      uVar27 = 0;
    }
    else {
      uVar27 = 0;
      puStack_2c = puVar26;
      do {
        uVar29 = FUN_0cb957d0(&puStack_2c,param_1,puStack_2c[1],10,0,0);
        uVar27 = uVar27 + 1 & 0xffff;
        bStack_31 = (byte)uVar29;
        if (uVar29 != 0) {
          uVar28 = puStack_2c[1];
          goto code_r0x0cb977f6;
        }
        puStack_2c = (ushort *)FUN_0cb956b8(puStack_2c,uStack_2e);
      } while (puStack_2c != (ushort *)0x0);
    }
    if ((int)((uint)*puVar26 << 0x11) < 0) {
      iVar6 = FUN_0ca4ed90(puVar26 + 3,0x2ce9d6ec,0xc);
      if ((iVar6 == 0) && (iVar6 = FUN_0ca4ed90(puVar26 + 10,0x2ce9d6fa,2), iVar6 == 0)) {
        uVar28 = puVar26[9];
        goto code_r0x0cb97fba;
      }
code_r0x0cb97fce:
      iVar6 = 2;
    }
    else {
      uVar28 = puVar26[3];
code_r0x0cb97fba:
      if (uVar28 == 0x2802) {
        iVar6 = 6;
      }
      else {
        if (uVar28 != 0x2803) goto code_r0x0cb97fce;
        iVar6 = 7;
      }
    }
    uVar29 = (int)(param_1[2] - 2) / iVar6 & 0xffff;
    if (uVar27 <= uVar29) {
      uVar29 = uVar27;
    }
    puVar9 = (ushort *)FUN_0cb94fd4(param_1,8,uVar29);
    puVar4 = puVar9;
    if (uVar29 != 0) {
      uVar27 = 1;
      puVar4 = puVar26;
      do {
        if ((short)*puVar4 < 0) {
          FUN_0cb952f4(param_1,puVar9,puVar4,uVar27,0);
        }
        else {
          FUN_0cb95a78(puVar9[5],uVar27,param_1,puVar4,8,0xf1,0,0,0,0);
        }
        puVar4 = (ushort *)FUN_0cb956b8(puVar4,uStack_2e);
        uVar27 = uVar27 + 1 & 0xffff;
      } while (uVar27 <= uVar29);
    }
    break;
  case 9:
  case 0xb:
    bVar17 = *param_2;
    if (bVar17 == 10) {
      uVar29 = 3;
    }
    else {
      uVar29 = 5;
    }
    if (param_3 == uVar29) {
      uVar29 = 0;
      uVar3 = *(undefined2 *)(param_2 + 1);
      iVar6 = FUN_0cb957d0(&puStack_2c,param_1,uVar3,10,0,0);
      if (bVar17 != 10) {
        uVar29 = (uint)*(ushort *)(param_2 + 3);
      }
      if (iVar6 == 0) {
        if (-1 < (short)*puStack_2c) {
          iVar6 = FUN_0cb94fd4(param_1,bVar17,1);
          puVar4 = (ushort *)
                   FUN_0cb95a78(*(undefined2 *)(iVar6 + 10),1,param_1,puStack_2c,bVar17,0xf1,uVar29,
                                0,0,0);
          return puVar4;
        }
        if ((int)((uint)*puStack_2c << 0x11) < 0) {
          uVar27 = (uint)(byte)puStack_2c[0xb];
          if (uVar27 < uVar29) goto code_r0x0cb984a0;
          uVar28 = param_1[2];
          iVar20 = 0x11;
        }
        else {
          uVar27 = (uint)(byte)puStack_2c[4];
          if (uVar27 < uVar29) {
code_r0x0cb984a0:
            iVar6 = 7;
            goto code_r0x0cb984a2;
          }
          iVar20 = 3;
          uVar28 = param_1[2];
        }
        uVar27 = (uVar27 - uVar29 & 0xff) + 1;
        if (uVar28 <= uVar27) {
          uVar27 = (uint)uVar28;
        }
        iVar6 = FUN_0cb5ffa4(uVar27,0xc);
        uVar28 = *(ushort *)(iVar6 + 2);
        *(undefined1 *)(iVar6 + 8) = 1;
        *(byte *)(iVar6 + 4 + (uint)uVar28) = bVar17 + 1;
        if (1 < uVar27) {
          func_0x0cbbb388(iVar6 + 4 + (uint)uVar28 + 1,(int)puStack_2c + uVar29 + iVar20 + 6,
                          uVar27 - 1);
        }
LAB_0cb975c0:
        puVar4 = (ushort *)FUN_0cb93c7c(param_1,iVar6);
        return puVar4;
      }
code_r0x0cb984a2:
      uVar23 = (undefined1)iVar6;
      uVar24 = (undefined1)((ushort)uVar3 >> 8);
      uVar32 = (undefined1)uVar3;
    }
    else {
      uVar32 = 0;
      uVar23 = 4;
      uVar24 = 0;
    }
    iVar6 = FUN_0cb5ffa4(5,0xc);
    uVar28 = *(ushort *)(iVar6 + 2);
    *(undefined1 *)(iVar6 + 8) = 1;
    *(undefined1 *)(iVar6 + 4 + (uint)uVar28) = 1;
    iVar6 = iVar6 + 4 + (uint)uVar28;
    *(byte *)(iVar6 + 1) = bVar17;
    *(undefined1 *)(iVar6 + 3) = uVar24;
    *(undefined1 *)(iVar6 + 2) = uVar32;
    *(undefined1 *)(iVar6 + 4) = uVar23;
    puVar4 = (ushort *)FUN_0cb93c7c(param_1);
    break;
  case 0xd:
  case 0x1f:
    bVar17 = *param_2;
    if (param_3 < 5) {
      uVar32 = 0;
      iVar6 = 4;
      uVar23 = 0;
      puStack_40 = (ushort *)0x0;
code_r0x0cb97538:
      iVar20 = FUN_0cb5ffa4(5,0xc);
      uVar28 = *(ushort *)(iVar20 + 2);
      *(undefined1 *)(iVar20 + 8) = 1;
      *(undefined1 *)(iVar20 + 4 + (uint)uVar28) = 1;
      iVar20 = iVar20 + 4 + (uint)uVar28;
      *(byte *)(iVar20 + 1) = bVar17;
      *(undefined1 *)(iVar20 + 3) = uVar23;
      *(undefined1 *)(iVar20 + 2) = uVar32;
      *(char *)(iVar20 + 4) = (char)iVar6;
      FUN_0cb93c7c(param_1);
    }
    else {
      uVar29 = (param_3 - 1) * 0x10000 >> 0x11;
      iVar6 = uVar29 * 4 + 2;
      puStack_40 = (ushort *)FUN_0cbb5f3c(iVar6);
      func_0x0cbbb510(puStack_40,0,iVar6);
      puVar26 = (ushort *)(param_2 + 1);
      *puStack_40 = (ushort)(param_3 - 1) >> 1;
      puVar4 = puStack_40;
      do {
        uVar28 = *puVar26;
        puVar4[1] = uVar28;
        iVar6 = FUN_0cb957d0(&puStack_2c,param_1,uVar28,10,0,0);
        puVar4 = puVar4 + 2;
        puVar26 = puVar26 + 1;
        if (iVar6 != 0) {
          uVar23 = (undefined1)(uVar28 >> 8);
          uVar32 = (undefined1)uVar28;
          goto code_r0x0cb97538;
        }
      } while (puVar4 != puStack_40 + uVar29 * 2);
      iVar6 = FUN_0cb94fd4(param_1,bVar17,uVar29);
      uVar27 = 1;
      uVar33 = 1;
      do {
        puStack_2c = (ushort *)FUN_0cb9559c(puStack_40[uVar27 * 2 + -1]);
        if ((short)*puStack_2c < 0) {
          FUN_0cb952f4(param_1,iVar6,puStack_2c,uVar33,0);
        }
        else {
          FUN_0cb95a78(*(undefined2 *)(iVar6 + 10),uVar33,param_1,puStack_2c,bVar17,0xf1,0,0,0,0);
        }
        uVar27 = uVar27 + 1;
        uVar33 = uVar27 & 0xffff;
      } while (uVar33 <= uVar29);
    }
    puVar4 = (ushort *)FUN_0cbb5f4c(puStack_40);
    break;
  case 0xf:
    puVar4 = (ushort *)FUN_0cb968cc(param_2,param_3,&uStack_2e,&puStack_2c,&uStack_30);
    if ((char)uStack_30 == '\0') {
      uVar29 = 1;
      uVar28 = param_1[2];
      puVar26 = puVar4;
      while( true ) {
        puVar26 = (ushort *)FUN_0cb956b8(puVar26,(uint)puStack_2c & 0xffff);
        if (puVar26 == (ushort *)0x0) break;
        uVar29 = uVar29 + 1 & 0xffff;
      }
      if ((*puVar4 & 0x4000) == 0) {
        iVar6 = 2;
      }
      else {
        iVar6 = 0x10;
      }
      uVar33 = (uint)*(byte *)((int)puVar4 + iVar6 + 6);
      iVar20 = uVar33 + 4;
      uVar27 = (int)(uVar28 - 2) / iVar20 & 0xffff;
      if (uVar29 <= uVar27) {
        uVar27 = uVar29;
      }
      iVar6 = FUN_0cb5ffa4((short)iVar20 * (short)uVar27 + 2,0xc);
      uVar28 = *(ushort *)(iVar6 + 2);
      *(undefined1 *)(iVar6 + 8) = 1;
      *(undefined1 *)(iVar6 + 4 + (uint)uVar28) = 0x11;
      iVar21 = iVar6 + 4 + (uint)uVar28;
      *(char *)(iVar21 + 1) = (char)iVar20;
      uVar29 = uVar27 - 1 & 0xffff;
      if (uVar27 != 0) {
        iVar21 = iVar21 + 6;
        do {
          *(char *)(iVar21 + -3) = (char)(puVar4[1] >> 8);
          *(char *)(iVar21 + -4) = (char)puVar4[1];
          uVar3 = FUN_0cb95478(puVar4);
          *(char *)(iVar21 + -2) = (char)uVar3;
          *(char *)(iVar21 + -1) = (char)((ushort)uVar3 >> 8);
          iVar14 = (int)puVar4 + 0x17;
          if ((*puVar4 & 0x4000) == 0) {
            iVar14 = (int)puVar4 + 9;
          }
          func_0x0cbbb388(iVar21,iVar14,uVar33);
          puVar4 = (ushort *)FUN_0cb956b8(puVar4,(uint)puStack_2c & 0xffff);
          uVar29 = uVar29 - 1 & 0xffff;
          iVar21 = iVar21 + iVar20;
        } while (uVar29 != 0xffff);
      }
      goto code_r0x0cb93c7c;
    }
    iVar6 = FUN_0cb5ffa4(5,0xc);
    uVar3 = 0x1001;
code_r0x0cb98090:
    uVar28 = *(ushort *)(iVar6 + 2);
    *(undefined1 *)(iVar6 + 8) = 1;
    *(undefined2 *)(iVar6 + 4 + (uint)uVar28) = uVar3;
    iVar20 = iVar6 + 4 + (uint)uVar28;
    *(char *)(iVar20 + 3) = (char)((ushort)uStack_2e >> 8);
    *(char *)(iVar20 + 2) = (char)uStack_2e;
    *(char *)(iVar20 + 4) = (char)uStack_30;
    goto code_r0x0cb93c7c;
  case 0x11:
  case 0x51:
    uVar29 = (uint)*param_2;
    if (uVar29 == 0xd2) goto code_r0x0cb97416;
    if (2 < param_3) {
      iVar6 = 3;
      goto LAB_0cb9822e;
    }
    uVar3 = 0;
    iVar20 = 4;
    goto LAB_0cb9758a;
  case 0x15:
    if (param_3 < 5) {
      uVar32 = 0;
      iVar6 = 4;
      uVar23 = 0;
    }
    else {
      uVar3 = *(undefined2 *)(param_2 + 1);
      uVar1 = *(undefined2 *)(param_2 + 3);
      FUN_0cb92ac0(*param_1);
      uVar29 = FUN_0cb5fd8c();
      param_2 = param_2 + 5;
      uVar32 = (undefined1)uVar3;
      uVar23 = (undefined1)((ushort)uVar3 >> 8);
      if (uVar29 < 99) {
        iVar6 = FUN_0cb957d0(&puStack_2c,param_1,uVar3,0x12,0,0);
        if (iVar6 == 0) {
          if (-1 < (short)*puStack_2c) {
            iVar6 = FUN_0cb94fd4(param_1,0x16,1);
            puVar4 = (ushort *)
                     FUN_0cb95a78(*(undefined2 *)(iVar6 + 10),1,param_1,puStack_2c,0x16,0xf4,uVar1,
                                  param_3 - 5 & 0xffff,0,param_2);
            return puVar4;
          }
          if (param_1[2] <= param_3) {
            param_3 = (uint)param_1[2];
          }
          uVar28 = *param_1;
          iVar6 = FUN_0cb5ffa4(param_3,0xc);
          *(undefined1 *)(iVar6 + 8) = 1;
          uVar18 = *(ushort *)(iVar6 + 2);
          *(undefined1 *)(iVar6 + 4 + (uint)uVar18) = 0x17;
          iVar20 = iVar6 + 4 + (uint)uVar18;
          *(undefined1 *)(iVar20 + 2) = uVar23;
          uVar29 = param_3 - 5 & 0xffff;
          *(undefined1 *)(iVar20 + 1) = uVar32;
          *(char *)(iVar20 + 3) = (char)uVar1;
          *(char *)(iVar20 + 4) = (char)((ushort)uVar1 >> 8);
          if (uVar29 != 0) {
            func_0x0cbbb388(iVar20 + 5,param_2,uVar29);
          }
          FUN_0cb93504(uVar28,uVar3,uVar29,uVar1,param_2);
          goto LAB_0cb975c0;
        }
      }
      else {
        iVar6 = 9;
      }
    }
    iVar20 = FUN_0cb5ffa4(5,0xc);
    uVar28 = *(ushort *)(iVar20 + 2);
    *(undefined1 *)(iVar20 + 8) = 1;
    *(undefined2 *)(iVar20 + 4 + (uint)uVar28) = 0x1601;
    iVar20 = iVar20 + 4 + (uint)uVar28;
    *(undefined1 *)(iVar20 + 3) = uVar23;
    *(undefined1 *)(iVar20 + 2) = uVar32;
    *(char *)(iVar20 + 4) = (char)iVar6;
    puVar4 = (ushort *)FUN_0cb93c7c(param_1);
    break;
  case 0x17:
    if (param_3 == 2) {
      piVar10 = (int *)FUN_0cb92ac0(*param_1);
      bVar17 = param_2[1];
      if (bVar17 < 2) {
        if (*piVar10 != 0) {
          uVar3 = FUN_0cb5fd8c();
          iVar6 = FUN_0cb94fd4(param_1,0x18,uVar3);
          if ((bVar17 & 1) == 0) {
            uVar8 = 0xf5;
          }
          else {
            uVar8 = 0xf3;
          }
          cVar13 = '\x01';
          while (puVar11 = (undefined2 *)FUN_0cb5fec8(piVar10), puVar11 != (undefined2 *)0x0) {
            puStack_2c = (ushort *)FUN_0cb9559c(*puVar11);
            if ((short)*puStack_2c < 0) {
              uVar12 = FUN_0cb9595c(&puStack_2c,puVar11[2],puVar11[1]);
              FUN_0cb952f4(param_1,iVar6,puStack_2c,cVar13,uVar12);
            }
            else {
              uVar12 = FUN_0cb934d4(piVar10,*puVar11,(int)(short)*puStack_2c,(int)puVar11 + 7);
              FUN_0cb95a78(*(undefined2 *)(iVar6 + 10),cVar13,param_1,puStack_2c,0x18,uVar8,
                           puVar11[2],puVar11[1],uVar12,(int)puVar11 + 7);
            }
            cVar13 = cVar13 + '\x01';
            FUN_0cbb5f4c(puVar11 + -2);
          }
          return (ushort *)0x0;
        }
        iVar6 = FUN_0cb5ffa4(1,0xc);
        *(undefined1 *)(iVar6 + 8) = 1;
        *(undefined1 *)((uint)*(ushort *)(iVar6 + 2) + iVar6 + 4) = 0x19;
        goto code_r0x0cb93c7c;
      }
    }
    iVar6 = FUN_0cb5ffa4(5,0xc);
    uVar28 = *(ushort *)(iVar6 + 2);
    *(undefined1 *)(iVar6 + 8) = 1;
    *(undefined4 *)(iVar6 + 4 + (uint)uVar28) = 0x1801;
    *(undefined1 *)(iVar6 + 4 + (uint)uVar28 + 4) = 4;
code_r0x0cb93c7c:
    if ((char)param_1[5] == '\x01') {
      uVar29 = (uint)param_1[7] << 0x10 | 4;
    }
    else {
      uVar29 = (uint)param_1[6];
    }
    puVar4 = (ushort *)FUN_0cb79d5c(iVar6,uVar29);
    *(char *)((int)param_1 + 7) = *(char *)((int)param_1 + 7) + '\x01';
    return puVar4;
  case 0x1a:
  case 0x1c:
    if (2 < param_3) {
      uVar29 = param_3 - 3 & 0xffff;
      if (*param_2 != 0x1b) {
        FUN_0cb94650(param_1,0x6b,*(undefined2 *)(param_2 + 1),param_2 + 3,uVar29,
                     param_1[2] == param_3);
        iVar6 = FUN_0cb5ffa4(1,0xc);
        *(undefined1 *)(iVar6 + 8) = 1;
        *(undefined1 *)((uint)*(ushort *)(iVar6 + 2) + iVar6 + 4) = 0x1e;
        goto code_r0x0cb93c7c;
      }
      puVar4 = (ushort *)
               FUN_0cb94650(param_1,0x6a,*(undefined2 *)(param_2 + 1),param_2 + 3,uVar29,
                            param_1[2] == param_3);
    }
    break;
  case 0x22:
    if (8 < param_3) {
      param_2 = param_2 + 1;
      uVar29 = param_3 - 1 & 0xffff;
      do {
        uVar27 = (uint)*(ushort *)(param_2 + 2);
        uVar29 = uVar29 - 4 & 0xffff;
        if (uVar29 < uVar27) {
          return puVar4;
        }
        uVar29 = uVar29 - uVar27 & 0xffff;
        puVar4 = (ushort *)FUN_0cb94650(param_1,0x7a,*(undefined2 *)param_2,param_2 + 4,uVar27,0);
        param_2 = param_2 + uVar27 + 4;
      } while (3 < uVar29);
    }
  }
  return puVar4;
}


