// FUN_0c0a9adc @ 0xc0a9adc  (thumb)

undefined4 FUN_0c0a9adc(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  code *pcVar5;
  char *pcVar6;
  
  cVar1 = *param_2;
  puVar2 = (undefined4 *)FUN_0c0a9e18(0x20103334);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return 3;
    }
    pcVar6 = (char *)*puVar2;
    if (*pcVar6 == cVar1) break;
    puVar2 = (undefined4 *)FUN_0c0a9e38(0x20103334);
  }
  if ((*(code **)(pcVar6 + 8) != (code *)0x0) &&
     (iVar3 = (**(code **)(pcVar6 + 8))(pcVar6), iVar3 == 0)) {
    return 1;
  }
  pcVar5 = *(code **)(pcVar6 + 0x24);
  if (pcVar5 == (code *)0x0) {
    return 9;
  }
  if (param_2[1] == ':') {
    pcVar4 = param_2 + 2;
  }
  else {
    pcVar4 = param_2 + 1;
  }
  iVar3 = (*pcVar5)(pcVar6,pcVar4,param_2[1],pcVar5,param_4);
  if (iVar3 - 1U < 0xfffffffe) {
    *param_1 = iVar3;
    param_1[1] = (int)pcVar6;
    return 0;
  }
  return 0xc;
}


