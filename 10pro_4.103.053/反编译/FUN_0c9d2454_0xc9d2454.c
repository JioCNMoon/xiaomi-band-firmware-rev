// FUN_0c9d2454 @ 0xc9d2454  (thumb)

undefined4 FUN_0c9d2454(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_58 [76];
  
  func_0x0cbbb2f8();
  iVar1 = iRam200ecc78;
  func_0x0cbbae18();
  iVar2 = FUN_0c9ff458(0x200ecb38,auStack_58,0xffffffff);
  if ((iVar2 == 0) || (iRam200ecc80 != 0)) {
    uVar3 = 1;
  }
  else if (iVar1 < 1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


