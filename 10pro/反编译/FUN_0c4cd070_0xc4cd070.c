// FUN_0c4cd070 @ 0xc4cd070  (thumb)

undefined4 FUN_0c4cd070(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uStack_8;
  int iStack_4;
  
  uStack_8 = 0;
  iStack_4 = 0;
  uRam20114914 = 0;
  iRam20114910 = 0;
  xcE(param_1,0x2cbb5368,&uStack_8,&iStack_4);
  uVar1 = uStack_8;
  iVar2 = iStack_4;
  FUN_0c130d20(4,0x2cbb5370,0x2cb7aa24,0x2cd281ec,uStack_8,iStack_4);
  if (cRam20114915 == '\0') {
    return 0xffffffff;
  }
  if (1 < uStack_8) {
    return 0;
  }
  uRam20114914 = 1;
  if (uStack_8 == 0) {
    iRam20114910 = iStack_4;
    if (iStack_4 < 5) {
      iRam20114910 = 5;
    }
  }
  else {
    FUN_0c130d20(4,0x2cbb5398,0x2cb7aa24,0x2cd281ec,uVar1,iVar2);
  }
  FUN_0c130d20(4,0x2cbb53bc,0x2cb7aa24,0x2cd281ec,iRam20114910,iVar2);
  return 1;
}


