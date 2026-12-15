// FUN_0c6238e4 @ 0xc6238e4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d48ec) */
/* WARNING: Removing unreachable block (ram,0x0c8d49ac) */
/* WARNING: Removing unreachable block (ram,0x0c8d49ae) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a0e) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a72) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a20) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a86) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a2a) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a2e) */
/* WARNING: Removing unreachable block (ram,0x0c8d49cc) */
/* WARNING: Removing unreachable block (ram,0x0c8d49d0) */
/* WARNING: Removing unreachable block (ram,0x0c8d49e0) */
/* WARNING: Removing unreachable block (ram,0x0c8d48f2) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a38) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a68) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a4a) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a7c) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a54) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a58) */
/* WARNING: Removing unreachable block (ram,0x0c8d4912) */
/* WARNING: Removing unreachable block (ram,0x0c8d4916) */
/* WARNING: Removing unreachable block (ram,0x0c8d4926) */
/* WARNING: Removing unreachable block (ram,0x0c8d493a) */
/* WARNING: Removing unreachable block (ram,0x0c8d496a) */

void FUN_0c6238e4(void)

{
  uint *puVar1;
  char *pcVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint *puVar11;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int *piVar12;
  uint uVar13;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar14;
  uint uStackY_2c;
  
  iVar7 = func_0x0c597408();
  if (((iVar7 == 0) || (piVar12 = *(int **)(iVar7 + 0x18), piVar12 == (int *)0x0)) ||
     (*piVar12 == 0)) {
    return;
  }
  cVar3 = (char)piVar12[0xe];
  if (cVar3 == '\x01') {
    iVar10 = FUN_0c54c764(0x2cc4a394);
    if (iVar10 != 0) {
      iVar10 = 1;
    }
    iVar10 = iVar10 << 1;
  }
  else if (cVar3 == '\x02') {
    iVar10 = 0;
  }
  else {
    if (cVar3 != '\0') {
      return;
    }
    iVar10 = 1;
  }
  iVar7 = func_0x0c597210(iVar7,0);
  if (iVar7 == 0) {
    return;
  }
  uVar4 = func_0x0c597210(iVar7,2);
  uVar5 = func_0x0c597210(iVar7,3);
  uVar6 = func_0x0c597210(iVar7,1);
  if ((char)piVar12[0xe] == '\x02') {
    if (iVar10 == 2) goto LAB_0c623756;
    if (*piVar12 != 0) {
      (**(code **)(*piVar12 + 0x10))();
      (**(code **)(*piVar12 + 0x14))(*piVar12,1,0);
      (**(code **)(*piVar12 + 0x1c))();
    }
  }
  else if (iVar10 == 2) {
LAB_0c623756:
    uStackY_2c = uStackY_2c & 0xff000000;
    func_0x0c5964d0(iVar7,uStackY_2c,0);
    func_0x0c596f60(iVar7,0xff,0);
    func_0x0c5964d0(uVar6,0x1f1f1f,0);
    uVar9 = 0xff;
    goto LAB_0c623786;
  }
  func_0x0c5964d0(iVar7,0x1677ff,0);
  func_0x0c5964d0(uVar6,0xffffff,0);
  uVar9 = 0x4c;
LAB_0c623786:
  func_0x0c596f60(uVar6,uVar9,0);
  func_0x0c596cf0(uVar4,1);
  func_0x0c596cf0(uVar5,1);
  if (piVar12[1] != 0) {
    func_0x0c596cf0(piVar12[1],1);
  }
  if (piVar12[2] != 0) {
    func_0x0c596cf0(piVar12[2],1);
  }
  if (piVar12[3] != 0) {
    func_0x0c596cf0(piVar12[3],1);
  }
  if (piVar12[4] != 0) {
    func_0x0c596cf0(piVar12[4],1);
  }
  *(char *)(piVar12 + 0xe) = (char)iVar10;
  if (iVar10 == 1) {
    func_0x0c5964b8(uVar5,1);
    if (piVar12[1] != 0) {
      func_0x0c5964b8(piVar12[1],1);
    }
    iVar7 = *piVar12;
    if (iVar7 != 0) {
      (**(code **)(iVar7 + 0x44))(iVar7,1);
    }
    *(undefined1 *)((int)piVar12 + 0x39) = 0;
    if (iRam20105d2c == 0) {
      return;
    }
    FUN_0c8d9d5c(iRam20105d2c,1);
    iVar7 = iRam20105d2c;
  }
  else {
    if (iVar10 == 2) {
      if (piVar12[2] != 0) {
        func_0x0c5964b8(piVar12[2],1);
      }
      if (piVar12[3] != 0) {
        func_0x0c5964b8(piVar12[3],1);
      }
      if (piVar12[4] != 0) {
        func_0x0c5964b8(piVar12[4],1);
      }
      if ((iRam20105d2c != 0) && (FUN_0c8d9d5c(iRam20105d2c,2), iRam20105d2c != 0)) {
        FUN_0c8d9ed4(iRam20105d2c,2);
      }
      iVar7 = *piVar12;
      if (iVar7 == 0) {
        return;
      }
      (**(code **)(iVar7 + 0x14))(iVar7,1);
                    /* WARNING: Could not recover jumptable at 0x0c6238de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar12 + 0xc))();
      return;
    }
    func_0x0c5964b8(uVar4,1);
    iVar7 = *piVar12;
    if (iVar7 != 0) {
      (**(code **)(iVar7 + 0x44))(iVar7,1);
    }
    *(undefined1 *)((int)piVar12 + 0x39) = 1;
    if (iRam20105d2c == 0) {
      return;
    }
    FUN_0c8d9d5c(iRam20105d2c,1);
    iVar7 = iRam20105d2c;
  }
  if (iVar7 == 0) {
    iRam20105d2c = iVar7;
    return;
  }
  iRam20105d2c = iVar7;
  FUN_0ca4ef40(6,0,0x2cccd5bc,0x2cccc978,0x2ce006c8,*(undefined4 *)(iVar7 + 8),iVar7,uRam2ce009f0,
               unaff_r7,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
  if ((*(char *)(iVar7 + 0x13) != '\x01') &&
     (*(undefined1 *)(iVar7 + 0x13) = 1, *(char *)(iVar7 + 0x1d) != '\0')) {
    uRam201179c8 = uRam201178d4;
    cRam201179c4 = cRam201178d0;
    cRam201179c5 = cRam201178d1;
    if (puRam201178f8 != (uint *)0x201178f8) {
      bVar14 = true;
      puVar11 = puRam201178f8;
      if (cRam201178d0 == '\0') {
        do {
          if ((char)puVar11[5] != '\0') {
            cRam201179c5 = (char)puVar11[5] == '\x01';
          }
          uRam201179c8 = uRam201179c8 & (int)puVar11[6] >> 0x20;
          if (!bVar14) {
            uRam201179c8 = puVar11[6];
          }
          if (*(char *)((int)puVar11 + 0x13) != '\0') {
            cRam201179c4 = *(char *)((int)puVar11 + 0x13) == '\x01';
          }
          puVar11 = (uint *)*puVar11;
          bVar14 = 0x201178f7 < puVar11;
        } while (puVar11 != (uint *)0x201178f8);
      }
      else {
        do {
          if ((char)puVar11[5] != '\0') {
            cRam201179c5 = (char)puVar11[5] == '\x01';
          }
          puVar1 = puVar11 + 6;
          pcVar2 = (char *)((int)puVar11 + 0x13);
          puVar11 = (uint *)*puVar11;
          uRam201179c8 = uRam201179c8 & (int)*puVar1 >> 0x20;
          if (!bVar14) {
            uRam201179c8 = *puVar1;
          }
          if (*pcVar2 != '\0') {
            cRam201179c4 = '\x01';
          }
          bVar14 = (uint *)0x201178f7 < puVar11;
        } while (puVar11 != (uint *)0x201178f8);
      }
    }
    uVar4 = 0x2cbbcebc;
    if (cRam201179c4 == '\0') {
      uVar13 = 0x2cbbcec4;
    }
    else {
      uVar13 = 0x2cbbcebc;
    }
    if (cRam201179c5 == '\0') {
      uVar4 = 0x2cbbcec4;
    }
    FUN_0ca4ef40(6,0,0x2ccccac4,0x2cccc978,0x2ce008cc,uVar13,uVar4,uRam201179c8,unaff_r4,unaff_r5,
                 unaff_r7,in_lr);
    FUN_0c8d5690(cRam201179c4);
    FUN_0c8d558c(cRam201179c5);
    uVar8 = uRam201179c8;
    if (cRam201179c5 != '\0') {
      return;
    }
    if (cRam2011762c == '\0') {
      iVar7 = FUN_0c8fb9f4();
      if (iVar7 == 0) {
        uVar8 = FUN_0c8fbd80(uVar8);
      }
      uRam20117634 = uVar8;
      if (cRam20117800 != '\0') {
        FUN_0ca4ef40(6,0,0x2cccc748,0x2cccd450,0x2ce0016c,uVar8);
        uVar13 = uVar8;
      }
      cVar3 = cRam20117640;
      uVar8 = uRam20117634;
      if ((cRam20117641 == '\x02') && (cRam20117640 == '\0')) {
        if (-1 < iRam20117644) {
          if (cRam20117800 == '\0') {
            iVar7 = FUN_0c278a10(0x201176f0);
          }
          else {
            FUN_0ca4ef40(6,0,0x2cccc5e8,0x2cccd450,0x2ce0024c,uRam20117634,0,uVar13,uVar4,unaff_r4,
                         unaff_r5,unaff_r6,unaff_r7,in_lr);
            iVar7 = FUN_0c278a10(0x201176f0);
          }
          if ((iVar7 == 0) || (cRam20117750 == '\0')) {
            cRam20117758 = cVar3;
            uRam20117638 = uVar8;
            cRam20117750 = 1;
            FUN_0c2789f0(uRam20117628);
            iVar7 = FUN_0c8fb964();
            if (iVar7 == 0) {
              uVar4 = FUN_0c8fbaa4();
            }
            else {
              uVar4 = 0x10;
            }
            FUN_0c280bc0(0x201176f0,&UNK_0c8d50a5,0,0,uVar4,0);
            return;
          }
          uRam20117638 = uVar8;
          cRam20117758 = cVar3;
        }
        return;
      }
    }
    else {
      uRam201176d4 = uRam201179c8;
      if (cRam20117800 != '\0') {
        FUN_0ca4ef40(6,0,0x2cccc724,0x2cccd450,0x2ce0016c,uRam201179c8);
        return;
      }
    }
    return;
  }
  return;
}


