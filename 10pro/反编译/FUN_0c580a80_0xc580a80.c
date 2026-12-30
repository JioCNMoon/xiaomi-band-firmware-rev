// FUN_0c580a80 @ 0xc580a80  (thumb)

void FUN_0c580a80(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  if (cRam2011d63c == '\0') {
    FUN_0c130d20(6,0x2cbdf0f8,0x2cbde740,0x2cd3b14c);
    cRam2011d63c = '\x01';
    if ((iRam2011d624 != 0) && (iRam2011d628 != 0)) {
      FUN_0c5808a0();
      return;
    }
  }
  else if (cRam2011d63c == '\x01') {
    FUN_0c130d20(6,0x2cbdf114,0x2cbde740,0x2cd3b14c);
    iVar2 = FUN_0c57a6ac();
    uVar3 = FUN_0c131664(0);
    uVar1 = uRam2011d638;
    *(undefined4 *)(iVar2 + 0x93) = *(undefined4 *)(iVar2 + 0x2d);
    *(undefined2 *)(iVar2 + 0x9b) = uVar1;
    *(undefined4 *)(iVar2 + 0x97) = uVar3;
    FUN_0c130d20(6,0x2cbdf140,0x2cbde740,0x2cd3b124,uVar3);
    uVar4 = (uint)*(byte *)(iVar2 + 0x9c);
    uVar5 = (uint)*(byte *)(iVar2 + 0x9b);
    FUN_0c130d20(6,0x2cbdf154,0x2cbde740,0x2cd3b124,uVar5,uVar4);
    iVar2 = FUN_0c56872c(iVar2,0xa1);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cbdf178,0x2cbde740,0x2cd3b124,uVar5,uVar4);
    }
    FUN_0c57acac(6);
    cRam2011d63c = 0;
    uRam2011d638 = 0;
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_40 = 0xc0005;
    (*pcRam200eb6e4)(auStack_44);
    return;
  }
  return;
}


