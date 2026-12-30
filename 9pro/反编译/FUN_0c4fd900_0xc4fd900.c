// FUN_0c4fd900 @ 0xc4fd900  (thumb)

int FUN_0c4fd900(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  if ((((param_1 == 0) || (param_3 == 0)) || (param_2 == 0)) || (param_4 == 0)) {
    iVar1 = -0x2711;
  }
  else {
    iVar1 = FUN_0c4fd802(param_3,param_4);
    if (((iVar1 == 0) || (iVar2 = FUN_0c4fd880(iVar1,param_1,param_2), iVar2 != 0)) ||
       (iVar1 = FUN_0c4fd898(iVar1,param_5), iVar1 != 0)) {
      iVar1 = -0x4e24;
    }
  }
  return iVar1;
}


