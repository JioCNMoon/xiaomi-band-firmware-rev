// FUN_0c993ff4 @ 0xc993ff4  (thumb)

uint FUN_0c993ff4(char *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  char cVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  uint uVar14;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  
  cVar11 = param_1[1];
  param_1[2] = '\x01';
  switch(cVar11) {
  case '\0':
    iStack_40 = 7;
    iStack_3c = 8;
    goto code_r0x0c994178;
  case '\x01':
    iStack_40 = 8;
    iStack_3c = 9;
code_r0x0c994178:
    uVar13 = 0x20;
    uVar12 = 0x27;
    param_1[2] = '\x02';
    uStack_33 = 0x14;
    uStack_34 = 0xa0;
    uStack_2e = 0x24;
    break;
  case '\x02':
    uVar12 = 0x27;
    uVar13 = 0x20;
    iStack_40 = 0x13;
    iStack_3c = 0x14;
    cVar11 = '\0';
    uStack_33 = 0xf;
    uStack_34 = 0xa0;
    uStack_2e = 0x24;
    break;
  case '\x03':
    uStack_33 = 0xeb;
    goto code_r0x0c9940b4;
  case '\x04':
    uStack_33 = 0x95;
code_r0x0c9940b4:
    iStack_40 = 7;
    uVar13 = 1;
    uVar12 = 8;
    uStack_34 = 0xa0;
    cVar11 = '\0';
    uStack_2e = 5;
    iStack_3c = 8;
    break;
  case '\x05':
    uVar12 = 0x27;
    uVar13 = 0x20;
    param_1[2] = '\x02';
    iStack_40 = 9;
    iStack_3c = 10;
    param_1[8] = '\x02';
    uStack_33 = 0x14;
    uStack_34 = 0xa0;
    cVar11 = '\x01';
    uStack_2e = 0x24;
    break;
  case '\x06':
    iStack_40 = 7;
    iStack_3c = 8;
    cVar7 = '\x0f';
    cVar11 = '\x01';
    goto code_r0x0c99411a;
  case '\a':
    iStack_40 = 0x16;
    iStack_3c = 0x17;
    cVar7 = '\x11';
    cVar11 = '\0';
code_r0x0c99411a:
    uVar13 = 0x20;
    uVar12 = 0x27;
    uStack_33 = 0x14;
    uStack_34 = 0xa0;
    param_1[2] = '\x02';
    param_1[8] = cVar7;
    uStack_2e = 0x24;
    break;
  case '\b':
    uStack_33 = 7;
    uVar12 = 8;
    uVar13 = 1;
    iStack_40 = 7;
    param_1[2] = '\x02';
    uStack_34 = 0xa0;
    cVar11 = '\0';
    uStack_2e = 5;
    iStack_3c = 8;
    break;
  default:
    uVar12 = 8;
    cVar11 = '\0';
    uStack_33 = 0;
    uVar13 = 1;
    iStack_40 = 7;
    uStack_2e = 5;
    iStack_3c = 8;
    uStack_34 = uStack_33;
  }
  uStack_30 = 0x220;
  uStack_2d = 1;
  uStack_38 = 0x1030320;
  uStack_2c = uStack_34;
  uStack_2b = uStack_33;
  uStack_2a = uVar13;
  iVar3 = FUN_0c9917ac(uVar12);
  if (iVar3 == 0) {
    return 0xff;
  }
  FUN_0c9917e4(iVar3,0,uVar12);
  FUN_0c9917f4(iVar3,&uStack_30,7);
  uVar14 = 0;
  do {
    uVar4 = FUN_0c993e54(6,&uStack_38);
    if (uVar4 == 0) {
      uVar4 = (uint)*(byte *)(iRam2011df1c + 3);
      if (uVar4 != 0) break;
      if (*param_1 == '\x01') {
        FUN_0c9917f4(*(undefined4 *)(param_1 + 4),iRam2011df1c + iStack_3c,param_1[8]);
        break;
      }
      if (*param_1 != '\x02') break;
      pbVar9 = (byte *)(iVar3 + 7);
      FUN_0c9917e4(pbVar9,0,uVar13);
      FUN_0c9917f4(pbVar9,iRam2011df1c + 8,uVar13);
      if (param_1[2] == '\x01') {
        bVar2 = **(byte **)(param_1 + 4);
        bVar1 = *(byte *)(iVar3 + iStack_40);
        if (bVar2 == (bVar1 & 1)) break;
        if (bVar2 == 1) {
          *(byte *)(iVar3 + iStack_40) = bVar1 | 1;
        }
        else if (bVar2 == 0) {
          *(byte *)(iVar3 + iStack_40) = bVar1 & 0xfe;
        }
      }
      else {
        if (param_1[2] != '\x02') break;
        iVar5 = FUN_0c9917d4(iStack_40 + iVar3,*(undefined4 *)(param_1 + 4),param_1[8]);
        if (iVar5 == 0) break;
        FUN_0c9917f4(iStack_40 + iVar3,*(undefined4 *)(param_1 + 4),param_1[8]);
      }
      if (cVar11 != '\x01') goto LAB_0c994218;
      uVar4 = 0;
      goto LAB_0c994290;
    }
    uVar14 = uVar14 + 1;
  } while (uVar14 != 4);
LAB_0c994096:
  FUN_0c9917bc(iVar3);
  return uVar4;
LAB_0c994290:
  do {
    pbVar9 = pbVar9 + 1;
    bVar2 = *pbVar9 ^ (byte)uVar4;
    if (*pbVar9 == uVar4) {
      uVar4 = 0;
    }
    else {
      uVar6 = (uint)(bVar2 >> 1);
      if ((int)((uint)bVar2 << 0x1f) < 0) {
        uVar6 = uVar6 ^ 0xa1;
        if ((int)(uVar6 << 0x1f) < 0) {
LAB_0c9942ee:
          uVar8 = uVar6 >> 1 ^ 0xa1;
          uVar4 = uVar8;
          if (-1 < (int)((uVar6 >> 1) << 0x1f)) goto LAB_0c994338;
          uVar4 = (uVar8 << 0x17) >> 0x18;
          if ((int)(uVar8 << 0x1e) < 0) goto LAB_0c994302;
          uVar4 = (uVar8 << 0x16) >> 0x18;
          if ((int)(uVar8 << 0x1d) < 0) goto LAB_0c9942c6;
          uVar6 = (uVar8 << 0x15) >> 0x18;
          if (-1 < (int)(uVar8 << 0x1c)) {
            uVar4 = (uVar8 << 0x14) >> 0x18;
            goto LAB_0c9943b4;
          }
LAB_0c994374:
          uVar4 = (uVar6 << 0x17) >> 0x18;
          uVar10 = uVar4 ^ 0xa1;
          if (-1 < (int)(uVar4 << 0x1f)) goto LAB_0c994320;
          uVar4 = uVar10 >> 1;
        }
        else {
          uVar4 = (uVar6 << 0x17) >> 0x18;
          if ((int)(uVar6 << 0x1e) < 0) {
LAB_0c994338:
            uVar6 = (uVar4 << 0x17) >> 0x18;
            uVar8 = uVar6 ^ 0xa1;
            uVar4 = uVar8;
            if (-1 < (int)(uVar6 << 0x1f)) goto LAB_0c994302;
            uVar4 = uVar8 >> 1;
            if ((int)(uVar8 << 0x1e) < 0) goto LAB_0c9942c6;
            uVar6 = (uVar8 << 0x16) >> 0x18;
            if ((int)(uVar8 << 0x1d) < 0) goto LAB_0c994374;
            uVar10 = (uVar8 << 0x15) >> 0x18;
            if ((int)(uVar8 << 0x1c) < 0) goto LAB_0c994320;
            uVar4 = (uVar8 << 0x14) >> 0x18;
          }
          else {
            uVar4 = uVar6 >> 2;
            if ((int)(uVar6 << 0x1d) < 0) {
LAB_0c994302:
              uVar6 = (uVar4 << 0x17) >> 0x18;
              uVar4 = uVar6 ^ 0xa1;
              if (-1 < (int)(uVar6 << 0x1f)) goto LAB_0c9942c6;
              uVar6 = uVar4 >> 1;
              if ((int)(uVar4 << 0x1e) < 0) goto LAB_0c994374;
              uVar10 = (uVar4 << 0x16) >> 0x18;
              if ((int)(uVar4 << 0x1d) < 0) goto LAB_0c994320;
              uVar4 = (uVar4 << 0x15) >> 0x18;
            }
            else {
              uVar4 = uVar6 >> 3;
              if ((int)(uVar6 << 0x1c) < 0) {
LAB_0c9942c6:
                uVar4 = (uVar4 << 0x17) >> 0x18;
                uVar6 = uVar4 ^ 0xa1;
                if (-1 < (int)(uVar4 << 0x1f)) goto LAB_0c994374;
                uVar10 = uVar6 >> 1;
                if (-1 < (int)(uVar6 << 0x1e)) {
                  uVar4 = (uVar6 << 0x16) >> 0x18;
                  goto LAB_0c9942de;
                }
              }
              else {
                uVar4 = uVar6 >> 4;
LAB_0c9943a6:
                uVar6 = uVar4;
                if ((int)(uVar4 << 0x1f) < 0) goto LAB_0c994374;
                uVar4 = (uVar4 << 0x17) >> 0x18;
                if (uVar4 == 0) goto LAB_0c99428c;
LAB_0c9943b4:
                uVar10 = uVar4;
                if (-1 < (int)(uVar4 << 0x1f)) {
                  uVar4 = (uVar4 << 0x17) >> 0x18;
                  if (uVar4 == 0) goto LAB_0c99428c;
                  goto LAB_0c9942de;
                }
              }
LAB_0c994320:
              uVar4 = (uVar10 << 0x17) >> 0x18 ^ 0xa1;
            }
          }
        }
LAB_0c9942de:
        uVar4 = ((int)(uVar4 << 0x1f) >> 0x1f & 0xffffffa1U ^ uVar4 >> 1) & 0xff;
      }
      else if (uVar6 == 0) {
        uVar4 = 0;
      }
      else {
        if ((int)(uVar6 << 0x1f) < 0) goto LAB_0c9942ee;
        uVar4 = (uint)(bVar2 >> 2);
        if (uVar4 != 0) {
          if ((int)(uVar4 << 0x1f) < 0) goto LAB_0c994338;
          uVar4 = (uint)(bVar2 >> 3);
          if (uVar4 != 0) {
            if ((int)(uVar4 << 0x1f) < 0) goto LAB_0c994302;
            uVar4 = (uint)(bVar2 >> 4);
            if (uVar4 != 0) {
              if ((int)(uVar4 << 0x1f) < 0) goto LAB_0c9942c6;
              uVar4 = (uint)(bVar2 >> 5);
              if (uVar4 != 0) goto LAB_0c9943a6;
            }
          }
        }
      }
    }
LAB_0c99428c:
  } while (pbVar9 != (byte *)(iVar3 + 0x15));
  *(char *)(iVar3 + 7) = (char)uVar4;
LAB_0c994218:
  do {
    uVar4 = uVar14 & 0xff;
    iVar5 = FUN_0c993e54(uVar12,iVar3);
    uVar14 = uVar4 + 1;
    if (iVar5 == 0) break;
  } while (uVar4 != 3);
  uVar4 = (uint)*(byte *)(iRam2011df1c + 3);
  goto LAB_0c994096;
}


