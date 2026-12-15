// FUN_0c6e0170 @ 0xc6e0170  (thumb)

undefined4 FUN_0c6e0170(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  if (iRam20109588 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0ca61a5c(1,&uStack_20);
    iStack_18 = (param_1 % 1000) * 1000000 + iStack_18;
    bVar3 = CARRY4(param_1 / 1000,uStack_20);
    uStack_20 = param_1 / 1000 + uStack_20;
    iStack_1c = iStack_1c + (uint)bVar3;
    if (999999999 < iStack_18) {
      bVar3 = 0xfffffffe < uStack_20;
      uStack_20 = uStack_20 + 1;
      iStack_1c = iStack_1c + (uint)bVar3;
      iStack_18 = iStack_18 + -1000000000;
    }
    uVar2 = FUN_0ca462d8(iRam20109588 + 0x18,&uStack_20);
    iVar1 = iRam20109588;
    *(undefined1 *)(iRam20109588 + 0x28) = 0;
    FUN_0ca46224(iVar1 + 0x18);
  }
  return uVar2;
}


