//  @ 0xc217f6c  (thumb)

void FUN_0c217f6c(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = iRam200cadd8;
  uVar5 = *(undefined4 *)(iRam200cadd8 + 0x14);
  iVar4 = func_0x0c1c073c(uVar5,0);
  if ((iVar4 != 0) && (*(char *)(iVar1 + 0x2c) == '\0')) {
    func_0x0c1bbaba(uVar5,2);
    func_0x0c1c2840(iVar4,*(undefined4 *)(iRam200cadd8 + 8));
    func_0x0c1bbaba(iVar4,0x40000);
    func_0x0c1c0ed0(iVar4,*(undefined4 *)(iRam200cadd8 + 0x24));
    sVar2 = FUN_0c217eb4(iVar4);
    sVar3 = FUN_0c217edc(iVar4);
    func_0x0c1baf42(iVar4,(int)sVar2,(int)sVar3);
  }
  return;
}


