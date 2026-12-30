// FUN_0c483b4a @ 0xc483b4a  (thumb)

void FUN_0c483b4a(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c48506c();
  FUN_0c130d20(6,0x2cba5e50,0x2cba4d94,0x2cd23894,uVar1);
  iVar2 = FUN_0c48506c();
  uRam201116e4 = iVar2 != 3;
  if ((bool)uRam201116e4) {
    FUN_0c130d20(6,0x2cba5e74,0x2cba4d94,0x2cd23894,uVar1);
  }
  else {
    FUN_0c9fe9b4(0x2cba5eb0,0x2cba5e98);
    iVar2 = FUN_0c485e48();
    if (iVar2 != 0) {
      FUN_0c9a40c8(*(undefined4 *)(iVar2 + 8),0);
      FUN_0c9a40c8(*(undefined4 *)(iVar2 + 0x10),0);
    }
    iVar2 = FUN_0c485090();
    if (iVar2 != 0) {
      FUN_0c9a40c8(*(undefined4 *)(iVar2 + 8),0);
      FUN_0c9a40c8(*(undefined4 *)(iVar2 + 0x10),0);
    }
    iVar2 = FUN_0c4852b0();
    if (iVar2 != 0) {
      FUN_0c9a40c8(*(undefined4 *)(iVar2 + 8),0);
      FUN_0c9a40c8(*(undefined4 *)(iVar2 + 0x10),0);
    }
  }
  return;
}


