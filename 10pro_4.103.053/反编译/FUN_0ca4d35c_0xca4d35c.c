// FUN_0ca4d35c @ 0xca4d35c  (thumb)

char * FUN_0ca4d35c(undefined4 param_1,undefined4 param_2,char *param_3,uint param_4)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  undefined8 uVar9;
  
  uVar9 = CONCAT44(param_2,param_1);
  uVar1 = (int)param_4 >> 0x1f;
  uVar8 = param_4;
  if ((int)(param_4 << 0x16) < 0) {
    uVar8 = param_4 & 0xfffffdff;
    do {
      uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
      uVar5 = (uint)uVar9;
      uVar4 = uVar8;
      uVar9 = FUN_0ca9dd58(uVar5,uVar6,uVar8,uVar1,param_4);
      uVar3 = uVar4;
      if ((int)uVar4 < 10) {
        uVar3 = uVar4 + 0x30;
      }
      cVar2 = (char)uVar3;
      if (9 < (int)uVar4) {
        cVar2 = cVar2 + '7';
      }
      pcVar7 = param_3 + 1;
      *param_3 = cVar2;
      param_3 = pcVar7;
    } while (uVar1 < uVar6 || uVar6 - uVar1 < (uint)(uVar8 <= uVar5));
    return pcVar7;
  }
  do {
    uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar5 = (uint)uVar9;
    uVar4 = param_4;
    uVar9 = FUN_0ca9dd58(uVar5,uVar6,param_4,uVar1,uVar8);
    uVar3 = uVar4;
    if ((int)uVar4 < 10) {
      uVar3 = uVar4 + 0x30;
    }
    cVar2 = (char)uVar3;
    if (9 < (int)uVar4) {
      cVar2 = cVar2 + 'W';
    }
    pcVar7 = param_3 + 1;
    *param_3 = cVar2;
    param_3 = pcVar7;
  } while (uVar1 < uVar6 || uVar6 - uVar1 < (uint)(param_4 <= uVar5));
  return pcVar7;
}


