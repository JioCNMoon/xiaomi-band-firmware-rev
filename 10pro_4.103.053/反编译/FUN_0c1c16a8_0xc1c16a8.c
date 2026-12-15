// FUN_0c1c16a8 @ 0xc1c16a8  (thumb)

int FUN_0c1c16a8(undefined1 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [8];
  uint uStack_188;
  undefined1 auStack_128 [260];
  
  if (param_1 == (undefined1 *)0x0) {
    iVar1 = FUN_0ca47eb0(1);
    iVar2 = FUN_0ca57fd4(200);
    if (iVar2 == 0) {
      return -0xc;
    }
  }
  else {
    iVar1 = FUN_0ca29b30(param_1,auStack_190);
    if ((iVar1 == 0) && ((uStack_188 & 0xf000) == 0x4000)) {
      FUN_0ca61a5c(1,auStack_1a0);
      iVar1 = param_2;
      if (param_2 < 0) {
        iVar1 = FUN_0ca45e9c();
      }
      FUN_0ca46938(auStack_128,0x100,0x2cbbf044,param_1,iVar1);
      param_1 = auStack_128;
    }
    iVar1 = FUN_0ca46f2c(param_1,0x2ccd822c);
    if (iVar1 == 0) {
      piVar5 = (int *)FUN_0ca40254();
      return -*piVar5;
    }
    iVar2 = FUN_0ca57fd4(200);
    if (iVar2 == 0) {
      iVar6 = -0xc;
      goto LAB_0c1c1736;
    }
  }
  FUN_0ca46bb8(0x2cbbf054);
  uVar3 = FUN_0ca4effc(1);
  iVar6 = iVar2 + 0xa8;
  FUN_0ca4ddf0(iVar6,iVar1);
  iVar4 = FUN_0ca47eb0(1);
  if ((iVar1 == iVar4) || (param_3 != 0)) {
    FUN_0ca4a5c0(iVar2,iVar6);
    iVar6 = iVar2;
  }
  iVar6 = FUN_0ca64874(0,iVar6,param_2,param_4);
  FUN_0ca4effc(uVar3);
  FUN_0ca46bb8(0x2cbbf064);
  FUN_0ca57f88(iVar2);
  if (param_1 == (undefined1 *)0x0) {
    return iVar6;
  }
LAB_0c1c1736:
  FUN_0ca47014(iVar1);
  return iVar6;
}


