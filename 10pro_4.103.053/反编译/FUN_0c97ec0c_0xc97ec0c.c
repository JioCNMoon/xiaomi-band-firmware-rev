// FUN_0c97ec0c @ 0xc97ec0c  (thumb)

void FUN_0c97ec0c(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 uint param_6,uint param_7,undefined4 param_8,uint param_9,uint param_10,
                 char param_11)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  bool bVar7;
  
  if (((param_11 == '\0') && (param_7 != 0)) && (*(char *)(param_1 + 0x84) == '\0')) {
    uVar6 = param_2[2];
    bVar7 = uVar6 != 0xffffffff;
    if (bVar7) {
      uVar6 = uVar6 + 1;
    }
    if (bVar7) {
      param_2[2] = uVar6;
    }
    if ((uint)(param_5 <= param_2[4]) <= -param_6) {
      param_2[4] = param_5;
    }
    if ((param_2[5] == 0) || (param_6 == 0 && (param_2[5] <= param_5) <= param_6)) {
      param_2[5] = param_5;
    }
    if (*param_2 == 0 && param_2[1] == 0) {
      *param_2 = param_9;
      param_2[1] = param_10;
    }
    if (-param_6 < (uint)(param_5 <= param_7)) {
      uVar6 = param_7 - param_5;
      iVar3 = -param_6 - (uint)(param_7 < param_5);
    }
    else {
      uVar6 = param_5 - param_7;
      iVar3 = param_6 - (param_5 < param_7);
    }
    iVar1 = iVar3 * 3 + (uint)CARRY4(uVar6,uVar6) + (uint)CARRY4(uVar6 * 2,uVar6);
    uVar4 = iVar3 + iVar1 + (iVar1 * 0x20 | uVar6 * 3 >> 0x1b) +
                            (uint)CARRY4(uVar6 * 3,uVar6 * 0x60) + (uint)CARRY4(uVar6 * 99,uVar6);
    uVar2 = (uint)((ulonglong)param_7 * 10 >> 0x20);
    if (uVar2 <= uVar4 && (uint)(uVar6 * 100 <= (uint)((ulonglong)param_7 * 10)) <= uVar2 - uVar4) {
      uVar6 = param_2[3];
      bVar7 = uVar6 != 0xffffffff;
      if (bVar7) {
        uVar6 = uVar6 + 1;
      }
      if (bVar7) {
        param_2[3] = uVar6;
      }
      uVar6 = param_2[7] + (uint)(0x296c5bff < param_2[6]);
      if (uVar6 < param_10 || param_10 - uVar6 < (uint)(param_2[6] + 3600000000 <= param_9)) {
        cVar5 = '\x01';
        param_2[6] = param_9;
        param_2[7] = param_10;
      }
      else {
        if (1 < (byte)param_2[8]) {
          return;
        }
        cVar5 = (byte)param_2[8] + 1;
      }
      *(char *)(param_2 + 8) = cVar5;
      FUN_0ca9dd58(param_5,param_6,1000,0);
      FUN_0c9ef2d8(0x2903,0,0x393a6cfd,0x2ce0f32c,param_4,param_3,0x2ce0f260);
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      param_2[5] = 0;
      *param_2 = param_9;
      param_2[1] = param_10;
    }
  }
  return;
}


