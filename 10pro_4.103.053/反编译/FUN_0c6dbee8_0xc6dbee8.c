// FUN_0c6dbee8 @ 0xc6dbee8  (thumb)

void FUN_0c6dbee8(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auStack_50 [64];
  
  cVar1 = FUN_0c54c948(0x2cc6fb48,0);
  if ((cVar1 != '\0') && (pcVar3 = (char *)ps_record_2(1,0x10), pcVar3 != (char *)0x0)) {
    *pcVar3 = cVar1;
    pcVar3[4] = '\0';
    pcVar3[5] = '\0';
    pcVar3[6] = '\0';
    pcVar3[7] = '\0';
    pcVar3[8] = '\0';
    pcVar3[9] = '\0';
    pcVar3[10] = '\0';
    pcVar3[0xb] = '\0';
    pcVar3[0xc] = -1;
    pcVar3[0xd] = -1;
    pcVar3[0xe] = -1;
    pcVar3[0xf] = -1;
    FUN_0c6e325c(0xc6db2bd,0xc6daafd);
  }
  func_0x0c596e18(auStack_50,0,0x40);
  iVar2 = FUN_0c6e283c(auStack_50,0x40);
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cc702c4,0x2cc6f468,0x2cdd2e10,auStack_50);
    iVar2 = ps_record_2(1,0x4c);
    if (iVar2 != 0) {
      FUN_0ca4ecfc(iVar2,auStack_50,0x40);
      *(undefined4 *)(iVar2 + 0x40) = 0;
      *(undefined4 *)(iVar2 + 0x44) = 0;
      *(undefined4 *)(iVar2 + 0x48) = 0xffffffff;
      FUN_0c6e325c(0xc6dafa5,0xc6da691,iVar2);
      return;
    }
  }
  return;
}


