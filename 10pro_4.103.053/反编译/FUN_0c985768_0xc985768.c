// FUN_0c985768 @ 0xc985768  (thumb)

int FUN_0c985768(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 == 0) {
    param_2 = (undefined4 *)*param_2;
    iVar1 = FUN_0c54c84c(param_1,param_2);
    if (-1 < iVar1) {
      uVar2 = 0x2ccf030c;
      goto LAB_0c9857ac;
    }
  }
  else {
    iVar1 = FUN_0c54c4dc();
    if (-1 < iVar1) {
      uVar2 = 0x2ccf02f4;
LAB_0c9857ac:
      FUN_0ca4ef40(6,0,uVar2,0x2ce0f73c,0x2ccf014c,param_1,param_2);
      return iVar1;
    }
  }
  FUN_0ca4ef40(3,0,0x2ccf0328,0x2ce0f73c,0x2ccf014c,param_1,iVar1);
  return iVar1;
}


