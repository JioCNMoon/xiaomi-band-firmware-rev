//  @ 0xc141398  (thumb)

undefined4 FUN_0c141398(undefined4 param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  char cVar1;
  longlong lVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  char *pcVar15;
  undefined8 uStack_58;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_3c [24];
  
  iVar9 = *(int *)(param_5 + 0x2c4);
  iVar8 = *(int *)(iVar9 + 8);
  if (*(char *)(iVar9 + 0x1a) == '\0') {
    auStack_3c[0] = 0;
  }
  else {
    func_0x0c147288(&uStack_50);
    if (iRam200bd820 == 0) {
      lRam200bd818 = func_0x0c06b470();
      lRam200bd818 = lRam200bd818 - CONCAT44(uStack_4c,uStack_50);
      iRam200bd820 = 1;
    }
    uStack_58 = lRam200bd818 + CONCAT44(uStack_4c,uStack_50);
    puVar3 = (undefined4 *)func_0x0c0712b4(&uStack_58);
    FUN_0c13665c(auStack_3c,0x14,0x2c658417,puVar3[2],puVar3[1],*puVar3,uStack_48);
  }
  if (*(int *)(iVar9 + 0x14) == 0) {
    iVar4 = func_0x0c434c78(0x2c62b0ac,*(undefined4 *)(iVar9 + 0x10));
    if (iVar4 == 0) {
      iVar4 = func_0x0c06f4ac();
      *(int *)(iVar9 + 0x14) = iVar4 + 0x138;
    }
    else {
      iVar4 = func_0x0c434c78(0x2c63643d,*(undefined4 *)(iVar9 + 0x10));
      if (iVar4 == 0) {
        *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(iVar9 + 8);
      }
      else {
        uVar5 = func_0x0c064ea8(*(undefined4 *)(iVar9 + 0x10),0x2c65c350);
        *(undefined4 *)(iVar9 + 0x14) = uVar5;
        *(undefined1 *)(iVar9 + 0x18) = 1;
      }
    }
  }
  iVar4 = *(int *)(iVar9 + 0x14);
  if ((iVar4 == 0) && (iVar4 = iVar8, iVar8 == 0)) {
    battery_aod_mode(iVar9,0x2c65842d);
    lVar2 = lRam200bd818;
    goto LAB_0c141438;
  }
  cVar1 = *(char *)(iVar9 + 0x19);
  lVar2 = lRam200bd818;
  if (cVar1 == '\x03') {
    if (param_2 == 2) {
      if (param_4 == 0) {
        cRam200bd82c = '\0';
      }
      else {
        uVar10 = 0;
        uVar12 = uVar10;
        while (uVar10 < param_4 - 1) {
          pcVar14 = (char *)(param_3 + uVar10);
          uVar10 = uVar10 + 1;
          if (*pcVar14 == '\n') {
            if (cRam200bd82c == '\0') {
              FUN_0c1386ec(iVar4,0x2c65844a,auStack_3c,0x2c740031);
            }
            func_0x0c06b7aa(param_3 + uVar12,uVar10 - uVar12,1,iVar4);
            cRam200bd82c = '\0';
            uVar12 = uVar10;
          }
        }
        if (cRam200bd82c == '\0') {
          FUN_0c1386ec(iVar4,0x2c65844a,auStack_3c,0x2c740031);
        }
        func_0x0c06b7aa(param_3 + uVar12,param_4 - uVar12,1,iVar4);
        iVar8 = *(byte *)(param_3 + (param_4 - 1)) - 10;
        if (iVar8 != 0) {
          iVar8 = 1;
        }
        cRam200bd82c = (char)iVar8;
      }
      cRam200bd858 = '\0';
      lVar2 = lRam200bd818;
    }
    else if (param_2 < 3) {
      if (cRam200bd82c == '\0') {
        FUN_0c1386ec(iVar4,0x2c65844a,auStack_3c,*(undefined4 *)(param_2 * 4 + 0x2c659068));
      }
      func_0x0c06b7aa(param_3,param_4,1,iVar4);
      if (param_4 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *(byte *)(param_3 + param_4 + -1) - 10;
        if (iVar8 != 0) {
          iVar8 = 1;
        }
      }
      cRam200bd82c = (char)iVar8;
      cRam200bd858 = '\0';
      lVar2 = lRam200bd818;
    }
    else if (param_2 - 3 < 4) {
      if (cRam200bd858 == '\0') {
        if (*(char *)(iVar9 + 6) != '\0') {
          iVar8 = func_0x0c06f4ac();
          lVar2 = lRam200bd818;
          if (iVar4 == iVar8 + 0x1ac) goto LAB_0c141438;
          iVar8 = func_0x0c06f4ac();
          lVar2 = lRam200bd818;
          if (iVar4 == iVar8 + 0x138) goto LAB_0c141438;
        }
        if (cRam200bd82c == '\0') {
          FUN_0c1386ec(iVar4,0x2c65844a,auStack_3c,*(undefined4 *)(param_2 * 4 + 0x2c659068));
        }
        FUN_0c1386ec(iVar4,0x2c658450,param_4);
        cRam200bd82c = '\0';
        cRam200bd858 = '\x01';
        lVar2 = lRam200bd818;
      }
    }
    else {
      cRam200bd858 = '\0';
      cRam200bd82c = '\0';
    }
    goto LAB_0c141438;
  }
  switch(param_2) {
  case 0:
    FUN_0c1386ec(iVar4,0x2c658462,auStack_3c,param_4,param_3);
    lVar2 = lRam200bd818;
    goto LAB_0c141438;
  case 1:
    uVar5 = 0x2c6583d9;
    break;
  case 2:
    uVar5 = 0x2c6583bd;
    break;
  case 3:
    uVar5 = 0x2c6583e8;
    break;
  case 4:
    uVar5 = 0x2c6583cc;
    break;
  case 5:
    uVar5 = 0x2c6583f5;
    break;
  case 6:
    uVar5 = 0x2c658406;
    break;
  default:
    goto LAB_0c141438;
  }
  if (cVar1 == '\x02') {
    iVar8 = 0x40;
  }
  else {
    iVar8 = 0x10;
  }
  uVar12 = param_4;
  uVar10 = param_4;
  FUN_0c1386ec(iVar4,0x2c658472,auStack_3c,uVar5,param_4,param_4);
  for (uVar11 = 0; uVar11 < param_4; uVar11 = uVar11 + iVar8) {
    FUN_0c1386ec(iVar4,0x2c65848b,uVar11);
    if (cVar1 == '\x01') {
      uVar13 = uVar11;
      do {
        if (uVar13 < param_4) {
          FUN_0c1386ec(iVar4,0x2c7a497f,*(undefined1 *)(param_3 + uVar13),param_3,uVar12,uVar10);
        }
        else {
          func_0x0c06b98e(0x2c6efffc,iVar4);
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 != uVar11 + iVar8);
    }
    iVar9 = 0;
    uVar13 = uVar11 + 2;
    pcVar14 = (char *)(param_3 + uVar11);
    while( true ) {
      pcVar15 = pcVar14 + 1;
      cVar6 = *pcVar14;
      if (((cVar1 == '\x02') && (uVar13 - 1 < param_4)) && (cVar6 == '\r')) break;
      if (0x5e < (byte)(cVar6 - 0x20U)) {
        cVar6 = '.';
      }
code_r0x0c1416f8:
      FUN_0c1386ec(iVar4,0x2c688777,cVar6);
      if (((cVar1 == '\x02') && (uVar13 < param_4)) && ((*pcVar15 == '\r' && (pcVar14[2] == '\n'))))
      {
        iVar7 = 3 - iVar8;
        goto code_r0x0c1416d2;
      }
      iVar9 = iVar9 + 1;
      uVar13 = uVar13 + 1;
      if ((iVar8 == iVar9) || (pcVar14 = pcVar15, param_4 - uVar11 == iVar9)) goto code_r0x0c1416d6;
    }
    if (*pcVar15 != '\n') {
      cVar6 = '.';
      goto code_r0x0c1416f8;
    }
    iVar7 = 2 - iVar8;
code_r0x0c1416d2:
    uVar11 = iVar9 + iVar7 + uVar11;
code_r0x0c1416d6:
    func_0x0c06b828(10,iVar4);
  }
  func_0x0c06a2d0(iVar4);
  lVar2 = lRam200bd818;
LAB_0c141438:
  lRam200bd818._4_4_ = (undefined4)((ulonglong)lVar2 >> 0x20);
  lRam200bd818._0_4_ = (undefined4)lVar2;
  return 0;
}


