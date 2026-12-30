// FUN_0c0d4916 @ 0xc0d4916  (thumb)

int FUN_0c0d4916(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined8 uVar3;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = in_r3;
  iVar1 = FUN_0c453c60(auStack_14);
  if (iVar1 == 0) {
    FUN_0c0d2228(0x2c63c05c);
  }
  else {
    uVar3 = FUN_0c486028(auStack_14[0]);
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    FUN_0c0d2228(0x2c63c076,uVar2,(int)uVar3,uVar2);
  }
  return iVar1;
}


