// FUN_0c40dfbc @ 0xc40dfbc  (thumb)

undefined4 FUN_0c40dfbc(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = *(int *)(param_5 + 0x14);
  iVar1 = FUN_0ca9d940(param_1,param_2 & 0x7fffffff,0xffffffff,0x7fefffff);
  if ((iVar1 == 0) &&
     (iVar1 = FUN_0ca9d92c(param_1,param_2 & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 == 0)) {
    iVar1 = FUN_0ca9d940(param_3,param_4 & 0x7fffffff,0xffffffff,0x7fefffff);
    if ((iVar1 == 0) &&
       (iVar1 = FUN_0ca9d92c(param_3,param_4 & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 == 0)) {
      uStack_48 = (undefined4)in_d2;
      uStack_44 = (uint)((ulonglong)in_d2 >> 0x20);
      iVar1 = FUN_0ca9d940(uStack_48,uStack_44 & 0x7fffffff,0xffffffff,0x7fefffff);
      if ((iVar1 == 0) &&
         (iVar1 = FUN_0ca9d92c(uStack_48,uStack_44 & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 == 0))
      {
        uStack_50 = (undefined4)in_d3;
        uStack_4c = (uint)((ulonglong)in_d3 >> 0x20);
        iVar1 = FUN_0ca9d940(uStack_50,uStack_4c & 0x7fffffff,0xffffffff,0x7fefffff);
        if ((iVar1 == 0) &&
           (iVar1 = FUN_0ca9d92c(uStack_50,uStack_4c & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 == 0
           )) {
          uStack_58 = (undefined4)in_d4;
          uStack_54 = (uint)((ulonglong)in_d4 >> 0x20);
          iVar1 = FUN_0ca9d940(uStack_58,uStack_54 & 0x7fffffff,0xffffffff,0x7fefffff);
          if ((iVar1 == 0) &&
             (iVar1 = FUN_0ca9d92c(uStack_58,uStack_54 & 0x7fffffff,0xffffffff,0x7fefffff),
             iVar1 == 0)) {
            uStack_60 = (undefined4)in_d5;
            uStack_5c = (uint)((ulonglong)in_d5 >> 0x20);
            iVar1 = FUN_0ca9d940(uStack_60,uStack_5c & 0x7fffffff,0xffffffff,0x7fefffff);
            if ((iVar1 == 0) &&
               (iVar1 = FUN_0ca9d92c(uStack_60,uStack_5c & 0x7fffffff,0xffffffff,0x7fefffff),
               iVar1 == 0)) {
              uStack_40 = FUN_0ca9d9fc(param_1,param_2);
              uStack_3c = FUN_0ca9d9fc(param_3,param_4);
              uStack_38 = FUN_0ca9d9fc(uStack_48,uStack_44);
              uStack_34 = FUN_0ca9d9fc(uStack_50,uStack_4c);
              uStack_30 = FUN_0ca9d9fc(uStack_58,uStack_54);
              uStack_2c = FUN_0ca9d9fc(uStack_60,uStack_5c);
              func_0x0c595c70(*(undefined4 *)(iVar2 + 0x18),&uStack_40,&uStack_38,&uStack_30);
              return 0;
            }
          }
        }
      }
    }
  }
  FUN_0c45f594(1,0x2cc1c18c,0x2cc1c164);
  return 1;
}


