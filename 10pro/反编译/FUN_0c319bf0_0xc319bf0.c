// FUN_0c319bf0 @ 0xc319bf0  (thumb)

int FUN_0c319bf0(undefined4 param_1,int param_2,int *param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  iVar2 = screen_init(param_2 * 3 + 1);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb5d794,0x2cd04e4c,0x51);
    iVar2 = -0xc;
  }
  else {
    iVar3 = FUN_0c1842f8(iVar2,param_2 * 3,param_4,param_1,param_2);
    if (iVar3 != 0) {
      FUN_0c130d20(3,0x2cb5d7b0,0x2cd04e4c,0x57,iVar3);
      aod_alarm_cb(iVar2);
      return iVar3;
    }
    pcVar5 = (char *)*param_4;
    if (pcVar5 != (char *)0x0) {
      pcVar4 = (char *)(iVar2 + -1);
      do {
        while( true ) {
          pcVar4 = pcVar4 + 1;
          cVar1 = *pcVar4;
          if (cVar1 != '+') break;
          *pcVar4 = '-';
          pcVar5 = (char *)*param_4;
          if (pcVar5 <= pcVar4 + (1 - iVar2)) goto LAB_0c319c60;
        }
        if (cVar1 == '/') {
          *pcVar4 = '_';
          pcVar5 = (char *)*param_4;
        }
        else if (cVar1 == '=') {
          *pcVar4 = '\0';
          break;
        }
      } while (pcVar4 + (1 - iVar2) < pcVar5);
    }
LAB_0c319c60:
    *param_3 = iVar2;
    iVar2 = 0;
  }
  return iVar2;
}


