// FUN_0c0665d8 @ 0xc0665d8  (thumb)

int FUN_0c0665d8(char *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  param_2 = param_2 + -1;
  pcVar4 = param_1 + param_3;
  while( true ) {
    if (param_1 == pcVar4) {
      return 0;
    }
    cVar2 = *param_1;
    uVar5 = SeApi_Probesector_lower_layer(cVar2,param_2);
    puVar1 = (undefined1 *)((int)((ulonglong)uVar5 >> 0x20) + 1);
    uVar6 = SeApi_Probesector_lower_layer(*puVar1,puVar1);
    param_2 = (int)((ulonglong)uVar6 >> 0x20);
    iVar3 = (int)uVar5 - (int)uVar6;
    if (iVar3 != 0) break;
    if (cVar2 == '\0') {
      return 0;
    }
    param_1 = param_1 + 1;
  }
  return iVar3;
}


