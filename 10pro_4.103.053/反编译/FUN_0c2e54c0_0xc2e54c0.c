// FUN_0c2e54c0 @ 0xc2e54c0  (thumb)

undefined * FUN_0c2e54c0(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined *puVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  undefined *puVar11;
  byte *pbVar12;
  undefined *puVar13;
  int iStack_2c;
  
  pbVar12 = (byte *)*param_1;
  if (param_2 <= pbVar12) {
    return (undefined *)0x0;
  }
  if (*pbVar12 == 0x2d) {
    bVar3 = true;
  }
  else {
    if (*pbVar12 != 0x2b) {
      bVar3 = false;
      pbVar6 = pbVar12;
      goto LAB_0c2e54e0;
    }
    bVar3 = false;
  }
  pbVar6 = pbVar12 + 1;
  if (param_2 == pbVar6) {
    return (undefined *)0x0;
  }
  if (pbVar12[1] == 0x2d) {
    return (undefined *)0x0;
  }
  if (pbVar12[1] == 0x2b) {
    return (undefined *)0x0;
  }
  if (pbVar6 < param_2) {
LAB_0c2e54e0:
    bVar2 = false;
    puVar5 = (undefined *)0x0;
    pbVar8 = pbVar6;
    do {
      pbVar10 = pbVar8 + 1;
      bVar1 = *pbVar8;
      uVar7 = bVar1 - 9 & 0xff;
      pbVar6 = pbVar8;
      if (uVar7 < 0x18) {
        if (-1 < (-0x80001c >> uVar7) << 0x1f) goto LAB_0c2e5536;
      }
      else if ((char)bVar1 < '\x01') goto LAB_0c2e5536;
      iVar9 = (int)*(char *)(bVar1 + 0x2cd9ac3c);
      if ((iVar9 < 0) || (9 < iVar9)) goto LAB_0c2e5536;
      if (((int)puVar5 < 0xccccccd) && ((puVar5 != &UNK_0ccccccc || (iVar9 < 8)))) {
        puVar5 = (undefined *)(iVar9 + (int)puVar5 * 10);
      }
      else {
        bVar2 = true;
      }
      pbVar6 = param_2;
      pbVar8 = pbVar10;
      if (param_2 == pbVar10) goto LAB_0c2e5536;
    } while( true );
  }
  puVar5 = (undefined *)0x0;
LAB_0c2e5540:
  if (bVar3) {
    puVar5 = (undefined *)-(int)puVar5;
  }
  if (pbVar12 != pbVar6) {
    pbVar12 = pbVar6;
    if ((param_2 <= pbVar6) || (*pbVar6 != 0x23)) {
LAB_0c2e5556:
      *param_1 = pbVar12;
      return puVar5;
    }
    pbVar8 = pbVar6 + 1;
    if (param_2 <= pbVar8) {
      return (undefined *)0x0;
    }
    if ((undefined *)0x22 < puVar5 + -2) {
      return (undefined *)0x0;
    }
    if (pbVar6[1] == 0x2d) {
      bVar3 = true;
    }
    else {
      if (pbVar6[1] != 0x2b) {
        bVar3 = false;
        cVar4 = (char)(0x7fffffff / (int)puVar5);
        pbVar12 = pbVar8;
        goto LAB_0c2e55c2;
      }
      bVar3 = false;
    }
    pbVar12 = pbVar6 + 2;
    if (((param_2 != pbVar12) && (pbVar6[2] != 0x2d)) && (pbVar6[2] != 0x2b)) {
      cVar4 = (char)(0x7fffffff / (int)puVar5);
      if (pbVar12 < param_2) {
LAB_0c2e55c2:
        iStack_2c = (int)(char)(-1 - (char)puVar5 * cVar4);
        puVar13 = (undefined *)(0x7fffffff / (int)puVar5);
        bVar2 = false;
        puVar11 = (undefined *)0x0;
        pbVar6 = pbVar12;
        do {
          pbVar10 = pbVar6 + 1;
          bVar1 = *pbVar6;
          uVar7 = bVar1 - 9 & 0xff;
          pbVar12 = pbVar6;
          if (uVar7 < 0x18) {
            if (-1 < (-0x80001c >> uVar7) << 0x1f) goto LAB_0c2e5610;
          }
          else if ((char)bVar1 < '\x01') goto LAB_0c2e5610;
          iVar9 = (int)*(char *)(bVar1 + 0x2cd9ac3c);
          if ((iVar9 < 0) || ((int)puVar5 <= iVar9)) goto LAB_0c2e5610;
          if ((puVar11 != puVar13 && (int)puVar13 <= (int)puVar11) ||
             ((puVar11 == puVar13 && (iStack_2c < iVar9)))) {
            bVar2 = true;
          }
          else {
            puVar11 = (undefined *)((int)puVar11 * (int)puVar5 + iVar9);
          }
          pbVar12 = param_2;
          pbVar6 = pbVar10;
          if (param_2 == pbVar10) goto LAB_0c2e5610;
        } while( true );
      }
      puVar5 = (undefined *)0x0;
LAB_0c2e561c:
      if (bVar3) {
        puVar5 = (undefined *)-(int)puVar5;
      }
      if (pbVar8 != pbVar12) goto LAB_0c2e5556;
    }
  }
  return (undefined *)0x0;
LAB_0c2e5536:
  if (bVar2) {
    puVar5 = (undefined *)0x7fffffff;
  }
  goto LAB_0c2e5540;
LAB_0c2e5610:
  puVar5 = puVar11;
  if (bVar2) {
    puVar5 = (undefined *)0x7fffffff;
  }
  goto LAB_0c2e561c;
}


