// FUN_0c44346c @ 0xc44346c  (thumb)

void FUN_0c44346c(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint unaff_r4;
  uint uVar7;
  char *pcVar8;
  int unaff_r7;
  int unaff_r11;
  
  while (uVar7 = unaff_r4 & 0xff, (int)uVar7 < unaff_r11) {
    while (iVar2 = func_0x0c4c86e0(), iVar2 != 0) {
      FUN_0c130d20(6,0x2cb969fc);
      if (uVar7 != 0) {
        if (uVar7 == 2) {
          iVar5 = FUN_0c9ae690();
          FUN_0c130d20(6,0x2cb96a18);
          if (iVar5 == 0) {
            func_0x0c4c8960(iVar2,1);
          }
          else {
            func_0x0c4c91b0();
          }
        }
        break;
      }
      pcVar8 = *(char **)(unaff_r7 + 4);
      FUN_0c130d20(6,0x2cb96a38,0x2cc853e0);
      cVar1 = *pcVar8;
      if (cVar1 == '\0') {
        if (cRam200d04cc == '\0') {
          uVar6 = 0x2cb96a50;
        }
        else {
LAB_0c4434b6:
          cRam200d04cc = '\0';
          uVar6 = 0x2cb96a70;
        }
        FUN_0c130d20(6,uVar6,0x2cb96674,0x2cd1ee00);
      }
      else {
        if (cVar1 == '\x02') {
          if (cRam200d04cc != '\0') {
            cRam200d04cc = '\0';
            FUN_0c130d20(6,0x2cb96a70,0x2cb96674,0x2cd1ee00);
          }
          func_0x0c4c91b0(iVar2,1);
          FUN_0c988bd0(iVar2,*(undefined4 *)(*(int *)(unaff_r7 + 4) + 4));
          break;
        }
        if (cVar1 != '\x01') break;
        if (cRam200d04cc != '\0') goto LAB_0c4434b6;
      }
      func_0x0c4c91b0(iVar2,1);
      uVar7 = 1;
      FUN_0c988bd0(iVar2,*(undefined4 *)(*(int *)(unaff_r7 + 4) + 8));
      if (unaff_r11 < 2) goto LAB_0c4434e2;
    }
    unaff_r4 = uVar7 + 1;
  }
LAB_0c4434e2:
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    iVar2 = 0;
    iVar5 = 0;
    do {
      while (iVar5 != 0) {
        while( true ) {
          iVar3 = func_0x0c4c86e0();
          iVar4 = func_0x0c4c81c0(iVar3,1);
          if (iVar4 == 0) break;
          iVar2 = iVar2 + 1;
          if (iVar2 == 3) goto LAB_0c44351e;
        }
        iVar2 = iVar2 + 1;
        func_0x0c4c8ef0(iVar3,iVar5,0x14,6);
        iVar5 = iVar3;
        if (iVar2 == 3) goto LAB_0c44351e;
      }
      while( true ) {
        iVar5 = func_0x0c4c86e0();
        iVar3 = func_0x0c4c81c0(iVar5,1);
        if (iVar3 == 0) break;
        iVar2 = iVar2 + 1;
        if (iVar2 == 3) goto LAB_0c44351e;
      }
      iVar2 = iVar2 + 1;
      func_0x0c4c9188(iVar5,7,0x10,0);
    } while (iVar2 != 3);
LAB_0c44351e:
    if (iRam2010fe54 != 0) {
      func_0x0c4c9188(iRam2010fe54,8,0xfffffff0,0);
      return;
    }
  }
  else {
    iVar5 = 0;
    iVar2 = 0;
    do {
      while (iVar2 != 0) {
        while( true ) {
          iVar3 = func_0x0c4c86e0();
          iVar4 = func_0x0c4c81c0(iVar3,1);
          if (iVar4 == 0) break;
          iVar5 = iVar5 + 1;
          if (iVar5 == 3) goto LAB_0c443594;
        }
        iVar5 = iVar5 + 1;
        func_0x0c4c8ef0(iVar3,iVar2,0x11,0xfffffffa);
        iVar2 = iVar3;
        if (iVar5 == 3) goto LAB_0c443594;
      }
      while( true ) {
        iVar2 = func_0x0c4c86e0();
        iVar3 = func_0x0c4c81c0(iVar2,1);
        if (iVar3 == 0) break;
        iVar5 = iVar5 + 1;
        if (iVar5 == 3) goto LAB_0c443594;
      }
      iVar5 = iVar5 + 1;
      func_0x0c4c9188(iVar2,8,0xfffffff0,0);
    } while (iVar5 != 3);
LAB_0c443594:
    if (iRam2010fe54 != 0) {
      func_0x0c4c9188(iRam2010fe54,7,0x14,0);
      return;
    }
  }
  FUN_0c130d20(6,0x2cb96a98,0x2cc853e0,0x2cd1ee00);
  return;
}


