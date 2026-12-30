// FUN_0c9f2fc0 @ 0xc9f2fc0  (thumb)

int * FUN_0c9f2fc0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if ((param_2 == 0) || (param_1 == 0)) {
    FUN_0c130d20(3,0x2ccbc020,0x2cb89a74,0x2cdc1f00);
  }
  else {
    iVar3 = param_2;
    FUN_0c130d20(6,0x2ccbc038,0x2cb89a74,0x2cdc1f00,param_2);
    iVar1 = FUN_0c60cf24();
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2ccbc054,0x2cb89a74,0x2cdc1f00,iVar3);
    }
    else {
      piVar2 = (int *)screen_init(0xa0);
      if (piVar2 == (int *)0x0) {
        FUN_0c130d20(3,0x2cba7584,0x2cb89a74,0x2cdc1f00,iVar3);
      }
      else {
        *piVar2 = iVar1;
        piVar2[1] = param_1;
        piVar2[0x24] = *param_3;
        FUN_0c609eb4(iVar1,&UNK_0cab2d21,0);
        FUN_0c609e20(iVar1,param_2);
        FUN_0c609f5c(iVar1,param_1);
        FUN_0c609f5c(iVar1,param_3);
        uVar5 = 0;
        uVar6 = 0;
        iVar3 = FUN_0c60ac00(iVar1,3,1,0,0,0);
        iVar4 = FUN_0c6099c8(iVar1,0xffffffff);
        if (iVar3 == 0) {
          if (iVar4 != 0) {
            return piVar2;
          }
        }
        else {
          uVar6 = FUN_0c609a48(iVar1,0xffffffff,0);
          uVar5 = 0x2ccbc018;
          FUN_0c130d20(6,0x2ccbc004,0x2cb89a74,0x2cdc1ed4,0x2ccbc018,uVar6);
          FUN_0c6090bc(iVar1,0xfffffffe);
        }
        FUN_0c130d20(3,0x2ccbc074,0x2cb89a74,0x2cdc1f00,uVar5,uVar6);
        lvx_get_notification_reply_sms_list(piVar2);
      }
    }
  }
  return (int *)0x0;
}


