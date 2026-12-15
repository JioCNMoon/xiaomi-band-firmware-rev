// FUN_0c3a9b04 @ 0xc3a9b04  (thumb)

undefined4 FUN_0c3a9b04(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_14;
  
  puStack_14 = &uStack_20;
  uStack_20 = param_3;
  uStack_1c = param_4;
  iVar1 = FUN_0c3a7c48(param_1 + 0x34);
  if (iVar1 == 0) {
    FUN_0c3a9ae0(3,0x2cc0c998,0x2cc0c984,0x38,param_2);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0c3a7048(iVar1,&puStack_14);
    iVar1 = FUN_0c3a7590(param_1 + 0x34,param_2);
    if (iVar1 == 0) {
      FUN_0c3a9ae0(3,0x2cc0c9d4,0x2cc0c984,0x3d,param_2);
      uVar2 = 0xfffffffe;
    }
  }
  return uVar2;
}


