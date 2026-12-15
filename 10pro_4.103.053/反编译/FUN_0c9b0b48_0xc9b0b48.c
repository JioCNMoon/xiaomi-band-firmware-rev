// FUN_0c9b0b48 @ 0xc9b0b48  (thumb)

int FUN_0c9b0b48(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_18;
  uint uStack_14;
  
  if ((param_1 != 0) && (iVar1 = FUN_0c9b0920(), iVar1 != 0)) {
    uStack_18 = 0;
    uStack_14 = 0;
    iVar2 = FUN_0c9b09f0(param_1,&uStack_18,&uStack_14);
    if (iVar2 == 0) {
      return iVar1;
    }
    FUN_0ca4ef40(6,0,0x2ccf3b48,0x2ce1243c,uStack_14,param_1);
    iVar2 = FUN_0c993e54(uStack_14 & 0xffff,uStack_18);
    if (iVar2 == 0) {
      return iVar1;
    }
    FUN_0ca4ef40(3,0,0x2ccf3b94,0x2ce1243c,iVar2,param_1);
  }
  return 0;
}


