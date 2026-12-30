// FUN_0c654470 @ 0xc654470  (thumb)

undefined4 FUN_0c654470(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (piRam20126ee4 == (int *)0x0) {
    piVar4 = (int *)FUN_0c6560d4(0xb78);
    piRam20126ee4 = piVar4;
    if (piVar4 != (int *)0x0) {
      FUN_0c6560fc(piVar4,0,0xb78);
      piVar4 = piRam20126ee4;
      piRam20126ee4[0x8f] = 0xffff;
    }
  }
  else {
    FUN_0c6560fc(piRam20126ee4,0,0xb78);
    piVar4 = piRam20126ee4;
    piRam20126ee4[0x8f] = 0xffff;
  }
  iVar3 = iRam201279c0;
  if ((iRam201279c0 != 0) && (iRam201279bc != 0)) {
    *piVar4 = iRam201279c0;
    iVar2 = iRam201279bc;
    uVar1 = uRam201279b8;
    piVar4[3] = iRam201279bc;
    *(undefined1 *)((int)piVar4 + 0xb75) = uVar1;
    uRam20126eea = 0x304;
    if (iVar2 != 0) {
      uRam20126ee8 = (ushort)((*(ushort *)(iVar3 + 1) & 0xff) << 8) | *(ushort *)(iVar3 + 1) >> 8;
      return 0;
    }
  }
  return 0xff;
}


