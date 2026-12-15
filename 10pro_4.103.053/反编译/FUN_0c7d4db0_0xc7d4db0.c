// FUN_0c7d4db0 @ 0xc7d4db0  (thumb)

void FUN_0c7d4db0(undefined4 param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = iRam2011213c;
  if (param_2 != 0x12) {
    return;
  }
  if ((iRam2011213c != 0) && (iVar4 = *(int *)(iRam2011213c + 4), iVar4 != 0)) {
    piVar1 = (int *)(iRam2011213c + 0xc);
    *(undefined1 *)(iRam2011213c + 0x24) = 0;
    if (*piVar1 != 0) {
      func_0x0c596ec8();
      iVar3 = iRam2011213c;
      *(undefined4 *)(iRam2011213c + 0xc) = 0;
    }
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    func_0x0c5972e8(iVar4);
    FUN_0c7d32f8(iVar4);
    if ((*(char *)(iRam2011213c + 0x25) != '\0') && (*(int *)(iRam2011213c + 0xc) != 0)) {
      func_0x0c596148();
      func_0x0c595c88(*(undefined4 *)(iRam2011213c + 0xc));
    }
    iVar3 = iRam2011213c;
    *(undefined1 *)(iRam2011213c + 0x24) = 1;
    cVar2 = func_0x0c596100(iVar4,0,0x27);
    if (cVar2 == '\x01') {
      if (cRam20104fc8 == '\0') {
        cRam20104fc8 = '\x01';
        uRam20104fca = func_0x0c596978(&UNK_0c5f7f59);
      }
      (*(code *)0x2c5cf9)(iVar4,uRam20104fca,0,iVar3);
      return;
    }
  }
  return;
}


