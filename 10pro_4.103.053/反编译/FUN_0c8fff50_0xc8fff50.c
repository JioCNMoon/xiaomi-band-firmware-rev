// FUN_0c8fff50 @ 0xc8fff50  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8ff804) */

uint FUN_0c8fff50(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = FUN_0c54c588(0x2ccd6bfc,0x201194a0,0x2cc44488);
  if (iVar3 < 0) {
    FUN_0ca4ef40(6,0,0x2ccd6ea4,0x2ccd6b9c,0x2ce05758,iVar3);
    iVar3 = FUN_0c8ff6a8(0x2cc44488);
    if (iVar3 == 0) {
      FUN_0c8ff6a8(0x2cd0f1e4);
    }
  }
  else {
    iVar3 = (**(code **)(iRam200eb21c + 0x58))(0x201194a0);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd6ebc,0x2ccd6b9c,0x2ce05758,0x201194a0);
    }
    FUN_0ca4ef40(6,0,0x2ccd6ee4,0x2ccd6b9c,0x2ce05758,0x201194a0);
  }
  iVar3 = FUN_0c54c588(0x2ccd6c34,0x201193a0,0x2cc4ae1c);
  if (-1 < iVar3) {
    iVar3 = (**(code **)(iRam200eb21c + 0x58))(0x201193a0);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd6f30,0x2ccd6b9c,0x2ce05758,0x201193a0);
    }
    uVar4 = FUN_0ca4ef40(6,0,0x2ccd6ee4,0x2ccd6b9c,0x2ce05758,0x201193a0);
    return uVar4;
  }
  FUN_0ca4ef40(6,0,0x2ccd6f10,0x2ccd6b9c,0x2ce05758,iVar3);
  uVar4 = FUN_0c8ff780(0x2cc4ae1c);
  if (uVar4 != 0) {
    return uVar4;
  }
  iVar3 = func_0x0c597140(0x2cd0f1e4,0x2cd0f1e4);
  if (iVar3 != 0) {
    iVar3 = (**(code **)(iRam200eb21c + 0x58))(0x2cd0f1e4);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc85384,0x2ccd6b9c,0x2ce0572c,0x2cd0f1e4);
      return 0;
    }
    iVar2 = func_0x0c597140(0x201193a0,0x2cd0f1e4);
    if (iVar2 == 0) {
      FUN_0ca4ef40(6,0,0x2ccd6c14,0x2ccd6b9c,0x2ce0572c,0x2cd0f1e4);
      return 1;
    }
    FUN_0ca4ef40(6,0,0x2ccd6be0,0x2ccd6b9c,0x2ce0572c,*(undefined2 *)(iVar3 + 0x16),0x2cd0f1e4);
  }
  cVar1 = func_0x0c5975d8(0x2cd0f1e4);
  iVar3 = FUN_0c54c4dc(0x2ccd6c34,0x2cd0f1e4);
  FUN_0ca4ee20(0x201193a0,0x2cd0f1e4,cVar1 + '\x01');
  return (uint)(iVar3 == 0);
}


