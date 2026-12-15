// FUN_0c3abc7c @ 0xc3abc7c  (thumb)

undefined4 FUN_0c3abc7c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_14;
  
  uStack_14 = *param_3;
  iVar1 = FUN_0c3a7c48(param_1 + 0x34);
  if (iVar1 == 0) {
    FUN_0c3a9ae0(3,0x2cc0c998,0x2cc0c984,0x38,param_2);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0c3a6ed8(iVar1,&uStack_14);
    iVar1 = FUN_0c3a7590(param_1 + 0x34,param_2);
    if (iVar1 == 0) {
      FUN_0c3a9ae0(3,0x2cc0c9d4,0x2cc0c984,0x3d,param_2);
      uVar2 = 0xfffffffe;
    }
  }
  return uVar2;
}


