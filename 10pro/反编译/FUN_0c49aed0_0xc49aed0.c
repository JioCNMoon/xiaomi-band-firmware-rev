// FUN_0c49aed0 @ 0xc49aed0  (thumb)

void FUN_0c49aed0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c9dcf28();
  iVar2 = FUN_0c9e0990();
  iVar3 = FUN_0c31ae94(0x2cb87bfc,0);
  uVar4 = FUN_0c131664(0);
  if (iVar1 == 0) {
    uStack_28 = 0x2cb875b4;
  }
  else {
    uStack_28 = 0x2cba8cc8;
    if (iVar2 == 0) {
      uStack_28 = 0x2cba8ccc;
    }
  }
  uStack_24 = 0x2cb875b4;
  if (iVar3 != 0) {
    uStack_24 = 0x2cc220ec;
  }
  FUN_0c130d20(6,0x2cbab400,0x2cb96350,0x2cd24c34,uStack_28,uStack_24);
  iVar1 = FUN_0c9e4aec();
  FUN_0c9e44d8(0x19,2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),iVar1 - iRam201126e0,&uStack_28,2);
  return;
}


