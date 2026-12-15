// FUN_0c1ef114 @ 0xc1ef114  (thumb)

undefined4 FUN_0c1ef114(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_3 + 4) == '\x02') {
    if (iRam200fe6ec == 0) {
      return 0;
    }
    uVar2 = FUN_0c34f8a0(iRam200fe6ec,0x200fe6e4,0x1b,*(undefined2 **)(param_3 + 8) + 1,
                         **(undefined2 **)(param_3 + 8));
    return uVar2;
  }
  if (*(char *)(param_3 + 4) != '\x03') {
    uVar2 = FUN_0ca4ef40(3,0,0x2cbd22e8,0x2cbcb8a4,0x2ccbe0f8,0x2cd7b2d8);
    return uVar2;
  }
  if (*(char *)(param_3 + 0xc) == '\0') {
    return param_1;
  }
  if (*(char *)(param_3 + 0xd) != '\x02') {
    return param_1;
  }
  if (iRam200fe6ec == 0) {
LAB_0c1ef0f6:
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_0c1daf18();
    if (iVar1 != 0) {
      uVar2 = FUN_0c1daf68();
      iVar1 = FUN_0c347bf4(0x200fe6e4,uVar2);
      if (iVar1 == 0) goto LAB_0c1ef0f6;
    }
    uVar2 = FUN_0c347c5c(0x200fe6e4);
    FUN_0ca4ef40(6,0,0x2cbd1814,0x2cbcb8a4,0x2ccbe0f8,0x2cd7b370,uVar2);
    uVar2 = FUN_0c34f608(iRam200fe6ec,0x200fe6e4);
  }
  return uVar2;
}


