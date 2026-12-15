// FUN_0ca36270 @ 0xca36270  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca2f2c4) */

void FUN_0ca36270(undefined4 param_1,byte *param_2,undefined4 *param_3,int param_4)

{
  byte *pbVar1;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar2;
  
  uVar4 = param_3[2];
  *(uint *)(param_2 + 8) = uVar4;
  uVar3 = param_3[8];
  *(undefined4 *)param_2 = uVar3;
  uVar6 = param_3[3];
  *(undefined4 *)(param_2 + 0xc) = uVar6;
  uVar5 = param_3[1];
  *(uint *)(param_2 + 4) = uVar5;
  if (((param_3[2] == 0) && (param_3[9] != 0)) &&
     ((*(char *)(param_3 + 0xd) != '\x01' ||
      ((-1 < (int)param_3[0xe] && (param_3[0xf] & 0x7fffffff) == 0) && -1 < (int)param_3[0xf])))) {
    uVar7 = param_3[10];
    uVar4 = uVar7 | 0x80000000;
    *(uint *)(param_2 + 8) = uVar4;
    if (param_3[0xb] != 0) {
      uVar4 = uVar7 | 0xc0000000;
      *(uint *)(param_2 + 8) = uVar4;
    }
    if (param_3[0xc] != 0) {
      uVar4 = uVar4 | 0x20000000;
      *(uint *)(param_2 + 8) = uVar4;
    }
    *(uint *)(param_2 + 4) = uVar5 & 0xfffffff;
    uVar5 = uVar5 & 0xfffffff | (uint)*(byte *)(param_3 + 0xd) << 0x1c;
    *(uint *)(param_2 + 4) = uVar5;
    if (*(char *)(param_3 + 0xd) == '\x04') {
      uVar6 = param_3[0x10];
      *(undefined4 *)(param_2 + 0xc) = uVar6;
    }
    else if (*(char *)(param_3 + 0xd) == '\x01') {
      uVar6 = param_3[0xe];
      *(undefined4 *)(param_2 + 0xc) = uVar6;
    }
    else {
      uVar6 = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0;
    }
  }
  if ((iRam200ee68c << 0x11 < 0) &&
     (FUN_0ca4ef40(6,0,0x2ccfb410,uVar5,uVar4,uVar6,uVar3), iRam200ee68c << 0x11 < 0)) {
    FUN_0ca4ef40(6,0,0x2ccfb444,*(undefined1 *)(param_3 + 4),param_3[5],*param_3,param_3[1],
                 param_3[2],param_3[3],param_3[6],param_3[7],param_3[8]);
  }
  FUN_0ca2f460(param_1,param_2);
  if (param_4 == 0) {
    return;
  }
  uVar4 = 0;
  uVar7 = 0;
  uVar8 = 0;
  uVar5 = 0;
  pbVar2 = param_2;
  do {
    pbVar1 = pbVar2 + 1;
    if ((*(byte *)(*pbVar2 + 0x2ce274c4) & 1) != 0) {
      uVar4 = uVar4 ^ uVar5;
      uVar7 = ~(uVar7 ^ uVar5);
    }
    uVar8 = uVar8 ^ *(byte *)(*pbVar2 + 0x2ce274c4);
    uVar5 = uVar5 + 1;
    pbVar2 = pbVar1;
  } while (param_2 + 0x10 != pbVar1);
  *(uint *)(param_2 + 0x14) = uVar4;
  *(uint *)(param_2 + 0x18) = uVar7;
  param_2[0x10] = (byte)(uVar8 >> 2);
  return;
}


