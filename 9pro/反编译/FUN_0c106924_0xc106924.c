// FUN_0c106924 @ 0xc106924  (thumb)

undefined4 FUN_0c106924(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c0ffea4(param_1,2,param_3,param_4,param_4);
  if (iVar1 == 0) {
    uVar2 = draw_updata_calendar(param_1,param_2,param_3,1);
  }
  else {
    FUN_0c0ffe22(param_1,2);
    FUN_0c0ffe22(param_1,param_2 + -1);
    FUN_0c0ffe22(param_1,param_3 + -2);
    FUN_0c0fa1a0(param_1,*(int *)(param_1 + 0xc) + -0x30,1);
    uVar2 = FUN_0c0fff1c(param_1,0xffffffff);
    FUN_0c0ffd16(param_1,0xfffffffe);
  }
  return uVar2;
}


