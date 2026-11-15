//  @ 0xc3ee648  (thumb)

undefined4 FUN_0c3ee648(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = func_0x0c485d68();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar1 = func_0x0c48660c((int)uVar3,uVar2);
  if (iVar1 == 0) {
    func_0x0c48632c((int)uVar3,uVar2);
    uVar2 = func_0x0c4866c8();
  }
  else {
    uVar2 = 0x7fc00000;
  }
  return uVar2;
}


