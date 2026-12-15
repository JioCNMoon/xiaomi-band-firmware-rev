// FUN_0cb20290 @ 0xcb20290  (thumb)

undefined4 FUN_0cb20290(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam20149fcd == '\0') {
    uVar3 = uRam200ef658;
    FUN_0cb2a138(0x2cd14a2c,0x2cbbff2c,0x2cd13724,0x2ce92db8,0x310,uRam200ef658);
    iVar1 = FUN_0cb255ca(uRam200ef658);
    if (iVar1 == 0) {
      FUN_0cb2a138(0x2cd14a60,0x2cd11cc8,0x2cd13724,0x2ce92db8,0x313,uVar3);
      uVar3 = 0x1e;
    }
    else {
      FUN_0cb25606(iVar1,0x200ef65c,uRam200ef658,uRam200ef658);
      iVar2 = FUN_0cb28834(iVar1,0x2ccef414,0x2ccef414,0x2cbee568,0);
      FUN_0cb25612(iVar1);
      if (iVar2 == 0) {
        cRam20149fcd = '\x01';
        uVar3 = 0;
      }
      else {
        FUN_0cb2a138(0x2cd14a9c,0x2cd11cc8,0x2cd13724,0x2ce92db8,0x31c,iVar2);
        uVar3 = 99;
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


