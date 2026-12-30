// FUN_0c2078d4 @ 0xc2078d4  (thumb)

uint * FUN_0c2078d4(uint *param_1,uint param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int aiStack_60 [4];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  aiStack_60[1] = uRam2c696694;
  aiStack_60[2] = uRam2c696698;
  aiStack_60[3] = uRam2c69669c;
  uStack_50 = uRam2c6966a0;
  uStack_4c = uRam2c6966a4;
  uStack_48 = uRam2c6966a8;
  uStack_44 = uRam2c6966ac;
  uStack_40 = uRam2c6966b0;
  uStack_3c = uRam2c6966b4;
  uStack_38 = uRam2c6966b8;
  uStack_34 = uRam2c6966bc;
  uStack_30 = uRam2c6966c0;
  uStack_2c = uRam2c6966c4;
  uVar5 = *(uint *)((param_2 - 0x7b3) * 4 + 0x2c696e2c);
  if ((uVar5 << 0x19) >> 0x1e == 1) {
    iVar3 = (uVar5 & 0x1f) - 1;
  }
  else {
    iVar3 = (uVar5 & 0x1f) + 0x1e;
  }
  iVar4 = param_4 + aiStack_60[param_3] + -1;
  if (((param_2 & 3) == 0) && (2 < param_3)) {
    iVar4 = param_4 + aiStack_60[param_3];
  }
  if (iVar4 < iVar3) {
    uVar8 = param_2 - 1;
    uVar5 = *(uint *)((param_2 - 0x7b4) * 4 + 0x2c696e2c);
    if ((uVar5 & 0xf00000) == 0) {
      iVar6 = 0xc;
    }
    else {
      iVar6 = 0xd;
    }
    iVar3 = iVar3 - iVar4;
    uVar7 = 0xc;
    iVar4 = hyn_upgrade_firmware(uVar8,iVar6);
    bVar1 = false;
    while (iVar4 < iVar3) {
      iVar3 = iVar3 - iVar4;
      iVar6 = iVar6 + -1;
      if (!bVar1) {
        uVar7 = uVar7 - 1;
      }
      if (uVar7 == (uVar5 << 8) >> 0x1c) {
        bVar1 = (bool)(bVar1 ^ 1);
      }
      iVar4 = hyn_upgrade_firmware(uVar8,iVar6);
    }
    iVar4 = iVar4 - iVar3;
    param_2 = uVar8;
  }
  else {
    iVar4 = iVar4 - iVar3;
    iVar2 = hyn_upgrade_firmware(param_2,1);
    iVar6 = 1;
    iVar3 = 0;
    uVar7 = 1;
    while (iVar2 <= iVar4) {
      iVar4 = iVar4 - iVar2;
      if (uVar7 == (uVar5 << 8) >> 0x1c) {
        if (iVar3 == 0) {
          iVar3 = -1;
        }
        else {
          iVar3 = 0;
          uVar7 = uVar7 + 1;
        }
      }
      else {
        uVar7 = uVar7 + 1;
      }
      iVar6 = iVar6 + 1;
      iVar2 = hyn_upgrade_firmware(param_2,iVar6);
    }
  }
  if (uVar7 == (uint)(*(int *)((param_2 - 0x7b3) * 4 + 0x2c696e2c) << 8) >> 0x1c) {
    uVar5 = uVar7 - iVar6;
    if (uVar5 != 0) {
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 0;
  }
  *param_1 = param_2;
  param_1[1] = uVar7;
  param_1[2] = iVar4 + 1;
  param_1[3] = uVar5;
  return param_1;
}


