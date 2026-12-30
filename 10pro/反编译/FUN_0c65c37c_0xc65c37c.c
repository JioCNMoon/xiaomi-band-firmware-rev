// FUN_0c65c37c @ 0xc65c37c  (thumb)

undefined4
FUN_0c65c37c(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
            uint *param_5,undefined4 param_6)

{
  int iVar1;
  ushort uStack_12;
  
  iVar1 = FUN_0c65e7e8(param_1,param_2,param_3,param_4,&uStack_12,param_6);
  if (iVar1 == 0) {
    *param_5 = (uint)uStack_12;
    return 1;
  }
  return 0;
}


