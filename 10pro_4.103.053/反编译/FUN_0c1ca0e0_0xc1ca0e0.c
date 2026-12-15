// FUN_0c1ca0e0 @ 0xc1ca0e0  (thumb)

undefined4 FUN_0c1ca0e0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0ca4803c(*param_3);
  if (2 < (int)uVar1) {
    return 0xffffffff;
  }
  iVar2 = FUN_0c34ae94(param_1,uVar1 & 0xff,1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cbc3294,uVar1);
    return 0;
  }
  return 0xfffffff7;
}


