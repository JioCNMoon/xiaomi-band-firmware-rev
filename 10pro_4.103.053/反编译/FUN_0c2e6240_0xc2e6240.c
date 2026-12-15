// FUN_0c2e6240 @ 0xc2e6240  (thumb)

undefined * FUN_0c2e6240(undefined4 *param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  undefined *puVar13;
  undefined *puVar14;
  int iStack_2c;
  
  pbVar6 = (byte *)param_1[2];
  pbVar8 = (byte *)*param_1;
  if (pbVar8 < pbVar6) {
    do {
      bVar1 = *pbVar8;
      if ((byte)(bVar1 - 9) < 0x18) {
        if (-1 < (int)((0x80001bU >> (uint)(byte)(bVar1 - 9)) << 0x1f)) break;
      }
      else if (bVar1 != 0) {
        if (bVar1 != 0x25) break;
        if (pbVar8 < pbVar6) {
          do {
            pbVar7 = pbVar8 + 1;
            if ((*pbVar8 == 0xd) || (*pbVar8 == 10)) break;
            pbVar8 = pbVar7;
          } while (pbVar6 != pbVar7);
        }
      }
      pbVar8 = pbVar8 + 1;
    } while (pbVar8 < pbVar6);
    *param_1 = pbVar8;
  }
  else {
    *param_1 = pbVar8;
  }
  pbVar8 = (byte *)*param_1;
  if (pbVar6 <= pbVar8) {
    return (undefined *)0x0;
  }
  if (*pbVar8 == 0x2d) {
    bVar3 = true;
  }
  else {
    if (*pbVar8 != 0x2b) {
      bVar3 = false;
      pbVar7 = pbVar8;
      goto LAB_0c2e54e0;
    }
    bVar3 = false;
  }
  pbVar7 = pbVar8 + 1;
  if (pbVar6 == pbVar7) {
    return (undefined *)0x0;
  }
  if (pbVar8[1] == 0x2d) {
    return (undefined *)0x0;
  }
  if (pbVar8[1] == 0x2b) {
    return (undefined *)0x0;
  }
  if (pbVar7 < pbVar6) {
LAB_0c2e54e0:
    bVar2 = false;
    puVar5 = (undefined *)0x0;
    pbVar10 = pbVar7;
    do {
      pbVar12 = pbVar10 + 1;
      bVar1 = *pbVar10;
      uVar9 = bVar1 - 9 & 0xff;
      pbVar7 = pbVar10;
      if (uVar9 < 0x18) {
        if (-1 < (-0x80001c >> uVar9) << 0x1f) goto LAB_0c2e5536;
      }
      else if ((char)bVar1 < '\x01') goto LAB_0c2e5536;
      iVar11 = (int)*(char *)(bVar1 + 0x2cd9ac3c);
      if ((iVar11 < 0) || (9 < iVar11)) goto LAB_0c2e5536;
      if (((int)puVar5 < 0xccccccd) && ((puVar5 != &UNK_0ccccccc || (iVar11 < 8)))) {
        puVar5 = (undefined *)(iVar11 + (int)puVar5 * 10);
      }
      else {
        bVar2 = true;
      }
      pbVar7 = pbVar6;
      pbVar10 = pbVar12;
      if (pbVar6 == pbVar12) goto LAB_0c2e5536;
    } while( true );
  }
  puVar5 = (undefined *)0x0;
LAB_0c2e5540:
  if (bVar3) {
    puVar5 = (undefined *)-(int)puVar5;
  }
  if (pbVar8 != pbVar7) {
    pbVar8 = pbVar7;
    if ((pbVar6 <= pbVar7) || (*pbVar7 != 0x23)) {
LAB_0c2e5556:
      *param_1 = pbVar8;
      return puVar5;
    }
    pbVar10 = pbVar7 + 1;
    if (pbVar6 <= pbVar10) {
      return (undefined *)0x0;
    }
    if ((undefined *)0x22 < puVar5 + -2) {
      return (undefined *)0x0;
    }
    if (pbVar7[1] == 0x2d) {
      bVar3 = true;
    }
    else {
      if (pbVar7[1] != 0x2b) {
        bVar3 = false;
        cVar4 = (char)(0x7fffffff / (int)puVar5);
        pbVar8 = pbVar10;
        goto LAB_0c2e55c2;
      }
      bVar3 = false;
    }
    pbVar8 = pbVar7 + 2;
    if (((pbVar6 != pbVar8) && (pbVar7[2] != 0x2d)) && (pbVar7[2] != 0x2b)) {
      cVar4 = (char)(0x7fffffff / (int)puVar5);
      if (pbVar8 < pbVar6) {
LAB_0c2e55c2:
        iStack_2c = (int)(char)(-1 - (char)puVar5 * cVar4);
        puVar14 = (undefined *)(0x7fffffff / (int)puVar5);
        bVar2 = false;
        puVar13 = (undefined *)0x0;
        pbVar7 = pbVar8;
        do {
          pbVar12 = pbVar7 + 1;
          bVar1 = *pbVar7;
          uVar9 = bVar1 - 9 & 0xff;
          pbVar8 = pbVar7;
          if (uVar9 < 0x18) {
            if (-1 < (-0x80001c >> uVar9) << 0x1f) goto LAB_0c2e5610;
          }
          else if ((char)bVar1 < '\x01') goto LAB_0c2e5610;
          iVar11 = (int)*(char *)(bVar1 + 0x2cd9ac3c);
          if ((iVar11 < 0) || ((int)puVar5 <= iVar11)) goto LAB_0c2e5610;
          if ((puVar13 != puVar14 && (int)puVar14 <= (int)puVar13) ||
             ((puVar13 == puVar14 && (iStack_2c < iVar11)))) {
            bVar2 = true;
          }
          else {
            puVar13 = (undefined *)((int)puVar13 * (int)puVar5 + iVar11);
          }
          pbVar8 = pbVar6;
          pbVar7 = pbVar12;
          if (pbVar6 == pbVar12) goto LAB_0c2e5610;
        } while( true );
      }
      puVar5 = (undefined *)0x0;
LAB_0c2e561c:
      if (bVar3) {
        puVar5 = (undefined *)-(int)puVar5;
      }
      if (pbVar10 != pbVar8) goto LAB_0c2e5556;
    }
  }
  return (undefined *)0x0;
LAB_0c2e5536:
  if (bVar2) {
    puVar5 = (undefined *)0x7fffffff;
  }
  goto LAB_0c2e5540;
LAB_0c2e5610:
  puVar5 = puVar13;
  if (bVar2) {
    puVar5 = (undefined *)0x7fffffff;
  }
  goto LAB_0c2e561c;
}


