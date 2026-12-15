// FUN_0c339eb8 @ 0xc339eb8  (thumb)

int FUN_0c339eb8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  
  FUN_0ca458ec(0x200d33d4,0xc335e21);
  iVar2 = iRam200d332c;
  if (-1 < iRam200d33f4) {
    iVar1 = FUN_0ca53bbc();
    if (iVar1 == 0) {
      iVar1 = ps_record_2(1,0xe4);
      iVar2 = iRam200d332c;
      if (iVar1 == 0) goto joined_r0x0c339ff4;
      *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar1);
    }
    iVar2 = *(int *)(iVar1 + 0x70);
  }
joined_r0x0c339ff4:
  if (iVar2 == 0) {
    FUN_0c339c5c(6,0x2cd9f1f0);
  }
  FUN_0ca458ec(0x200d33d4,0xc335e21);
  if (iRam200d33f4 < 0) {
LAB_0c33a002:
    if (iRam200d3308 != 1) goto LAB_0c339f08;
LAB_0c33a00c:
    iVar2 = 0;
    iVar1 = iVar2;
  }
  else {
    iVar2 = FUN_0ca53bbc();
    if (iVar2 == 0) {
      iVar2 = ps_record_2(1,0xe4);
      if (iVar2 == 0) goto LAB_0c33a002;
      *(undefined4 *)(iVar2 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar2);
    }
    if (*(int *)(iVar2 + 0x4c) == 1) goto LAB_0c33a00c;
LAB_0c339f08:
    FUN_0ca458ec(0x200d33d4,0xc335e21);
    if (iRam200d33f4 < 0) {
LAB_0c33a016:
      iVar1 = iRam200d3300;
      if (iRam200d3300 != 0) goto LAB_0c339f2c;
LAB_0c33a022:
      iVar2 = FUN_0c339c5c(3,0x2cd9f484);
      if (iVar2 != 0) {
        return iVar2;
      }
      pcVar6 = (code *)0xc32ef39;
      iVar1 = 0x2cd9f484;
    }
    else {
      iVar2 = FUN_0ca53bbc();
      if (iVar2 == 0) {
        iVar2 = ps_record_2(1,0xe4);
        if (iVar2 == 0) goto LAB_0c33a016;
        *(undefined4 *)(iVar2 + 0x6c) = 0x1000;
        FUN_0ca53bec(iRam200d33f4,iVar2);
      }
      iVar1 = *(int *)(iVar2 + 0x44);
      if (*(int *)(iVar2 + 0x44) == 0) goto LAB_0c33a022;
LAB_0c339f2c:
      pcVar6 = *(code **)(iVar1 + 8);
    }
    iVar2 = (*pcVar6)(3);
    if (iVar2 == 0) {
      return -0x18;
    }
    (**(code **)(iVar1 + 0x10))();
  }
  FUN_0ca458ec(0x200d33d4,0xc335e21);
  if (iRam200d33f4 < 0) {
LAB_0c33a012:
    iVar3 = 0x200d32bc;
  }
  else {
    iVar3 = FUN_0ca53bbc();
    if (iVar3 == 0) {
      iVar3 = ps_record_2(1,0xe4);
      if (iVar3 == 0) goto LAB_0c33a012;
      *(undefined4 *)(iVar3 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar3);
    }
  }
  if (*(int *)(iVar3 + 0x7c) != -0x15eb6a46) {
    iVar3 = FUN_0c32ec0c();
    if ((*(int *)(iVar3 + 4) == 0) && (iVar3 = FUN_0c339c5c(1), iVar3 != 0)) goto LAB_0c339f66;
    iVar3 = FUN_0c32ec0c();
    if (1 < *(uint *)(iVar3 + 0x4c)) {
      piVar4 = (int *)FUN_0c32ec0c();
      iVar3 = FUN_0c32ec0c();
      iVar7 = *(int *)(iVar3 + 0x44);
      iVar3 = (**(code **)(iVar7 + 8))(1);
      if (iVar3 == 0) {
        iVar3 = -0x17;
        goto LAB_0c339f66;
      }
      piVar4[6] = iVar3;
      *piVar4 = iVar7;
    }
    iVar3 = FUN_0c32ec0c();
    uVar5 = FUN_0c32ec0c();
    *(undefined4 *)(iVar3 + 0x58) = 0;
    *(undefined4 *)(iVar3 + 0x5c) = 0;
    *(undefined4 *)(iVar3 + 0x60) = 4;
    *(undefined4 *)(iVar3 + 100) = 0;
    *(undefined4 *)(iVar3 + 0x54) = 0;
    *(undefined4 *)(iVar3 + 0x68) = 0;
    *(undefined4 *)(iVar3 + 0x50) = uVar5;
    FUN_0c339c5c(7,0x2cd9f18c);
    FUN_0c339c5c(7,0x2cd9f128);
    iVar3 = FUN_0c32ec0c();
    if (*(int *)(iVar3 + 0x6c) < 0x200) {
      FUN_0c339c5c(8,0x1000);
    }
    iVar3 = FUN_0c32ec0c();
    *(undefined4 *)(iVar3 + 0x7c) = 0xea1495ba;
  }
  iVar3 = 0;
LAB_0c339f66:
  if (iVar2 != 0) {
    (**(code **)(iVar1 + 0x18))(iVar2);
  }
  return iVar3;
}


