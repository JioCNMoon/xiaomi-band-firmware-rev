// FUN_0c3cb248 @ 0xc3cb248  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3cb248(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((cRam200b5e40 == '\0') && (cVar1 = cRam200b5d94, cRam200b5d94 == '\0')) {
    if (cRam200b5e80 == '\0') {
      return;
    }
    gnss_dl_status(0x200b5e84);
    uVar5 = 0x2c75100c;
    uVar4 = 0x2c74f477;
    cRam200b5e80 = cVar1;
  }
  else {
    if (cRam200b5e80 != '\0') {
      return;
    }
    iVar2 = FUN_0c093208(uRam200b5bd0,0x200b5e84,_FUN_0c3cb2b0,&UNK_0c44ea89);
    if (iVar2 < 0) {
      uVar3 = 3;
      uVar5 = 0x2c75105b;
      uVar4 = 0x2c74f422;
      goto LAB_0c3cb278;
    }
    cRam200b5e80 = '\x01';
    uVar4 = 0x2c74f44b;
    uVar5 = 0x2c75105b;
  }
  uVar3 = 6;
LAB_0c3cb278:
  FUN_0c06b0e8(uVar3,uVar4,0x2c6eee02,uVar5);
  return;
}


