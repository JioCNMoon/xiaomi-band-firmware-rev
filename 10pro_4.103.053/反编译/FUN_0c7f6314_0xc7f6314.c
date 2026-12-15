// FUN_0c7f6314 @ 0xc7f6314  (thumb)

undefined4 FUN_0c7f6314(undefined4 param_1,undefined1 *param_2,uint param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  byte abStack_80 [32];
  char acStack_60 [72];
  
  pcVar1 = (char *)FUN_0c901054();
  if ((((param_2 != (undefined1 *)0x0) && (1 < param_3)) && (*param_2 = 0, pcVar1 != (char *)0x0))
     && ((pcVar1[0x20] != '\0' && (*pcVar1 != '\0')))) {
    FUN_0ca4ecfc(acStack_60,pcVar1 + 0x20,0x48);
    if (acStack_60[0] == '\0') {
      pcVar7 = acStack_60;
    }
    else {
      pcVar5 = acStack_60;
      pcVar7 = pcVar5;
      do {
        while (acStack_60[0] == ':') {
          pcVar5 = pcVar5 + 1;
          acStack_60[0] = *pcVar5;
          if (acStack_60[0] == '\0') goto LAB_0c7f6372;
        }
        pcVar6 = pcVar7 + 1;
        *pcVar7 = acStack_60[0];
        pcVar5 = pcVar5 + 1;
        acStack_60[0] = *pcVar5;
        pcVar7 = pcVar6;
      } while (acStack_60[0] != '\0');
    }
LAB_0c7f6372:
    *pcVar7 = '\0';
    FUN_0ca4ec80(acStack_60,pcVar1,0x48);
    FUN_0ca4ec80(acStack_60,0x2cca7934,0x48);
    uVar2 = func_0x0c5975d8(acStack_60);
    iVar3 = FUN_0ca8df80(acStack_60,uVar2,abStack_80,0);
    if (iVar3 == 0) {
      param_3 = param_3 - 1;
      if (0x1f < param_3) {
        param_3 = 0x20;
      }
      pcVar1 = param_2 + -1;
      pbVar4 = abStack_80;
      do {
        pcVar1 = pcVar1 + 1;
        *pcVar1 = *pbVar4 % 10 + 0x30;
        pbVar4 = pbVar4 + 1;
      } while (pcVar1 != param_2 + (param_3 - 1));
      param_2[param_3] = 0;
      FUN_0ca4ef40(6,0,0x2cca795c,0x2cc85440,0x2cde99d4);
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2cca793c,0x2cc85440,0x2cde99d4);
  }
  return 0;
}


