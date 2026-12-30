// FUN_0c17d92c @ 0xc17d92c  (thumb)

uint FUN_0c17d92c(undefined4 *param_1,int param_2)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  uVar2 = 0;
  uVar5 = 0;
  pbVar7 = (byte *)*param_1;
  while( true ) {
    do {
      pbVar8 = pbVar7 + 1;
      uVar6 = (uint)*pbVar7;
      if (9 < uVar6 - 0x30) {
        *param_1 = pbVar7;
        return uVar2;
      }
      uVar1 = (ulonglong)uVar2;
      uVar3 = (uint)(uVar1 * 10);
      uVar4 = uVar3 - 0x30;
      uVar2 = uVar6 + uVar4;
      uVar5 = uVar5 * 10 + (int)(uVar1 * 10 >> 0x20) + -1 + (uint)(0x2f < uVar3) +
              (uint)CARRY4(uVar6,uVar4);
      pbVar7 = pbVar8;
    } while (uVar5 == 0 && (0x7ffffffe < uVar2) <= uVar5);
    if (param_2 == 0) break;
    uVar2 = 0x7fffffff;
    uVar5 = 0;
  }
  return 0xffffffff;
}


