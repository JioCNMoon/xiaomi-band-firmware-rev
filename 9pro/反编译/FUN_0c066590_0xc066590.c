// FUN_0c066590 @ 0xc066590  (thumb)

void FUN_0c066590(int param_1,int param_2)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  param_2 = param_2 + -1;
  pcVar4 = (char *)(param_1 + -1);
  do {
    pcVar4 = pcVar4 + 1;
    cVar2 = *pcVar4;
    uVar5 = SeApi_Probesector_lower_layer(cVar2,param_2);
    iVar3 = (int)uVar5;
    puVar1 = (undefined1 *)((int)((ulonglong)uVar5 >> 0x20) + 1);
    uVar5 = SeApi_Probesector_lower_layer(*puVar1,puVar1);
    param_2 = (int)((ulonglong)uVar5 >> 0x20);
    if (iVar3 != (int)uVar5) {
      return;
    }
  } while (cVar2 != '\0');
  return;
}


