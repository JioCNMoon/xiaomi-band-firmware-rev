// FUN_0c623710 @ 0xc623710  (thumb)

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

void FUN_0c623710(undefined4 param_1,int *param_2,int param_3)

{
  uint *puVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint *puVar10;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar11;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar12;
  uint uStackY_2c;
  
  iVar4 = func_0x0c597210(param_1,0);
  if (iVar4 == 0) {
    return;
  }
  uVar5 = func_0x0c597210(iVar4,2);
  uVar6 = func_0x0c597210(iVar4,3);
  uVar7 = func_0x0c597210(iVar4,1);
  if ((char)param_2[0xe] == '\x02') {
    if (param_3 == 2) goto LAB_0c623756;
    if (*param_2 != 0) {
      (**(code **)(*param_2 + 0x10))();
      (**(code **)(*param_2 + 0x14))(*param_2,1,0);
      (**(code **)(*param_2 + 0x1c))();
    }
  }
  else if (param_3 == 2) {
LAB_0c623756:
    uStackY_2c = uStackY_2c & 0xff000000;
    func_0x0c5964d0(iVar4,uStackY_2c,0);
    func_0x0c596f60(iVar4,0xff,0);
    func_0x0c5964d0(uVar7,0x1f1f1f,0);
    uVar9 = 0xff;
    goto LAB_0c623786;
  }
  func_0x0c5964d0(iVar4,0x1677ff,0);
  func_0x0c5964d0(uVar7,0xffffff,0);
  uVar9 = 0x4c;
LAB_0c623786:
  func_0x0c596f60(uVar7,uVar9,0);
  func_0x0c596cf0(uVar5,1);
  func_0x0c596cf0(uVar6,1);
  if (param_2[1] != 0) {
    func_0x0c596cf0(param_2[1],1);
  }
  if (param_2[2] != 0) {
    func_0x0c596cf0(param_2[2],1);
  }
  if (param_2[3] != 0) {
    func_0x0c596cf0(param_2[3],1);
  }
  if (param_2[4] != 0) {
    func_0x0c596cf0(param_2[4],1);
  }
  *(char *)(param_2 + 0xe) = (char)param_3;
  if (param_3 == 1) {
    func_0x0c5964b8(uVar6,1);
    if (param_2[1] != 0) {
      func_0x0c5964b8(param_2[1],1);
    }
    iVar4 = *param_2;
    if (iVar4 != 0) {
      (**(code **)(iVar4 + 0x44))(iVar4,1);
    }
    *(undefined1 *)((int)param_2 + 0x39) = 0;
    if (iRam20105d2c == 0) {
      return;
    }
    FUN_0c8d9d5c(iRam20105d2c,1);
    iVar4 = iRam20105d2c;
  }
  else {
    if (param_3 == 2) {
      if (param_2[2] != 0) {
        func_0x0c5964b8(param_2[2],1);
      }
      if (param_2[3] != 0) {
        func_0x0c5964b8(param_2[3],1);
      }
      if (param_2[4] != 0) {
        func_0x0c5964b8(param_2[4],1);
      }
      if ((iRam20105d2c != 0) && (FUN_0c8d9d5c(iRam20105d2c,2), iRam20105d2c != 0)) {
        FUN_0c8d9ed4(iRam20105d2c,2);
      }
      iVar4 = *param_2;
      if (iVar4 == 0) {
        return;
      }
      (**(code **)(iVar4 + 0x14))(iVar4,1);
                    /* WARNING: Could not recover jumptable at 0x0c6238de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_2 + 0xc))();
      return;
    }
    func_0x0c5964b8(uVar5,1);
    iVar4 = *param_2;
    if (iVar4 != 0) {
      (**(code **)(iVar4 + 0x44))(iVar4,1);
    }
    *(undefined1 *)((int)param_2 + 0x39) = 1;
    if (iRam20105d2c == 0) {
      return;
    }
    FUN_0c8d9d5c(iRam20105d2c,1);
    iVar4 = iRam20105d2c;
  }
  if (iVar4 == 0) {
    iRam20105d2c = iVar4;
    return;
  }
  iRam20105d2c = iVar4;
  FUN_0ca4ef40(6,0,0x2cccd5bc,0x2cccc978,0x2ce006c8,*(undefined4 *)(iVar4 + 8),iVar4,uRam2ce009f0);
  if ((*(char *)(iVar4 + 0x13) != '\x01') &&
     (*(undefined1 *)(iVar4 + 0x13) = 1, *(char *)(iVar4 + 0x1d) != '\0')) {
    uRam201179c8 = uRam201178d4;
    cRam201179c4 = cRam201178d0;
    cRam201179c5 = cRam201178d1;
    if (puRam201178f8 != (uint *)0x201178f8) {
      bVar12 = true;
      puVar10 = puRam201178f8;
      if (cRam201178d0 == '\0') {
        do {
          if ((char)puVar10[5] != '\0') {
            cRam201179c5 = (char)puVar10[5] == '\x01';
          }
          uRam201179c8 = uRam201179c8 & (int)puVar10[6] >> 0x20;
          if (!bVar12) {
            uRam201179c8 = puVar10[6];
          }
          if (*(char *)((int)puVar10 + 0x13) != '\0') {
            cRam201179c4 = *(char *)((int)puVar10 + 0x13) == '\x01';
          }
          puVar10 = (uint *)*puVar10;
          bVar12 = 0x201178f7 < puVar10;
        } while (puVar10 != (uint *)0x201178f8);
      }
      else {
        do {
          if ((char)puVar10[5] != '\0') {
            cRam201179c5 = (char)puVar10[5] == '\x01';
          }
          puVar1 = puVar10 + 6;
          pcVar2 = (char *)((int)puVar10 + 0x13);
          puVar10 = (uint *)*puVar10;
          uRam201179c8 = uRam201179c8 & (int)*puVar1 >> 0x20;
          if (!bVar12) {
            uRam201179c8 = *puVar1;
          }
          if (*pcVar2 != '\0') {
            cRam201179c4 = '\x01';
          }
          bVar12 = (uint *)0x201178f7 < puVar10;
        } while (puVar10 != (uint *)0x201178f8);
      }
    }
    uVar5 = 0x2cbbcebc;
    if (cRam201179c4 == '\0') {
      uVar11 = 0x2cbbcec4;
    }
    else {
      uVar11 = 0x2cbbcebc;
    }
    if (cRam201179c5 == '\0') {
      uVar5 = 0x2cbbcec4;
    }
    FUN_0ca4ef40(6,0,0x2ccccac4,0x2cccc978,0x2ce008cc,uVar11,uVar5,uRam201179c8,unaff_r4,unaff_r5,
                 unaff_r7,in_lr);
    FUN_0c8d5690(cRam201179c4);
    FUN_0c8d558c(cRam201179c5);
    uVar8 = uRam201179c8;
    if (cRam201179c5 != '\0') {
      return;
    }
    if (cRam2011762c == '\0') {
      iVar4 = FUN_0c8fb9f4();
      if (iVar4 == 0) {
        uVar8 = FUN_0c8fbd80(uVar8);
      }
      uRam20117634 = uVar8;
      if (cRam20117800 != '\0') {
        FUN_0ca4ef40(6,0,0x2cccc748,0x2cccd450,0x2ce0016c,uVar8);
        uVar11 = uVar8;
      }
      cVar3 = cRam20117640;
      uVar8 = uRam20117634;
      if ((cRam20117641 == '\x02') && (cRam20117640 == '\0')) {
        if (-1 < iRam20117644) {
          if (cRam20117800 == '\0') {
            iVar4 = FUN_0c278a10(0x201176f0);
          }
          else {
            FUN_0ca4ef40(6,0,0x2cccc5e8,0x2cccd450,0x2ce0024c,uRam20117634,0,uVar11,uVar5,unaff_r4,
                         unaff_r5,unaff_r6,unaff_r7,in_lr);
            iVar4 = FUN_0c278a10(0x201176f0);
          }
          if ((iVar4 == 0) || (cRam20117750 == '\0')) {
            cRam20117758 = cVar3;
            uRam20117638 = uVar8;
            cRam20117750 = 1;
            FUN_0c2789f0(uRam20117628);
            iVar4 = FUN_0c8fb964();
            if (iVar4 == 0) {
              uVar5 = FUN_0c8fbaa4();
            }
            else {
              uVar5 = 0x10;
            }
            FUN_0c280bc0(0x201176f0,&UNK_0c8d50a5,0,0,uVar5,0);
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


