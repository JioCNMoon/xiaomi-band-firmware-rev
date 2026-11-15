//  @ 0xc21d17c  (thumb)

void FUN_0c21d17c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar2 = iRam200cadd8;
  iVar1 = func_0x0c1c073c(*(undefined4 *)(iRam200cadd8 + 0x14),0);
  iVar2 = *(int *)(iVar2 + 0x1c);
  if (((iVar1 == 0) || (iVar2 == 0)) || (*(char *)(iVar2 + 4) != '\x01')) {
    FUN_0c21ce40();
  }
  else {
    if (*(int *)(iVar2 + 0x2c) != 0) {
      func_0x0c1c0ad4(*(int *)(iVar2 + 0x2c),10,0);
    }
    iVar3 = *(int *)(iVar2 + 0x24);
    if (iVar3 != 0) {
      func_0x0c1c0ad4(iVar3,3,iVar2);
    }
    *(int *)(iVar2 + 0x24) = iVar1;
    *(int *)(iVar2 + 0x28) = iVar3;
    func_0x0c1c0ad4(iVar1,1,iVar2);
    func_0x0c1c1158(iVar1,&UNK_0c29d0c5,0);
    iVar2 = iRam200cadd8;
    uVar4 = func_0x0c3e1a1c();
    *(undefined8 *)(iVar2 + 0x30) = uVar4;
  }
  return;
}


