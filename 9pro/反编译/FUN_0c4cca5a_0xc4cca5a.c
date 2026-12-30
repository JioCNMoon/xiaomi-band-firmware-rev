// FUN_0c4cca5a @ 0xc4cca5a  (thumb)

void FUN_0c4cca5a(undefined4 param_1,short *param_2)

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
  uVar4 = FUN_0c4ca1c8(0x2c7b12e0);
  if (4 < uVar4) {
    draw_alipay_select_list(0x2c7b235c,sVar2,sVar3);
  }
  uVar4 = FUN_0c4ca1c8(0x2c7b12e0);
  iVar5 = iRam200aef68;
  if (4 < uVar4) {
    nfc_bridge_app_msgq_init(0x2c7b2388,uVar7,sVar3);
    iVar5 = iRam200aef68;
  }
  while( true ) {
    if (iVar5 == 0x200aef64) {
      iVar5 = FUN_0c4ca1c8(0x2c7b12e0);
      if (iVar5 == 0) {
        return;
      }
      FUN_0c06aeb8(6,0x2c7b2390);
      return;
    }
    if (*(short *)(iVar5 + 0xe) == sVar1) break;
    iVar5 = *(int *)(iVar5 + 4);
  }
  if (*(short *)(iVar5 + 0x14) == sVar2) {
    uVar6 = 0;
  }
  else if (*(short *)(iVar5 + 0x16) == sVar2) {
    uVar6 = 1;
  }
  else if (*(short *)(iVar5 + 0x18) == sVar2) {
    uVar6 = 2;
  }
  else if (*(short *)(iVar5 + 0x1a) == sVar2) {
    uVar6 = 3;
  }
  else if (*(short *)(iVar5 + 0x1c) == sVar2) {
    uVar6 = 4;
  }
  else if (*(short *)(iVar5 + 0x1e) == sVar2) {
    uVar6 = 5;
  }
  else if (*(short *)(iVar5 + 0x20) == sVar2) {
    uVar6 = 6;
  }
  else if (*(short *)(iVar5 + 0x22) == sVar2) {
    uVar6 = 7;
  }
  else if (*(short *)(iVar5 + 0x24) == sVar2) {
    uVar6 = 8;
  }
  else if (*(short *)(iVar5 + 0x26) == sVar2) {
    uVar6 = 9;
  }
  else if (*(short *)(iVar5 + 0x28) == sVar2) {
    uVar6 = 10;
  }
  else if (*(short *)(iVar5 + 0x2a) == sVar2) {
    uVar6 = 0xb;
  }
  else if (*(short *)(iVar5 + 0x2c) == sVar2) {
    uVar6 = 0xc;
  }
  else if (*(short *)(iVar5 + 0x2e) == sVar2) {
    uVar6 = 0xd;
  }
  else if (*(short *)(iVar5 + 0x30) == sVar2) {
    uVar6 = 0xe;
  }
  else if (*(short *)(iVar5 + 0x32) == sVar2) {
    uVar6 = 0xf;
  }
  else {
    if (*(short *)(iVar5 + 0x34) != sVar2) {
      return;
    }
    uVar6 = 0x10;
  }
  FUN_0c4cc7ec(sVar1,param_2 + 1,uVar6,uVar7,sVar3);
  return;
}


