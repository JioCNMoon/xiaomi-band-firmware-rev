// FUN_0c759964 @ 0xc759964  (thumb)

void FUN_0c759964(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint extraout_r1;
  uint uVar2;
  char *pcVar3;
  code *pcVar4;
  
  if ((param_2 == 0) && (pcVar3 = *(char **)(param_3 + 8), *pcVar3 == '\0')) {
    uVar1 = (byte)pcVar3[4] - 1 & 0xff;
    uVar2 = (byte)pcVar3[5] - 1 & 0xff;
    if (2 < uVar1) {
      uVar1 = 0;
    }
    if (2 < uVar2) {
      uVar2 = 0;
    }
    if (*(char *)(param_1 + 6) == '\0') goto LAB_0c75998e;
LAB_0c7599ac:
    pcVar4 = pcRam2013c258;
    if (pcRam2013c258 == (code *)0x0) {
      status_init(param_1,uVar1,uVar2,0,param_4);
      return;
    }
  }
  else {
    uVar1 = 0;
    uVar2 = uVar1;
    if (*(char *)(param_1 + 6) != '\0') goto LAB_0c7599ac;
LAB_0c75998e:
    pcVar4 = pcRam2013c224;
    if (pcRam2013c224 == (code *)0x0) goto LAB_0c75999a;
  }
  (*pcVar4)(param_1);
  uVar1 = extraout_r1;
LAB_0c75999a:
  status_init(param_1,uVar1);
  return;
}


