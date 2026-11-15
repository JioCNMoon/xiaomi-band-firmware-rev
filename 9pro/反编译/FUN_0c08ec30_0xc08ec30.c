//  @ 0xc08ec30  (thumb)

void FUN_0c08ec30(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  bool bVar12;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 auStack_2b [7];
  short asStack_24 [10];
  
  iVar2 = func_0x0c434c78(param_1 + 0x11d,0x2c77eb99);
  if ((iVar2 == 0) && (iVar2 = func_0x0c45ee54(), iVar2 != 0)) {
    sVar1 = *(short *)(iVar2 + 4);
  }
  else {
    func_0x0c0674b4(param_1 + 0x80,0x2c6239ce,asStack_24);
    sVar1 = asStack_24[0];
  }
  puVar3 = (undefined4 *)func_0x0c064830((int)sVar1);
  if (puVar3 == (undefined4 *)0x0) {
    func_0x0c068350(auStack_3c,9,0x2c7af0ac);
  }
  else {
    func_0x0c0669c8(auStack_3c,*puVar3,9,(int)sVar1);
  }
  iVar2 = func_0x0c434c78(param_1 + 0x13d,0x2c77eb99);
  if ((iVar2 == 0) && (iVar2 = func_0x0c45efb0(), iVar2 != 0)) {
    asStack_24[0] = *(short *)(iVar2 + 8);
  }
  else {
    func_0x0c0674b4(param_1 + 0x88,0x2c6239ce,asStack_24);
  }
  if ((asStack_24[0] == 0) &&
     (puVar3 = (undefined4 *)func_0x0c45efb0(), puVar3 != (undefined4 *)0x0)) {
    func_0x0c0669c8(auStack_48,*puVar3,9);
  }
  else {
    func_0x0c068350(auStack_48,9,0x2c7af0ac,(int)asStack_24[0]);
  }
  uVar4 = FUN_0c08e9e8(param_1);
  uVar10 = uVar4 & 0xf000;
  if (uVar10 == 0x6000) {
    uStack_30 = 0x62;
  }
  else if (uVar10 < 0x6001) {
    if (uVar10 == 0x2000) {
      uStack_30 = 99;
    }
    else if (uVar10 == 0x4000) {
      uStack_30 = 100;
    }
    else {
      bVar12 = uVar10 == 0x1000;
      if (bVar12) {
        uVar10 = 0x70;
      }
LAB_0c08ecd2:
      uStack_30 = (undefined1)uVar10;
      if (!bVar12) {
        uStack_30 = 0x3f;
      }
    }
  }
  else if (uVar10 == 0xa000) {
    uStack_30 = 0x6c;
  }
  else {
    if (uVar10 != 0xc000) {
      bVar12 = uVar10 == 0x8000;
      if (bVar12) {
        uVar10 = 0x2d;
      }
      goto LAB_0c08ecd2;
    }
    uStack_30 = 0x73;
  }
  if ((uVar4 & 0x100) == 0) {
    uStack_2f = 0x2d;
  }
  else {
    uStack_2f = 0x72;
  }
  if ((uVar4 & 0x80) == 0) {
    uStack_2e = 0x2d;
  }
  else {
    uStack_2e = 0x77;
  }
  uVar10 = uVar4 & 0x840;
  if (uVar10 == 0x800) {
    uStack_2d = 0x53;
LAB_0c08eec4:
    puVar9 = &uStack_2c;
  }
  else {
    if (uVar10 < 0x801) {
      if (uVar10 == 0) {
        uStack_2d = 0x2d;
      }
      else {
        if (uVar10 != 0x40) goto LAB_0c08ed12;
        uStack_2d = 0x78;
      }
      goto LAB_0c08eec4;
    }
    if (uVar10 == 0x840) {
      uStack_2d = 0x73;
      goto LAB_0c08eec4;
    }
LAB_0c08ed12:
    puVar9 = &uStack_2d;
  }
  if ((uVar4 & 0x20) == 0) {
    uVar7 = 0x2d;
  }
  else {
    uVar7 = 0x72;
  }
  puVar11 = puVar9 + 2;
  *puVar9 = uVar7;
  if ((uVar4 & 0x10) == 0) {
    uVar7 = 0x2d;
  }
  else {
    uVar7 = 0x77;
  }
  uVar10 = uVar4 & 0x408;
  puVar9[1] = uVar7;
  puVar8 = puVar9 + 3;
  if (uVar10 == 0x400) {
    uVar7 = 0x53;
LAB_0c08eee4:
    puVar9[2] = uVar7;
    puVar11 = puVar8;
  }
  else {
    if (uVar10 < 0x401) {
      if (uVar10 == 0) {
        uVar7 = 0x2d;
      }
      else {
        if (uVar10 != 8) goto LAB_0c08ed52;
        uVar7 = 0x78;
      }
      goto LAB_0c08eee4;
    }
    if (uVar10 == 0x408) {
      uVar7 = 0x73;
      goto LAB_0c08eee4;
    }
  }
LAB_0c08ed52:
  bVar12 = (uVar4 & 4) != 0;
  if (bVar12) {
    puVar8 = (undefined1 *)0x72;
  }
  uVar7 = SUB41(puVar8,0);
  if (!bVar12) {
    uVar7 = 0x2d;
  }
  puVar9 = puVar11 + 2;
  *puVar11 = uVar7;
  if ((uVar4 & 2) == 0) {
    uVar7 = 0x2d;
  }
  else {
    uVar7 = 0x77;
  }
  puVar11[1] = uVar7;
  uVar4 = uVar4 & 0x201;
  if (uVar4 == 0x200) {
    uVar7 = 0x54;
LAB_0c08eef6:
    puVar9 = puVar11 + 3;
    puVar11[2] = uVar7;
  }
  else {
    if (uVar4 == 0x201) {
      uVar7 = 0x74;
      goto LAB_0c08eef6;
    }
    if (uVar4 == 0) {
      uVar7 = 0x2d;
      goto LAB_0c08eef6;
    }
    if (uVar4 == 1) {
      uVar7 = 0x78;
      goto LAB_0c08eef6;
    }
  }
  *puVar9 = 0x20;
  puVar9[1] = 0;
  func_0x0c06a09c(0x2c6239d1,&uStack_30,auStack_3c,auStack_48);
  if (*(char *)(param_1 + 0xb0) == '3') {
LAB_0c08edb2:
    uVar5 = FUN_0c08e9c8(param_1 + 0x15d);
    uVar6 = FUN_0c08e9c8(param_1 + 0x165);
    func_0x0c06a09c(0x2c6239e6,uVar5,uVar6);
  }
  else {
    uVar4 = FUN_0c08e9c8(param_1 + 0x78);
    if ((((uVar4 & 0xf000) == 0x2000) || (*(char *)(param_1 + 0xb0) == '4')) ||
       (uVar4 = FUN_0c08e9c8(param_1 + 0x78), (uVar4 & 0xf000) == 0x6000)) goto LAB_0c08edb2;
    uVar5 = FUN_0c08e9c8(param_1 + 0x90);
    func_0x0c06a09c(0x2c6239f1,uVar5);
  }
  iStack_50 = FUN_0c08e9c8(param_1 + 0x9c);
  iStack_4c = iStack_50 >> 0x1f;
  uVar5 = func_0x0c0712b4(&iStack_50);
  func_0x0c068780(asStack_24,0x12,0x2c6239f7,uVar5);
  func_0x0c06a09c(0x2c64bb12,asStack_24);
  uVar5 = func_0x0c08a298(param_1);
  func_0x0c06a09c(0x2c6584fa,uVar5);
  if (*(char *)(param_1 + 0xb0) == '2') {
LAB_0c08ee14:
    uVar5 = 0x2c623a06;
  }
  else {
    uVar4 = FUN_0c08e9c8(param_1 + 0x78);
    if ((uVar4 & 0xf000) == 0xa000) {
      if (*(char *)(param_1 + 0xb0) == '2') goto LAB_0c08ee14;
    }
    else if (*(char *)(param_1 + 0xb0) != '1') goto LAB_0c08ee32;
    uVar4 = FUN_0c08e9c8(param_1 + 0x78);
    if ((uVar4 & 0xf000) == 0xa000) goto LAB_0c08ee14;
    uVar5 = 0x2c623a0b;
  }
  func_0x0c06a09c(uVar5);
  if ((*(int *)(param_1 + 0x10) << 0x1f < 0) && (iVar2 = *(int *)(param_1 + 0x218), iVar2 != 0)) {
    uVar5 = 0x2c64bb12;
  }
  else {
    uVar5 = 0x2c62325b;
    iVar2 = param_1 + 0xb1;
  }
  func_0x0c06a09c(uVar5,iVar2);
LAB_0c08ee32:
  func_0x0c06b876(10);
  return;
}


