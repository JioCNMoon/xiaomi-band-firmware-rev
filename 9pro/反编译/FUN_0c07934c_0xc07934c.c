// FUN_0c07934c @ 0xc07934c  (thumb)

undefined4
FUN_0c07934c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,int param_6)

{
  undefined4 uVar1;
  undefined4 auStack_1c [2];
  undefined4 auStack_14 [2];
  
  auStack_14[0] = *(undefined4 *)(param_4 + 0x1c);
  auStack_1c[0] = param_2;
  FUN_0c076d6a(auStack_14[0],0x200b7928);
  uVar1 = FUN_0c0735ec(auStack_14);
  FUN_0c06f082(auStack_14);
  FUN_0c45b24c(param_6 + 0x14,auStack_1c,param_3,param_5,uVar1);
  return auStack_1c[0];
}


