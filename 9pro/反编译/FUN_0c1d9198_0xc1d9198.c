// FUN_0c1d9198 @ 0xc1d9198  (thumb)

void FUN_0c1d9198(int param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  short sVar4;
  
  *(undefined2 *)(param_1 + 0x34) = param_4;
  pcVar3 = (char *)(param_2 + -1);
  while( true ) {
    pcVar3 = pcVar3 + 1;
    sVar4 = *(short *)(param_1 + 0x34) + 1;
    if (*pcVar3 == '\0') break;
    if (*pcVar3 == '\n') {
      *(short *)(param_1 + 0x34) = sVar4;
    }
  }
  *(short *)(param_1 + 0x34) = sVar4;
  *(undefined2 *)(param_1 + 0x36) = 0;
  *(undefined2 *)(param_1 + 0x38) = 0;
  iVar2 = func_0x0c434888(param_2);
  if ((*(int *)(param_1 + 0x30) != 0) && (bVar1 = *(byte *)(param_1 + 0x3c), (bVar1 & 0x10) == 0)) {
    FUN_0c1d8498();
    *(uint *)(param_1 + 0x30) = bVar1 & 0x10;
  }
  iVar2 = FUN_0c1d78e8(iVar2 + 1);
  *(int *)(param_1 + 0x30) = iVar2;
  if (iVar2 != 0) {
    FUN_0c0669b4(iVar2,param_2);
    *(byte *)(param_1 + 0x3c) = *(byte *)(param_1 + 0x3c) & 0xef;
    FUN_0c1bb38a(param_1);
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_0c1bb38a();
    }
  }
  return;
}


