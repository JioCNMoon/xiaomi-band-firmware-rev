// FUN_0c98dd50 @ 0xc98dd50  (thumb)

int FUN_0c98dd50(undefined4 param_1,uint param_2,undefined1 *param_3)

{
  code *pcVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uStack_144;
  uint uStack_140;
  int iStack_13c;
  int iStack_138;
  char acStack_130 [260];
  uint uStack_2c;
  
  func_0x0c596e18(acStack_130,0,0x108);
  if (iRam2011db14 == 0) {
    return 2;
  }
  if (0x10 < param_2) {
    return 6;
  }
  if (*(char *)(iRam2011db14 + 1) != '\0') {
    return 4;
  }
  iVar4 = FUN_0c98d07c(1);
  iVar7 = iRam2011db14;
  if (iVar4 == 0) {
    *(undefined1 *)(iRam2011db14 + 1) = 1;
    *(char *)(iVar7 + 0x24c) = *(char *)(iVar7 + 0x24c) + '\x01';
    FUN_0ca4ef40(7,0,0x2ccf1790);
    if (param_2 == 0) {
LAB_0c98deee:
      uVar2 = uStack_2c;
      func_0x0c595e30(param_3,acStack_130,0x108);
      if (uVar2 == 0) {
        return 0;
      }
      if (uVar2 == 1) {
LAB_0c98dfe2:
        iVar4 = 5;
        goto LAB_0c98ddde;
      }
      bVar3 = true;
      cVar6 = acStack_130[uVar2];
      iVar7 = uVar2 - 2;
    }
    else {
      uStack_144 = (param_2 & 0xff) + 6 & 0xff;
      uStack_140 = uStack_140 & 0xffff0000;
      puVar5 = (undefined4 *)FUN_0ca57fd4(uStack_144);
      if (puVar5 == (undefined4 *)0x0) {
        uStack_144 = 0;
      }
      else {
        *(char *)(puVar5 + 1) = (char)param_2;
        *puVar5 = 0x4a400;
        func_0x0c595e30((int)puVar5 + 5,param_1,param_2);
        *(undefined1 *)((int)puVar5 + (uStack_144 - 1)) = 0;
      }
      if (iRam2011db14 != 0) {
        iVar7 = FUN_0c99ac8c(puVar5,uStack_144,acStack_130 + 1,0x100,&uStack_140,10000);
        FUN_0ca4ef40(7,0,0x2ccf167c,iVar7,uStack_140 & 0xffff);
        if (iVar7 == 0xf3) {
          if (cRam2011db28 == '\0') {
            cRam2011db28 = '\x01';
            FUN_0c9ef2d8(3,0,0x3939341a,0x2ce10de0,0x2cc7462c,0xf3);
          }
        }
        else if (iVar7 == 0) {
          FUN_0ca57f88(puVar5);
          func_0x0c595e30(iRam2011db14 + 0x82,param_1,param_2);
          *(char *)(iRam2011db14 + 0x92) = (char)param_2;
          uStack_2c = uStack_140 & 0xffff;
          goto LAB_0c98deee;
        }
      }
      FUN_0ca57f88(puVar5);
      if (uStack_2c == 0) {
        iVar4 = 1;
        goto LAB_0c98ddde;
      }
      if (uStack_2c == 1) goto LAB_0c98dfe2;
      bVar3 = true;
      cVar6 = acStack_130[uStack_2c];
      iVar4 = 1;
      iVar7 = uStack_2c - 2;
    }
  }
  else {
    if (uStack_2c == 0) {
      return iVar4;
    }
    if (uStack_2c == 1) {
      return 5;
    }
    cVar6 = acStack_130[uStack_2c];
    iVar7 = uStack_2c - 2;
    bVar3 = false;
  }
  if ((byte)acStack_130[iVar7 + 1] == 0x90) {
    if (cVar6 != '\0') goto LAB_0c98ddd2;
LAB_0c98df16:
    if (iVar4 == 0) {
      return 0;
    }
  }
  else {
    if ((byte)acStack_130[iVar7 + 1] - 0x62 < 2) goto LAB_0c98df16;
LAB_0c98ddd2:
    iVar4 = 5;
  }
  if (!bVar3) {
    return iVar4;
  }
LAB_0c98ddde:
  FUN_0ca61a5c(2,&uStack_140);
  uVar2 = iStack_138 / 1000000;
  uVar8 = uStack_140 * 1000 + uVar2;
  iVar7 = ((iStack_13c +
           ((((iStack_13c << 5 | uStack_140 >> 0x1b) - iStack_13c) -
            (uint)(uStack_140 * 0x20 < uStack_140)) * 4 | uStack_140 * 0x1f >> 0x1e) +
           (uint)CARRY4(uStack_140 * 0x7c,uStack_140)) * 8 | uStack_140 * 0x7d >> 0x1d) +
          ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_140 * 1000,uVar2);
  if (((uRam2011db20 == 0 && iRam2011db24 == 0) ||
      ((uint)(uVar8 - uRam2011db20 < 300000) <=
       -((iVar7 - iRam2011db24) - (uint)(uVar8 < uRam2011db20)))) &&
     (FUN_0c9ef2d8(3,0,0x393935a9,0x2ce10dc4,0x2cbf043c,iVar4), uRam2011db20 = uVar8,
     iRam2011db24 = iVar7, uVar8 == 0 && iVar7 == 0)) {
    uRam2011db20 = 1;
    iRam2011db24 = 0;
  }
  iVar7 = iRam2011db14;
  *param_3 = 4;
  if (iVar7 != 0) {
    if (*(char *)(iVar7 + 1) == '\0') {
      return iVar4;
    }
    FUN_0ca4ef40(7,0,0x2ccf1694,0);
    iVar7 = func_0x0c596e18(iRam2011db14,0,0x93);
    *(char *)(iVar7 + 0x24c) = *(char *)(iVar7 + 0x24c) + -1;
    FUN_0c98d07c(0);
    return iVar4;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc98df3e);
  (*pcVar1)();
}


