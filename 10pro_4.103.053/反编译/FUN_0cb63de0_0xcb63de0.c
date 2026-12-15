// FUN_0cb63de0 @ 0xcb63de0  (thumb)

int FUN_0cb63de0(int param_1,undefined4 param_2,undefined1 *param_3,uint param_4,ushort param_5)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  
  uVar6 = (uint)param_5;
  iVar1 = func_0x0cbbb1f8();
  FUN_0ca468b8(iVar1 + param_1,0x2cd1da20,param_2,param_4);
  if ((param_4 != 0) && (uVar6 != 0)) {
    if (param_4 <= uVar6) {
      uVar6 = param_4;
    }
    iVar1 = func_0x0cbbb1f8(param_1);
    puVar7 = param_3 + 1;
    FUN_0ca468b8(iVar1 + param_1,0x2cd1da2c,*param_3);
    if (puVar7 < param_3 + uVar6) {
      do {
        iVar1 = func_0x0cbbb1f8(param_1);
        puVar8 = puVar7 + 1;
        FUN_0ca468b8(iVar1 + param_1,0x2cd1d77c,*puVar7);
        puVar7 = puVar8;
      } while (param_3 + uVar6 != puVar8);
    }
    if (uVar6 < param_4) {
      FUN_0ca4ee80(param_1,0x2cc1b65c);
    }
  }
  iVar1 = func_0x0cbbb1f8();
  pcVar3 = (char *)(param_1 + iVar1);
  if (cRam2cbefbd8 != '\0') {
    pcVar2 = (char *)0x2cbefbd8;
    pcVar4 = pcVar3;
    cVar5 = cRam2cbefbd8;
    do {
      pcVar3 = pcVar4 + 1;
      *pcVar4 = cVar5;
      pcVar2 = pcVar2 + 1;
      cVar5 = *pcVar2;
      pcVar4 = pcVar3;
    } while (cVar5 != '\0');
  }
  *pcVar3 = '\0';
  return param_1;
}


