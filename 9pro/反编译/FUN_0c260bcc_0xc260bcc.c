// FUN_0c260bcc @ 0xc260bcc  (thumb)

int FUN_0c260bcc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  
  iVar1 = FUN_0c2606ac(0xc);
  FUN_0c2606ac(1);
  FUN_0c2606ac(2);
  FUN_0c2606ac(3);
  if (iVar1 == 0) {
    uVar3 = 0x2c6b2ba1;
    iVar1 = 0;
  }
  else {
    lVar4 = FUN_0c2606ac(0);
    if (lVar4 == 7) {
      FUN_0c06b0e8(4,0x2c6b4bfa,0x2c6bf31a,0x2c6b6d3c);
      return 0;
    }
    iVar1 = FUN_0c258b74();
    if (iVar1 != 0) {
      uVar2 = 6;
      uVar3 = 0x2c6b4c22;
      goto LAB_0c260c24;
    }
    lVar4 = FUN_0c2606ac();
    if (lVar4 != 2) {
      return 1;
    }
    uVar3 = 0x2c6b4c53;
  }
  uVar2 = 4;
LAB_0c260c24:
  FUN_0c06b0e8(uVar2,uVar3,0x2c6bf31a,0x2c6b6d3c);
  return iVar1;
}


