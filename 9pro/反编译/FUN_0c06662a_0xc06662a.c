// FUN_0c06662a @ 0xc06662a  (thumb)

char * FUN_0c06662a(char *param_1,char *param_2)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar3 = func_0x0c434888(param_2);
  if (*param_2 != '\0') {
    bVar2 = SeApi_Probesector_lower_layer();
    pcVar1 = param_1;
    do {
      do {
        param_1 = pcVar1;
        if (*param_1 == '\0') {
          return (char *)0x0;
        }
        uVar4 = SeApi_Probesector_lower_layer();
        pcVar1 = param_1 + 1;
      } while (bVar2 != uVar4);
      uVar4 = func_0x0c434888(param_1);
      if (uVar4 < uVar3) {
        return (char *)0x0;
      }
      iVar5 = FUN_0c0665d8(param_1,param_2,uVar3);
    } while (iVar5 != 0);
  }
  return param_1;
}


