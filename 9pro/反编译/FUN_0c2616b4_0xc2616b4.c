// FUN_0c2616b4 @ 0xc2616b4  (thumb)

undefined4 FUN_0c2616b4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c6b511a,0x2c6bf31a,0x2c6b6df3);
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = *(int *)(param_2 + 8);
    if (*(int *)(iVar2 + 0x10) == 0) {
      ingore_call_or_msg(param_1,0x2c6b5166,param_3,iVar2,param_4);
      uVar1 = 0;
    }
    else {
      ingore_call_or_msg(param_1,0x2c6b513a,param_3,iVar2,param_4);
      uVar1 = 0;
    }
  }
  return uVar1;
}


