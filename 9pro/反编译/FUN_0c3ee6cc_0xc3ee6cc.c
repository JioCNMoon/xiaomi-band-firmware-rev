//  @ 0xc3ee6cc  (thumb)

undefined4 FUN_0c3ee6cc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = func_0x0c4865f8();
  if (iVar2 == 0) {
    FUN_0c3ee4c0();
  }
  uVar3 = func_0x0c485d6c();
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar2 = func_0x0c48660c((int)uVar3,uVar1);
  if (iVar2 == 0) {
    func_0x0c48632c((int)uVar3,uVar1);
    uVar1 = func_0x0c4866c8();
  }
  else {
    uVar1 = 0x7fc00000;
  }
  return uVar1;
}


