// FUN_0c643f8c @ 0xc643f8c  (thumb)

void FUN_0c643f8c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte *pbStack_3c;
  undefined1 auStack_34 [4];
  byte abStack_30 [12];
  
  iVar7 = param_1 + 0x98;
  iVar1 = FUN_0c642bdc();
  iVar8 = param_1 + 0x664;
  *(undefined4 *)(param_1 + 0x7e4) = 0;
  *(undefined4 *)(param_1 + 0x7e8) = 0;
  *(undefined4 *)(param_1 + 0x82c) = 0;
  *(int *)(param_1 + 0x98) = iVar1;
  auStack_34[0] = 0;
  func_0x0c596e18(iVar8,0,0x100);
  *(undefined1 *)(param_1 + 0x764) = 0;
  *(undefined4 *)(param_1 + 0x768) = 0;
  *(undefined4 *)(param_1 + 0x76c) = 0;
  *(undefined4 *)(param_1 + 0x770) = 0;
  *(undefined4 *)(param_1 + 0x774) = 0;
  *(undefined4 *)(param_1 + 0x778) = 0;
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x1c))(iVar1,param_1 + 0x774,param_1 + 0x778);
    (**(code **)(iVar1 + 0x40))(iVar1,iVar8);
    (**(code **)(iVar1 + 0x44))(iVar1,auStack_34);
    (**(code **)(iVar1 + 0x48))(iVar1,param_1 + 0x764);
    (**(code **)(iVar1 + 0x4c))(iVar1,param_1 + 0x768);
    FUN_0c6436e0(iVar7);
  }
  iVar6 = param_1 + 0x59c;
  func_0x0c596b90(iVar6,*(undefined4 *)(param_1 + 0x794));
  func_0x0c597080(param_1 + 0x5bc,param_1 + 0x7b4);
  *(int *)(param_1 + 0x5e0) = param_1 + 0x5bc;
  *(int *)(param_1 + 0x5dc) = iVar6;
  func_0x0c597240(param_1 + 0x9c,param_1 + 0x5dc,2);
  func_0x0c596b90(param_1 + 0xbc,0);
  func_0x0c596b90(param_1 + 0xdc,0);
  func_0x0c596b90(param_1 + 0xfc,0);
  func_0x0c596b90(param_1 + 0x29c,0);
  func_0x0c596b90(param_1 + 0x15c,auStack_34[0]);
  func_0x0c597080(param_1 + 0x13c,iVar8);
  func_0x0c597080(param_1 + 0x17c,param_1 + 0x764);
  func_0x0c597080(param_1 + 0x19c,param_1 + 0x768);
  func_0x0c596b70(param_1 + 0x1bc,param_1 + 0x5e4,param_1 + 0x624,0x40,0x2ccef414);
  func_0x0c596b90(param_1 + 0x11c,1);
  func_0x0c596b90(param_1 + 0x1dc,0);
  if (iVar1 == 0) {
    iVar1 = param_1 + 0x854;
    func_0x0c596b90(param_1 + 0x1fc,0);
    *(int *)(param_1 + 0x854) = iVar1;
    *(int *)(param_1 + 0x858) = iVar1;
    FUN_0c643ea8(iVar7);
    func_0x0c597080(param_1 + 0x21c,iVar1);
    func_0x0c596b90(param_1 + 0x23c,0);
    abStack_30[0] = 0;
    func_0x0c596b90(param_1 + 0x25c,0);
    FUN_0c9005fc(abStack_30,0x18);
    func_0x0c596b90(param_1 + 0x27c,abStack_30[0]);
    iVar1 = param_1 + 700;
    do {
      iVar7 = iVar1 + 0x20;
      func_0x0c596b90(iVar1,0);
      iVar1 = iVar7;
    } while (iVar6 != iVar7);
  }
  else {
    pcVar4 = *(code **)(iVar1 + 0x68);
    if (pcVar4 != (code *)0x0) {
      pcVar4 = (code *)(*pcVar4)(iVar1);
    }
    iVar8 = param_1 + 0x854;
    func_0x0c596b90(param_1 + 0x1fc,pcVar4);
    *(int *)(param_1 + 0x854) = iVar8;
    *(int *)(param_1 + 0x858) = iVar8;
    FUN_0c643ea8(iVar7);
    func_0x0c597080(param_1 + 0x21c,iVar8);
    func_0x0c596b90(param_1 + 0x23c,0);
    abStack_30[0] = 0;
    if (*(code **)(iVar1 + 0x50) == (code *)0x0) {
      func_0x0c596b90(param_1 + 0x25c,0);
      FUN_0c9005fc(abStack_30,0x18);
      func_0x0c596b90(param_1 + 0x27c,abStack_30[0]);
    }
    else {
      (**(code **)(iVar1 + 0x50))(iVar1,abStack_30);
      func_0x0c596b90(param_1 + 0x25c,abStack_30[0]);
      FUN_0c9005fc(abStack_30,0x18);
      func_0x0c596b90(param_1 + 0x27c,abStack_30[0]);
    }
    pbStack_3c = abStack_30;
    uVar5 = 0;
    iVar7 = param_1 + 700;
    do {
      while( true ) {
        (**(code **)(iVar1 + 0x28))(pbStack_3c,iVar1,uVar5 & 0xff);
        uVar9 = (uint)abStack_30[0];
        if (uVar5 != 1) break;
        if (uVar9 != 0) {
          uVar9 = 1;
        }
        func_0x0c596b90(iVar7,uVar9);
        uVar5 = 2;
        iVar7 = iVar7 + 0x20;
      }
      if ((((int)((0x3c0001U >> (uVar5 & 0xff)) << 0x1f) < 0) &&
          (pcVar3 = (char *)(**(code **)(iVar1 + 0x2c))(iVar1,uVar5 & 0xff), pcVar3 != (char *)0x0))
         && ((*pcVar3 != '\x02' || (pcVar3[8] == '\0')))) {
        uVar9 = uVar9 | 0x100;
      }
      uVar5 = uVar5 + 1;
      func_0x0c596b90(iVar7,uVar9);
      iVar7 = iVar7 + 0x20;
    } while (uVar5 != 0x17);
  }
  if (*(int *)(param_1 + 0x98) != 0) {
    FUN_0c642bf0(*(int *)(param_1 + 0x98),&UNK_0c645471,param_1);
  }
  uVar2 = FUN_0c8f7330(0x17,&UNK_0c645719,param_1,param_1);
  *(undefined **)(param_1 + 0x10) = &UNK_0c644789;
  *(undefined **)(param_1 + 0x14) = &UNK_0c6445e9;
  *(undefined4 *)(param_1 + 0x1c) = 0xc644379;
  *(undefined4 *)(param_1 + 0xc) = 0xc643dbd;
  *(undefined4 *)(param_1 + 0x82c) = uVar2;
  *(undefined4 *)(param_1 + 0x24) = 0xc643899;
  *(undefined **)(param_1 + 0x28) = &UNK_0c644c31;
  *(undefined4 *)(param_1 + 0x20) = 0xc643901;
  *(undefined4 *)(param_1 + 0x2c) = 0xc643a81;
  *(undefined4 *)(param_1 + 0x30) = 0xc643971;
  *(undefined **)(param_1 + 0x34) = &UNK_0c64459d;
  *(undefined **)(param_1 + 0x38) = &UNK_0c644541;
  *(undefined **)(param_1 + 0x3c) = &UNK_0c644569;
  *(undefined **)(param_1 + 0x40) = &UNK_0c644ea9;
  *(undefined **)(param_1 + 0x44) = &UNK_0c644a19;
  *(undefined **)(param_1 + 0x48) = &UNK_0c644de1;
  *(undefined **)(param_1 + 0x4c) = &UNK_0c6450d9;
  *(undefined4 *)(param_1 + 0x5c) = 0xc643c55;
  *(undefined4 *)(param_1 + 0x60) = 0xc643c25;
  *(undefined4 *)(param_1 + 0x58) = 0xc6439dd;
  *(undefined4 *)(param_1 + 100) = 0xc643bf5;
  *(undefined4 *)(param_1 + 0x68) = 0xc643bc5;
  *(undefined4 *)(param_1 + 0x6c) = 0xc643ca1;
  *(undefined4 *)(param_1 + 0x70) = 0xc643b8d;
  *(undefined4 *)(param_1 + 0x74) = 0xc643b39;
  *(undefined4 *)(param_1 + 0x78) = 0xc643931;
  *(undefined **)(param_1 + 0x7c) = &UNK_0c6451a5;
  *(undefined **)(param_1 + 0x80) = &UNK_0c6446b5;
  *(undefined4 *)(param_1 + 0x84) = 0xc643a55;
  *(undefined4 *)(param_1 + 0x88) = 0xc643a29;
  *(undefined **)(param_1 + 0x18) = &UNK_0c644f95;
  *(undefined4 *)(param_1 + 0x8c) = 0xc643915;
  *(undefined4 *)(param_1 + 0x90) = 0xc6439b9;
  return;
}


