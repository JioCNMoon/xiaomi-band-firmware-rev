// FUN_0cb23e9c @ 0xcb23e9c  (thumb)

void FUN_0cb23e9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iStack_c;
  
  iStack_c = ((uint)param_4 & 0xfffffff0) + 0x10;
  iVar1 = FUN_0cb23eca(param_5,0x80,param_7,1,param_1,param_2,param_3,&iStack_c);
  if (iVar1 == 0) {
    *param_4 = iStack_c;
  }
  return;
}


