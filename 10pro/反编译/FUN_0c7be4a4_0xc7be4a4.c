// FUN_0c7be4a4 @ 0xc7be4a4  (thumb)

bool FUN_0c7be4a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  bool bVar6;
  undefined8 uVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar4 = FUN_0c7a0f64();
  if (iVar4 == 7) {
    iVar4 = 0;
    do {
      BLE_ENABLE_PROFILE_TIMEOUT
                (&uStack_30,param_1,param_3,param_4,*(undefined4 *)(iVar4 * 8 + 0x200e7f18));
      uVar3 = uStack_2c;
      uVar2 = uStack_30;
      cVar1 = *(char *)(iVar4 * 8 + 0x200e7f1c);
      uVar7 = FUN_0c7a0f64(param_1,extraout_r1,uStack_30,uStack_2c);
      iVar5 = (int)uVar7;
      if (cVar1 != '\x01') {
        if (cVar1 == '\x02') {
          bVar6 = iVar5 == 6;
          goto LAB_0c7be534;
        }
        if (cVar1 == '\0') {
          bVar6 = iVar5 == 3;
          goto LAB_0c7be534;
        }
        FUN_0c7be45c(3,0x2cc8ee60,0x2cc8ee54,0x4a,cVar1);
LAB_0c7be502:
        FUN_0c7be45c(3,0x2cc8ee98,0x2cc900b0,0x5b,*(undefined4 *)(iVar4 * 8 + 0x200e7f18));
        BleTurningOff(param_1,extraout_r1_00,uVar2,uVar3);
        goto LAB_0c7be51e;
      }
      bVar6 = iVar5 == 1;
LAB_0c7be534:
      if (bVar6 == false) goto LAB_0c7be502;
      iVar4 = iVar4 + 1;
      BleTurningOff(param_1,(int)((ulonglong)uVar7 >> 0x20),uVar2,uVar3);
    } while (iVar4 != 6);
  }
  else {
    FUN_0c7be45c(3,0x2cc8ee20,0x2cc900b0,0x54);
LAB_0c7be51e:
    bVar6 = false;
  }
  return bVar6;
}


