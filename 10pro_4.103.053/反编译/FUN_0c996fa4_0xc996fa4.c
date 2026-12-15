// FUN_0c996fa4 @ 0xc996fa4  (thumb)

undefined4
FUN_0c996fa4(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,uint *param_5,
            undefined4 param_6)

{
  int iVar1;
  ushort uStack_12;
  
  if (0xffff < (int)param_2) {
    return 0;
  }
  if (0xfffe < (int)param_4) {
    param_4 = 0xffff;
  }
  iVar1 = FUN_0c99ac8c(param_1,param_2 & 0xffff,param_3,param_4 & 0xffff,&uStack_12,param_6);
  if (iVar1 == 0) {
    *param_5 = (uint)uStack_12;
    return 1;
  }
  return 0;
}


