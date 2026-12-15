// FUN_0c195420 @ 0xc195420  (thumb)

void FUN_0c195420(undefined4 param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  char cVar9;
  uint uVar10;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar4 = (int *)FUN_0c1676cc();
  if ((piVar4 == (int *)0x0) || (piVar4[4] == 0)) {
    func_0x0c195f24(3,0,0x2ccc0988,0x2cca40b8,0x2cdf9a00);
    iVar5 = func_0x0c19612c();
    goto joined_r0x0c19552c;
  }
  iVar5 = func_0x0c19612c();
  if (iVar5 == 2) {
    if ((char)piVar4[6] == '\0') {
      iVar5 = func_0x0c195ca4(uRam200eaf74,piVar4[4],
                              (*(byte *)((int)piVar4 + 0x19) - 1) * 0x18 + 0x20);
      if ((*(byte *)((int)piVar4 + 0x19) - 1) * 0x18 + 0x20 != iVar5) {
        cVar9 = (char)piVar4[2];
        if (cVar9 != '\0') {
          cVar9 = '\x01';
        }
        goto LAB_0c195448;
      }
    }
    else {
      func_0x0c196304(piVar4[4],piVar4[5]);
      *(undefined1 *)(piVar4 + 6) = 0;
    }
    piVar6 = (int *)piVar4[4];
    if (*piVar6 < 2) {
      *(undefined1 *)((int)piVar4 + 0x1a) = 1;
    }
    else {
      uVar10 = 0;
      *(undefined1 *)((int)piVar4 + 0x1a) = 0;
      iVar5 = *piVar6;
      if (0 < iVar5) {
        piVar8 = piVar6;
        do {
          while( true ) {
            if (*(byte *)((int)piVar4 + 0x19) == uVar10) goto LAB_0c195566;
            if (*(char *)((int)piVar8 + 9) == '\0') break;
            uVar10 = uVar10 + 1;
            *(char *)((int)piVar4 + 0x1a) = *(char *)((int)piVar4 + 0x1a) + '\x01';
            iVar5 = *piVar6;
            piVar8 = piVar8 + 6;
            if (iVar5 <= (int)uVar10) goto LAB_0c195566;
          }
          uVar10 = uVar10 + 1;
          piVar8 = piVar8 + 6;
        } while ((int)uVar10 < iVar5);
      }
    }
LAB_0c195566:
    func_0x0c196294(0);
    func_0x0c19628c();
    iVar5 = func_0x0c195f2c(piVar4[4]);
    if (iVar5 != 0) {
LAB_0c1955de:
      cVar9 = '\x01';
      goto LAB_0c195448;
    }
    if (*(byte *)((int)piVar4 + 0x1a) < 2) {
      iVar5 = piVar4[4];
      bVar2 = *(byte *)(iVar5 + 9);
      if (((*(char *)(iVar5 + 9) < '\0') && (*(short *)(iVar5 + 0x12) == 6)) &&
         (iVar5 = func_0x0c195b7c(), iVar5 != 0)) {
        func_0x0c195b34();
        FUN_0c1675f4();
        FUN_0c167bc0();
        *(undefined1 *)(piVar4 + 2) = 0;
      }
      else {
        if ((bVar2 & 3) == 0) {
          if (((bVar2 & 4) != 0) &&
             (cVar9 = *(char *)((int)piVar4 + 0x1a) + -1, *(char *)((int)piVar4 + 0x1a) = cVar9,
             cVar9 == '\0')) {
            *(undefined1 *)(piVar4 + 2) = 0;
            *(undefined1 *)((int)piVar4 + 0x1b) = 0xff;
          }
        }
        else {
          iVar5 = piVar4[4];
          *piVar4 = (int)*(short *)(iVar5 + 10);
          sVar3 = *(short *)(iVar5 + 0xc);
          *(undefined1 *)(piVar4 + 2) = 1;
          piVar4[1] = (int)sVar3;
          if ((bVar2 & 1) != 0) {
            *(undefined1 *)((int)piVar4 + 0x1b) = *(undefined1 *)(iVar5 + 8);
            *(undefined2 *)((int)piVar4 + 0x1d) = *(undefined2 *)(iVar5 + 10);
            *(undefined2 *)((int)piVar4 + 0x1f) = *(undefined2 *)(iVar5 + 0xc);
          }
        }
        if ((piVar4[5] != 0) &&
           (iVar5 = func_0x0c195ca4(uRam200eaf74,piVar4[5],
                                    (*(byte *)((int)piVar4 + 0x19) - 1) * 0x18 + 0x20),
           (*(byte *)((int)piVar4 + 0x19) - 1) * 0x18 + 0x20 == iVar5)) {
          *(undefined1 *)(piVar4 + 6) = 1;
          *(undefined1 *)((int)param_2 + 0x13) = 1;
        }
      }
      goto LAB_0c1955de;
    }
    func_0x0c195f24(6,0,0x2ccc0838,0x2cca40b8,0x2cdf9a00,*(byte *)((int)piVar4 + 0x1a));
LAB_0c1954a2:
    iVar5 = func_0x0c196124();
    if (iVar5 == 0) {
      if (cRam20116a64 != '\0') {
        iRam20116a5c = iVar5;
        if (iRam20116a60 != 0) {
          FUN_0c179284(iRam20116a60);
        }
        if (cRam20116a64 == '\x01') {
          uStack_20 = 0x14;
          uStack_1c = 0;
          cRam20116a64 = 0;
          func_0x0c195af4(2,&uStack_20);
          uRam20116a58 = 0;
        }
      }
      cRam20116a64 = 0;
      return;
    }
  }
  else {
    cVar9 = '\0';
    *(undefined1 *)(piVar4 + 2) = 0;
LAB_0c195448:
    *param_2 = *piVar4;
    param_2[1] = piVar4[1];
    *(char *)((int)param_2 + 0x12) = (char)piVar4[2];
    piVar6 = (int *)piVar4[4];
    if ((piVar6 == (int *)0x0) || (*piVar6 < 1)) {
      iVar5 = 0;
    }
    else {
      iVar5 = func_0x0c195aa4(piVar6[6],piVar6[7],1000,0);
    }
    param_2[8] = iVar5;
    cVar1 = (char)piVar4[2];
    if (cRam20116940 != cVar1) {
      uVar7 = 0x2ccc097c;
      if (cVar1 != '\0') {
        uVar7 = 0x2ccd00b8;
      }
      cRam20116940 = cVar1;
      func_0x0c195f24(6,0,0x2cc4c4a4,0x2cca40b8,0x2cdf9a00,uVar7);
      func_0x0c19610c((char)piVar4[2]);
    }
    if (cVar9 != '\0') goto LAB_0c1954a2;
  }
  iVar5 = func_0x0c19612c();
joined_r0x0c19552c:
  if (iVar5 != 2) {
    iRam20116a5c = 0;
    if (iRam20116a60 != 0) {
      FUN_0c179284();
    }
    if (cRam20116a64 == '\x01') {
      cRam20116a64 = '\0';
      uStack_20 = 0x14;
      uStack_1c = 0;
      func_0x0c195af4(2,&uStack_20);
      uRam20116a58 = 0;
    }
  }
  return;
}


