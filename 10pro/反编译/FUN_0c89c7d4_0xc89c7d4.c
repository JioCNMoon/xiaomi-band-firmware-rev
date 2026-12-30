// FUN_0c89c7d4 @ 0xc89c7d4  (thumb)

undefined4
FUN_0c89c7d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = *(int *)(param_9 + 0x10);
  uStack_40 = FUN_0c67e49c(param_1,param_2);
  uStack_3c = FUN_0c67e49c(param_3,param_4);
  uStack_38 = FUN_0c67e49c(param_5,param_6);
  uStack_34 = FUN_0c67e49c(param_7,param_8);
  uStack_48 = (undefined4)in_d4;
  uStack_44 = (undefined4)((ulonglong)in_d4 >> 0x20);
  uStack_30 = FUN_0c67e49c(uStack_48,uStack_44);
  uStack_50 = (undefined4)in_d5;
  uStack_4c = (undefined4)((ulonglong)in_d5 >> 0x20);
  uStack_2c = FUN_0c67e49c(uStack_50,uStack_4c);
  func_0x0c4c92b8(*(undefined4 *)(iVar1 + 0x18),&uStack_40,&uStack_38,&uStack_30);
  return 0;
}


