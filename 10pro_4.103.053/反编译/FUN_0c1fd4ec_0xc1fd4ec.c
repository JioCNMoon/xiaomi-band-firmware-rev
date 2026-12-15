// FUN_0c1fd4ec @ 0xc1fd4ec  (thumb)

undefined4 FUN_0c1fd4ec(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (cRam20100be0 != '\0') {
    return 0x20100be0;
  }
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getCurrentExceptionNumber();
    uVar3 = uVar3 & 0x1f;
  }
  if ((uVar3 == 0) && (cRam20100ddf != '\0')) {
    uVar2 = func_0x0c596e18(0x20100be0,0,0xff);
    FUN_0c54c588(0x2cbd85bc,uVar2,0x2cbd85b4);
    return 0x20100be0;
  }
  return 0x2cbd85a8;
}


