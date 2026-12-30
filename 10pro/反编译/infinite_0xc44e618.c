// infinite @ 0xc44e618  (thumb)

void infinite(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c4c86e0(*(undefined4 *)(iRam201101ac + 0x14),0);
  if (iVar1 != 0) {
    if (*(char *)(iRam201101ac + 0x2c) == '\0') {
      func_0x0c4c91b0(*(undefined4 *)(iRam201101ac + 0x14),2);
      func_0x0c4c8d00(iVar1,*(undefined4 *)(iRam201101ac + 8));
      func_0x0c4c91b0(iVar1,0x40000);
      func_0x0c4c9550(iVar1,*(undefined4 *)(iRam201101ac + 0x24));
      uVar2 = FUN_0c44e4a8(iVar1);
      uVar3 = iterations(iVar1);
      func_0x0c4c7c08(iVar1,uVar2,uVar3);
      return;
    }
  }
  return;
}


