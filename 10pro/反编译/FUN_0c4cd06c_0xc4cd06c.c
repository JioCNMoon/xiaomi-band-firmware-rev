// FUN_0c4cd06c @ 0xc4cd06c  (thumb)

undefined4 FUN_0c4cd06c(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uStack_20;
  int iStack_1c;
  
  uStack_20 = 0;
  iStack_1c = 0;
  uRam20114914 = 0;
  iRam20114910 = 0;
  xcE(param_1,0x2cbb5368,&uStack_20,&iStack_1c);
  uVar1 = uStack_20;
  iVar2 = iStack_1c;
  FUN_0c130d20(4,0x2cbb5370,0x2cb7aa24,0x2cd281ec,uStack_20,iStack_1c);
  if (cRam20114915 == '\0') {
    return 0xffffffff;
  }
  if (1 < uStack_20) {
    return 0;
  }
  uRam20114914 = 1;
  if (uStack_20 == 0) {
    iRam20114910 = iStack_1c;
    if (iStack_1c < 5) {
      iRam20114910 = 5;
    }
  }
  else {
    FUN_0c130d20(4,0x2cbb5398,0x2cb7aa24,0x2cd281ec,uVar1,iVar2);
  }
  FUN_0c130d20(4,0x2cbb53bc,0x2cb7aa24,0x2cd281ec,iRam20114910,iVar2);
  return 1;
}


