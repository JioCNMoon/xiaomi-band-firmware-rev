// FUN_0c17d92e @ 0xc17d92e  (thumb)

uint FUN_0c17d92e(undefined4 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  uVar4 = param_4;
  pbVar6 = (byte *)*param_1;
  while( true ) {
    do {
      pbVar7 = pbVar6 + 1;
      uVar5 = (uint)*pbVar6;
      if (9 < uVar5 - 0x30) {
        *param_1 = pbVar6;
        return param_4;
      }
      uVar1 = (ulonglong)param_4;
      uVar2 = (uint)(uVar1 * 10);
      uVar3 = uVar2 - 0x30;
      param_4 = uVar5 + uVar3;
      uVar4 = uVar4 * 10 + (int)(uVar1 * 10 >> 0x20) + -1 + (uint)(0x2f < uVar2) +
              (uint)CARRY4(uVar5,uVar3);
      pbVar6 = pbVar7;
    } while (uVar4 == 0 && (0x7ffffffe < param_4) <= uVar4);
    if (param_2 == 0) break;
    param_4 = 0x7fffffff;
    uVar4 = 0;
  }
  return 0xffffffff;
}


