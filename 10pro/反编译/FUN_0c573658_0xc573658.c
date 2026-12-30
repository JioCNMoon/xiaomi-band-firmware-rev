// FUN_0c573658 @ 0xc573658  (thumb)

void FUN_0c573658(int *param_1)

{
  char *pcVar1;
  char cVar2;
  
  if ((*param_1 == 0x30001) && (iRam2011d244 != 0)) {
    pcVar1 = (char *)FUN_0c56d184();
    if (*pcVar1 == '\x01') {
      isArray(*(undefined4 *)(iRam2011d248 + 0xc),1);
      func_0x0c4c91b0(*(undefined4 *)(iRam2011d248 + 0x10),1);
    }
    else {
      isArray(*(undefined4 *)(iRam2011d248 + 0xc),0);
      func_0x0c4c8960(*(undefined4 *)(iRam2011d248 + 0x10),1);
    }
    cVar2 = pcVar1[1];
    if (cVar2 != '\x01') {
      cVar2 = '\0';
    }
    isArray(*(undefined4 *)(iRam2011d248 + 0x10),cVar2);
  }
  return;
}


