// FUN_0c717442 @ 0xc717442  (thumb)

void FUN_0c717442(undefined4 param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  sVar1 = *param_2;
  sVar2 = param_2[4];
  sVar3 = param_2[8];
  uVar7 = *(undefined4 *)(param_2 + 6);
  uVar4 = FUN_0c714708(0x2cb3df38);
  if (4 < uVar4) {
    FUN_0c6427d0(0x2cc23108,sVar2,sVar3);
  }
  uVar4 = FUN_0c714708(0x2cb3df38);
  iVar5 = iRam200e16e0;
  if (4 < uVar4) {
    FUN_0c6427f4(0x2cba5d60,uVar7,sVar3);
    iVar5 = iRam200e16e0;
  }
  while( true ) {
    if (iVar5 == 0x200e16dc) {
      iVar5 = FUN_0c714708(0x2cb3df38);
      if (iVar5 == 0) {
        return;
      }
      FUN_0c130cf8(6,0x2cc23134);
      return;
    }
    if (*(short *)(iVar5 + 0xe) == sVar1) break;
    iVar5 = *(int *)(iVar5 + 4);
  }
  if (*(short *)(iVar5 + 0x16) == sVar2) {
    uVar6 = 0;
  }
  else if (*(short *)(iVar5 + 0x18) == sVar2) {
    uVar6 = 1;
  }
  else if (*(short *)(iVar5 + 0x1a) == sVar2) {
    uVar6 = 2;
  }
  else if (*(short *)(iVar5 + 0x1c) == sVar2) {
    uVar6 = 3;
  }
  else if (*(short *)(iVar5 + 0x1e) == sVar2) {
    uVar6 = 4;
  }
  else if (*(short *)(iVar5 + 0x20) == sVar2) {
    uVar6 = 5;
  }
  else if (*(short *)(iVar5 + 0x22) == sVar2) {
    uVar6 = 6;
  }
  else if (*(short *)(iVar5 + 0x24) == sVar2) {
    uVar6 = 7;
  }
  else if (*(short *)(iVar5 + 0x26) == sVar2) {
    uVar6 = 8;
  }
  else if (*(short *)(iVar5 + 0x28) == sVar2) {
    uVar6 = 9;
  }
  else if (*(short *)(iVar5 + 0x2a) == sVar2) {
    uVar6 = 10;
  }
  else if (*(short *)(iVar5 + 0x2c) == sVar2) {
    uVar6 = 0xb;
  }
  else if (*(short *)(iVar5 + 0x2e) == sVar2) {
    uVar6 = 0xc;
  }
  else if (*(short *)(iVar5 + 0x30) == sVar2) {
    uVar6 = 0xd;
  }
  else if (*(short *)(iVar5 + 0x32) == sVar2) {
    uVar6 = 0xe;
  }
  else if (*(short *)(iVar5 + 0x34) == sVar2) {
    uVar6 = 0xf;
  }
  else {
    if (*(short *)(iVar5 + 0x36) != sVar2) {
      return;
    }
    uVar6 = 0x10;
  }
  FUN_0c717144(sVar1,param_2 + 1,uVar6,uVar7,sVar3);
  return;
}


