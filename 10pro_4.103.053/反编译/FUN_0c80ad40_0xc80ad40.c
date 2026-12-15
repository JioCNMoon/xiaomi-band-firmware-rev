// FUN_0c80ad40 @ 0xc80ad40  (thumb)

uint FUN_0c80ad40(void)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  
  if (iRam20114170 != 0) {
    uVar1 = func_0x0c595b18(iRam20114170 + 0x68);
    if (iRam20114170 == 0) {
      uVar3 = 0;
    }
    else {
      uVar2 = func_0x0c595b18(iRam20114170 + 0x74);
      uVar3 = (uint)uVar2;
    }
    return (uint)uVar1 | uVar3 << 0x10;
  }
  return 0;
}


