// FUN_0c40ea4e @ 0xc40ea4e  (thumb)

undefined4
FUN_0c40ea4e(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            uint param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 in_d3;
  undefined4 uStack00000040;
  undefined4 uStack_40;
  uint uStack_3c;
  
  iVar5 = *(int *)(param_7 + 0x14);
  uStack00000040 = param_8;
  iVar1 = FUN_0ca9d940(param_1,param_2 & 0x7fffffff,0xffffffff,0x7fefffff);
  if ((iVar1 == 0) &&
     (iVar1 = FUN_0ca9d92c(param_1,param_2 & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 == 0)) {
    iVar1 = FUN_0ca9d940(param_3,param_4 & 0x7fffffff,0xffffffff,0x7fefffff);
    if ((iVar1 == 0) &&
       (iVar1 = FUN_0ca9d92c(param_3,param_4 & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 == 0)) {
      iVar1 = FUN_0ca9d940(param_5,param_6 & 0x7fffffff,0xffffffff,0x7fefffff);
      if ((iVar1 == 0) &&
         (iVar1 = FUN_0ca9d92c(param_5,param_6 & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 == 0)) {
        uStack_40 = (undefined4)in_d3;
        uStack_3c = (uint)((ulonglong)in_d3 >> 0x20);
        iVar1 = FUN_0ca9d940(uStack_40,uStack_3c & 0x7fffffff,0xffffffff,0x7fefffff);
        if ((iVar1 == 0) &&
           (((iVar1 = FUN_0ca9d92c(uStack_40,uStack_3c & 0x7fffffff,0xffffffff,0x7fefffff),
             iVar1 == 0 && (iVar1 = FUN_0ca9d8dc(param_5,param_6,0,0), iVar1 == 0)) &&
            (iVar1 = FUN_0ca9d8dc(uStack_40,uStack_3c,0,0), iVar1 == 0)))) {
          iVar1 = FUN_0ca9d96c(param_1,param_2);
          iVar2 = FUN_0ca9d96c(param_3,param_4);
          FUN_0ca9d0a0(param_3,param_4,uStack_40,uStack_3c);
          iVar3 = FUN_0ca9d96c();
          FUN_0ca9d0a0(param_1,param_2,param_5,param_6);
          iVar4 = FUN_0ca9d96c();
          func_0x0c596648((float)(longlong)iVar1,(float)(longlong)iVar2,
                          (float)(longlong)(iVar4 - iVar1),(float)(longlong)(iVar3 - iVar2),0,
                          *(undefined4 *)(iVar5 + 0x18));
          return 0;
        }
      }
    }
  }
  FUN_0c45f594(1,0x2cc1c20c,0x2cc1c130);
  return 1;
}


