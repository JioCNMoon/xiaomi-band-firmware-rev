// FUN_0c5f3b20 @ 0xc5f3b20  (thumb)

int FUN_0c5f3b20(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 auStack_14 [2];
  
  iVar1 = FUN_0c5f3878(auStack_14);
  if (iVar1 != 0) {
    uVar3 = FUN_0c67ddfc(auStack_14[0]);
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    FUN_0c5ed29c(0x2cbfe0e4,uVar2,(int)uVar3,uVar2);
    return iVar1;
  }
  FUN_0c5ed29c(0x2cbfe0c8);
  return 0;
}


