// FUN_0c9d22a8 @ 0xc9d22a8  (thumb)

void FUN_0c9d22a8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined8 uVar3;
  
  uRam200ecc95 = 1;
  FUN_0c9d0dc4();
  uRam20127084 = 1;
  iVar1 = FUN_0c9d1168();
  if (iVar1 != 0) {
    FUN_0ca6818c(0x20127088,0);
    uVar3 = FUN_0c9d1168();
    if (((int)uVar3 != 0) &&
       (iVar1 = FUN_0ca42ab0(0x20127088,(int)((ulonglong)uVar3 >> 0x20),0xaa,0,in_r3), iVar1 < 0)) {
      uVar2 = FUN_0c9d1168();
      func_0x0cbbadf0(0x41,0x2ce1663b,uVar2);
    }
  }
  FUN_0c9d11fc(0xc9d1321,1,0);
  uRam20127084 = 0;
  return;
}


