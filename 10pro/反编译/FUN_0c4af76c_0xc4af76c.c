// FUN_0c4af76c @ 0xc4af76c  (FUN_0c3a2658)

void FUN_0c4af76c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [48];
  
  if (iRam20113448 != 0) {
    func_0x0c4af150();
    func_0x0c4c8980(auStack_40,0,0x30);
    iVar1 = func_0x0c9e065c();
    if (iVar1 == 0) {
      func_0x0c4af4b4(auStack_40);
    }
    else {
      iVar1 = func_0x0c9dcf28();
      if (iVar1 == 0) {
        uVar2 = 0x2cbab014;
      }
      else {
        uVar2 = 0x2cbaecf0;
      }
      uVar2 = func_0x0c125c38(uVar2);
      func_0x0c12a8bc(auStack_40,0x30,0x2cb417c4,uVar2);
    }
    func_0x0c408b40(*(undefined4 *)(iRam20113448 + 8),auStack_40);
    iVar1 = func_0x0c3fb834();
    if (iVar1 != 0) {
      uVar3 = *(undefined4 *)(iRam20113448 + 8);
      uVar2 = func_0x0c125c38(0x2cb96348);
      func_0x0c48c058(uVar3,0x11c,0x2010cf28,uVar2);
      uVar3 = *(undefined4 *)(iRam20113448 + 8);
      uVar2 = func_0x0c125c38(0x2cb96348);
      func_0x0c48c194(uVar3,0x11c,uVar2,auStack_40);
    }
  }
  return;
}


