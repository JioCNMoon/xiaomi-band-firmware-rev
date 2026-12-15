// FUN_0c4ab846 @ 0xc4ab846  (thumb)

int FUN_0c4ab846(byte *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  
  switch(param_4) {
  case 0:
  case 1:
  case 2:
    uVar3 = param_2;
    goto LAB_0c4ab85e;
  case 3:
    uVar3 = param_2;
    goto code_r0x0c4ab8a6;
  case 4:
    uVar3 = param_2;
    goto code_r0x0c4ab89e;
  case 5:
  case 6:
    uVar3 = param_2;
    break;
  default:
    uVar3 = *(ushort *)((uint)param_1[9] * 2 + 0x2cdb2f10) + param_2;
  }
  uVar3 = *(ushort *)((uint)param_1[7] * 2 + 0x2cdb2f10) + uVar3;
code_r0x0c4ab89e:
  uVar3 = *(ushort *)((uint)param_1[6] * 2 + 0x2cdb2f10) + uVar3;
code_r0x0c4ab8a6:
  uVar3 = *(ushort *)((uint)param_1[5] * 2 + 0x2cdb2f10) + uVar3;
LAB_0c4ab85e:
  uVar3 = (uint)*(ushort *)((uint)(byte)(param_1[2] + 2) * 2 + 0x2cdb2f10) +
          (uint)*(ushort *)((uint)*param_1 * 2 + 0x2cdb2f10) + uVar3;
  if ((((uVar3 < 0x2a1) && (*(byte *)(uVar3 + 0x2cdb2c6c) == param_2)) &&
      (pbVar2 = *(byte **)(uVar3 * 8 + 0x2cdb1764), (uint)*pbVar2 == (uint)*param_1)) &&
     (iVar1 = FUN_0ca4ed90(param_1 + 1,pbVar2 + 1,param_2 - 1), iVar1 == 0)) {
    return uVar3 * 8 + 0x2cdb1764;
  }
  return 0;
}


