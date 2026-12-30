// FUN_0c788248 @ 0xc788248  (thumb)

undefined4 FUN_0c788248(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_24;
  
  iVar2 = FUN_0c789464();
  if ((iVar2 != 0) && ((iVar3 = FUN_0c9f4bb0(), iVar3 != 0 || (*(char *)(iVar2 + 0x180c) != '\0'))))
  {
    iVar2 = FUN_0c789464();
    if (iVar2 == 0) {
      aod_alarm_cb(param_2);
      FUN_0c7829ec(param_4,0x36b3);
      uVar4 = 0x36b3;
    }
    else {
      uVar6 = *(uint *)(param_3 + 8);
      iVar3 = *(int *)(param_3 + 0xc);
      iVar5 = *param_2;
      if ((uVar6 == 1) && (iVar3 == 2)) {
        iVar2 = iVar2 + 0x1810;
        *param_2 = iVar5 + 1;
        param_2[1] = param_2[1] + -1;
        _wearinput_lyra_service_offline(iVar2);
        iVar3 = FUN_0c788e68(param_1);
        if (iVar3 == 0) {
          AlgoHIGHLVL(iVar2);
          FUN_0c130d20(4,0x2cc85fac,0x2cda15d8,0x186,param_1);
          aod_alarm_cb(param_2);
          FUN_0c7829ec(param_4,0x36b9);
          return 0x36b9;
        }
        *(char *)((int)param_2 + param_2[1] + 8) = (char)*(undefined4 *)(iVar3 + 0xc);
        AlgoHIGHLVL(iVar2);
        uVar6 = *(uint *)(param_3 + 8);
        iVar3 = *(int *)(param_3 + 0xc);
        iVar5 = *param_2;
      }
      uVar1 = FUN_0c12892c(iVar5 + 4U & 0xffff);
      iVar2 = param_2[1];
      uStack_24 = CONCAT22(uVar1,(ushort)iVar3 & 7 | 0x400 | (ushort)((uVar6 & 7) << 3));
      param_2[1] = iVar2 + -4;
      *param_2 = *param_2 + 4;
      *(undefined4 *)((int)param_2 + iVar2 + 4) = uStack_24;
      FUN_0c7896a8(param_2);
      iVar2 = FUN_0c789378(*param_2);
      if (iVar2 == 0) {
        iVar3 = *param_2;
        iVar2 = FUN_0c789464();
        *(int *)(iVar2 + 0x1854) = *(int *)(iVar2 + 0x1854) + iVar3;
        iVar2 = FUN_0c782340(param_2,&UNK_0c8479f9,0);
        if (iVar2 < 0) {
          iVar3 = *param_2;
          iVar2 = FUN_0c789464();
          *(int *)(iVar2 + 0x1854) = *(int *)(iVar2 + 0x1854) - iVar3;
          aod_alarm_cb(param_2);
          FUN_0c7829ec(param_4,0x2716);
          return 0x2716;
        }
        FUN_0c7829ec(param_4,0);
      }
      else {
        FUN_0c9f4a4c((int)param_2 + param_2[1] + 8,*param_2,&UNK_0c8484dd);
        aod_alarm_cb(param_2);
        FUN_0c7829ec(param_4,0);
      }
      uVar4 = 0;
    }
    return uVar4;
  }
  FUN_0c130d20(4,0x2cc86194,0x2cda15d8,0x16f);
  aod_alarm_cb(param_2);
  FUN_0c7829ec(param_4,0x36b6);
  return 0x36b6;
}


