// FUN_0c7614d8 @ 0xc7614d8  (thumb)

void FUN_0c7614d8(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  undefined4 unaff_r4;
  char cVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (param_2 == (char *)0x0) {
    cVar5 = '\0';
  }
  else {
    cVar5 = *param_2;
  }
  uVar2 = FUN_0c760e88();
  *(undefined **)(param_1 + 0x10) = &UNK_0c761fd1;
  *(undefined4 *)(param_1 + 0x14) = 0xc760fdd;
  *(undefined4 *)(param_1 + 0x18) = 0xc760ffd;
  *(undefined4 *)(param_1 + 0x1c) = 0xc76101d;
  *(undefined4 *)(param_1 + 0xb8) = uVar2;
  *(undefined4 *)(param_1 + 0x20) = 0xc76103d;
  *(undefined4 *)(param_1 + 0x24) = 0xc7614b9;
  *(undefined4 *)(param_1 + 0x28) = 0xc761111;
  *(undefined **)(param_1 + 0xc) = &UNK_0c761cd5;
  *(undefined4 *)(param_1 + 0x2c) = 0xc761819;
  *(undefined4 *)(param_1 + 0x30) = 0xc761395;
  *(undefined4 *)(param_1 + 0x34) = 0xc76105d;
  *(undefined **)(param_1 + 0x38) = &UNK_0c761fc5;
  *(undefined4 *)(param_1 + 0x3c) = 0xc76149d;
  *(undefined4 *)(param_1 + 0x40) = 0xc761481;
  *(undefined4 *)(param_1 + 0x44) = 0xc7613bd;
  *(undefined4 *)(param_1 + 0x48) = 0xc761069;
  *(undefined **)(param_1 + 0x4c) = &UNK_0c762105;
  *(undefined4 *)(param_1 + 0x50) = 0xc7611b5;
  *(undefined **)(param_1 + 0x54) = &UNK_0c761ff9;
  *(undefined4 *)(param_1 + 0x58) = 0xc76119d;
  *(undefined **)(param_1 + 0x5c) = &UNK_0c761b69;
  *(undefined4 *)(param_1 + 0x60) = 0xc761185;
  *(undefined **)(param_1 + 100) = &UNK_0c7620c1;
  *(undefined4 *)(param_1 + 0x68) = 0xc76116d;
  *(undefined **)(param_1 + 0x6c) = &UNK_0c762149;
  *(undefined **)(param_1 + 0x70) = &UNK_0c762069;
  *(undefined4 *)(param_1 + 0x74) = 0xc76114d;
  *(undefined4 *)(param_1 + 0x78) = 0xc761421;
  *(undefined4 *)(param_1 + 0x7c) = 0xc7610c1;
  *(undefined **)(param_1 + 0x80) = &UNK_0c762031;
  *(undefined4 *)(param_1 + 0x84) = 0xc761135;
  *(undefined **)(param_1 + 0x88) = &UNK_0c761ac9;
  *(undefined4 *)(param_1 + 0x468) = 5000;
  *(undefined4 *)(param_1 + 0x46c) = 7000;
  *(undefined **)(param_1 + 0x8c) = &UNK_0c761a95;
  *(undefined4 *)(param_1 + 0x470) = 7000;
  *(undefined **)(param_1 + 0x90) = &UNK_0c761a61;
  *(undefined **)(param_1 + 0x94) = &UNK_0c761a2d;
  *(undefined4 *)(param_1 + 0x464) = 50000;
  *(undefined **)(param_1 + 0x98) = &UNK_0c7619f9;
  *(undefined4 *)(param_1 + 0x478) = 900000;
  *(undefined **)(param_1 + 0x9c) = &UNK_0c7619c5;
  *(undefined4 *)(param_1 + 0x47c) = 900000;
  *(undefined **)(param_1 + 0xa0) = &UNK_0c761d45;
  *(undefined4 *)(param_1 + 0x480) = 1200000;
  *(undefined **)(param_1 + 0xa4) = &UNK_0c761afd;
  *(undefined4 *)(param_1 + 0x474) = 6000;
  *(undefined **)(param_1 + 0xa8) = &UNK_0c761991;
  *(undefined **)(param_1 + 0xac) = &UNK_0c76195d;
  *(undefined4 *)(param_1 + 0x484) = 1000;
  *(undefined **)(param_1 + 0xb0) = &UNK_0c761929;
  func_0x0c597080(param_1 + 0xbc,0);
  func_0x0c597080(param_1 + 0xdc,0);
  func_0x0c597080(param_1 + 0x13c,0);
  func_0x0c597080(param_1 + 0x15c,0);
  func_0x0c596b90(param_1 + 0xfc,0);
  func_0x0c596b90(param_1 + 0x11c,0);
  *(undefined1 *)(param_1 + 0x22e) = 0;
  *(undefined1 *)(param_1 + 0x2f6) = 0;
  func_0x0c596b70(param_1 + 0x17c,param_1 + 0x22e,param_1 + 0x2f6,200,0x2ccef414);
  *(undefined1 *)(param_1 + 0x3be) = 0;
  *(undefined1 *)(param_1 + 0x3fe) = 0;
  func_0x0c596b70(param_1 + 0x19c,param_1 + 0x3be,param_1 + 0x3fe,0x40,0x2ccef414);
  pcVar3 = *(code **)(param_1 + 0xb8);
  if ((pcVar3 != (code *)0x0) && (pcVar3 = *(code **)(pcVar3 + 0x34), pcVar3 != (code *)0x0)) {
    pcVar3 = (code *)(*pcVar3)();
  }
  func_0x0c596b90(param_1 + 0x1bc,pcVar3);
  func_0x0c596b90(param_1 + 0x1dc,0);
  pcVar3 = *(code **)(param_1 + 0xb8);
  if ((pcVar3 != (code *)0x0) && (pcVar3 = *(code **)(pcVar3 + 0x30), pcVar3 != (code *)0x0)) {
    pcVar3 = (code *)(*pcVar3)();
  }
  func_0x0c596b90(param_1 + 0x1fc,pcVar3);
  iVar1 = iRam2010df14;
  uRam2010df1c = 0;
  uRam2010df18 = 0;
  if (cVar5 == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0xb8) == 0) {
    return;
  }
  FUN_0c5f575c(*(int *)(param_1 + 0xb8),&UNK_0c762269,param_1,0,unaff_r4,unaff_r5,unaff_r7,in_lr);
  iVar4 = *(int *)(iVar1 + 0x44) + 1;
  *(int *)(iVar1 + 0x44) = iVar4;
  if (iVar4 != 1) {
    return;
  }
  FUN_0c760ad8(iRam2010df14,0xc760db5);
  FUN_0c760cd4(iRam2010df14,0xc760db5);
  iRam2010d8d0 = iRam2010df14;
  uRam2010d8cc = 0xc760db5;
  return;
}


