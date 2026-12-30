// FUN_0c5807e4 @ 0xc5807e4  (thumb)

void FUN_0c5807e4(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = func_0x0c4c8ce8();
  iVar4 = 0;
  do {
    iVar3 = FUN_0c408c60(*(undefined4 *)(iRam2011d628 + iVar4 * 4 + 4));
    iVar5 = iVar4 + 1;
    if (iVar2 == iVar3) {
      if (cRam2011d63c == '\0') {
        cRam2011d638 = (char)iVar5;
      }
      else if (cRam2011d63c == '\x01') {
        cRam2011d639 = (char)iVar4 + '\x01';
      }
      FUN_0c130d20(6,0x2cbdf08c,0x2cbde740,0x2cd3b100,iVar5);
      break;
    }
    iVar4 = iVar5;
  } while (iVar5 != 5);
  iVar4 = *(int *)(iRam2011d628 + 0x18);
  if (iVar4 != 0) {
    cVar1 = cRam2011d638;
    if (((cRam2011d63c != '\0') && (cVar1 = cRam2011d639, cRam2011d63c != '\x01')) ||
       (cVar1 == '\0')) {
      func_0x0c4c91b0(iVar4,2);
      FUN_0c9884ec(*(undefined4 *)(iRam2011d628 + 0x18),0x2cbdf000);
      return;
    }
    func_0x0c4c8960(iVar4,2);
    FUN_0c9884ec(*(undefined4 *)(iRam2011d628 + 0x18),0x2cbdefdc);
  }
  return;
}


