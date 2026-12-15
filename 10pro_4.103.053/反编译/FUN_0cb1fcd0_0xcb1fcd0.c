// FUN_0cb1fcd0 @ 0xcb1fcd0  (thumb)

undefined4 * FUN_0cb1fcd0(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_5c [3];
  undefined1 uStack_59;
  undefined1 uStack_58;
  undefined1 uStack_57;
  undefined1 auStack_54 [2];
  undefined1 uStack_52;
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
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0cb1d9f0();
  for (iVar3 = 0; iVar3 < 8; iVar3 = iVar3 + 1) {
    FUN_0ca4ee20(auStack_5c,iVar3 * 3 + param_2,3);
    uStack_59 = 0;
    iVar1 = FUN_0cb1db1c(auStack_5c,3);
    FUN_0cb1da16(&uStack_70,param_1[3],*param_1,param_1[1],param_1[2],param_1[3],10);
    *param_1 = uStack_70;
    param_1[1] = uStack_6c;
    param_1[2] = uStack_68;
    param_1[3] = uStack_64;
    FUN_0cb1da08(&uStack_50,uStack_6c,iVar1,iVar1 >> 0x1f);
    FUN_0cb1daec(&uStack_70,param_1[3],*param_1,param_1[1],param_1[2],param_1[3],uStack_50,uStack_4c
                 ,uStack_48,uStack_44);
    *param_1 = uStack_70;
    param_1[1] = uStack_6c;
    param_1[2] = uStack_68;
    param_1[3] = uStack_64;
  }
  FUN_0ca4ee20(auStack_54,param_2 + 0x18,2);
  uStack_52 = 0;
  iVar3 = FUN_0cb1db1c(auStack_54,2);
  FUN_0ca4ee20(&uStack_58,param_2 + 0x1a,1);
  uStack_57 = 0;
  iVar1 = FUN_0cb1db1c(&uStack_58,1);
  puVar2 = param_1 + 2;
  FUN_0cb1da16(&uStack_70,param_1[3],*param_1,param_1[1],*puVar2,param_1[3],7);
  *param_1 = uStack_70;
  param_1[1] = uStack_6c;
  param_1[2] = uStack_68;
  param_1[3] = uStack_64;
  FUN_0cb1da08(&uStack_40,uStack_6c,iVar3,iVar3 >> 0x1f);
  FUN_0cb1daec(&uStack_70,param_1[3],*param_1,param_1[1],*puVar2,param_1[3],uStack_40,uStack_3c,
               uStack_38,uStack_34);
  *param_1 = uStack_70;
  param_1[1] = uStack_6c;
  param_1[2] = uStack_68;
  param_1[3] = uStack_64;
  FUN_0cb1da16(&uStack_70,param_1[3],*param_1,param_1[1],*puVar2,param_1[3],4);
  *param_1 = uStack_70;
  param_1[1] = uStack_6c;
  param_1[2] = uStack_68;
  param_1[3] = uStack_64;
  FUN_0cb1da08(&uStack_30,uStack_6c,iVar1,iVar1 >> 0x1f);
  FUN_0cb1daec(&uStack_70,param_1[3],*param_1,param_1[1],*puVar2,param_1[3],uStack_30,uStack_2c,
               uStack_28,uStack_24);
  *param_1 = uStack_70;
  param_1[1] = uStack_6c;
  param_1[2] = uStack_68;
  param_1[3] = uStack_64;
  return param_1;
}


