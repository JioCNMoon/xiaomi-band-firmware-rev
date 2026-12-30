// FUN_0c9edf4c @ 0xc9edf4c  (thumb)

undefined4 FUN_0c9edf4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined8 uVar7;
  
  iVar1 = FUN_0c60c160(param_1,1,0x2ccb977c,param_4,param_4);
  if (*(char *)(iVar1 + 0x70) != '\0') {
    FUN_0c60b8d8(param_1,1,0x2ccb9784);
                    /* WARNING: Does not return */
    pcVar6 = (code *)software_udf(0xff,0xc9ee1aa);
    (*pcVar6)();
  }
  if (*(int *)(iVar1 + 4) != 0) {
    iVar2 = FUN_0c60c160(param_1,1,0x2ccb977c,*(int *)(iVar1 + 4),param_4);
    if (*(char *)(iVar2 + 0x70) != '\0') {
      FUN_0c60b8d8(param_1,1,0x2ccb9784);
                    /* WARNING: Does not return */
      pcVar6 = (code *)software_udf(0xff,0xc9ee19a);
      (*pcVar6)();
    }
    if ((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0x6c) != -2)) {
      func_0x0ca00e68(iVar2,&UNK_0caae87d);
    }
  }
  burial_point_page_view_event(param_1,2,0x2ccb9ad4);
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (0 < iVar2) {
    FUN_0c60c6f4(param_1,0xfff0b9d8,*(undefined4 *)(iVar1 + 100));
    uVar3 = FUN_0c9e813c(param_1,0xffffffff);
    *(undefined4 *)(iVar1 + 100) = uVar3;
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  burial_point_page_view_event(param_1,2,0x2ccb9adc);
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (0 < iVar2) {
    FUN_0c60c6f4(param_1,0xfff0b9d8,*(undefined4 *)(iVar1 + 0x68));
    uVar3 = FUN_0c9e813c(param_1,0xffffffff);
    *(undefined4 *)(iVar1 + 0x68) = uVar3;
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  burial_point_page_view_event(param_1,2,0x2cbbd290);
  iVar2 = FUN_0c6099c8(param_1,0xffffffff);
  FUN_0c6090bc(param_1,0xfffffffe);
  FUN_0c609d88(param_1);
  do {
    iVar4 = mesure_ill_clicked(param_1,2);
    if (iVar4 == 0) {
      if (iVar2 == 0) {
        return 1;
      }
      EVENT_BLE_BONDED_SUCCESS(param_1);
      return 1;
    }
    iVar4 = FUN_0c609598(param_1,0xfffffffe);
    if ((iVar4 != 0) && (iVar4 = FUN_0c609a48(param_1,0xfffffffe,0), iVar4 != 0)) {
      iVar5 = func_0x0ca00a48(iVar4,0x2cbbd290);
      if (iVar5 == 0) {
        pcVar6 = (code *)&UNK_0caa65c5;
LAB_0c9ee038:
        (*pcVar6)(iVar1 + 8,param_1);
      }
      else {
        iVar5 = func_0x0ca00a48(iVar4,0x2ccb9ae4);
        if (iVar5 == 0) {
          iVar4 = 0x2cdc1884;
        }
        else {
          iVar5 = func_0x0ca00a48(iVar4,0x2ccb9af0);
          if (iVar5 == 0) {
            iVar4 = 0x2cdc1890;
          }
          else {
            iVar5 = func_0x0ca00a48(iVar4,0x2cba21cc);
            if (iVar5 == 0) {
              iVar4 = 0x2cdc189c;
            }
            else {
              iVar5 = func_0x0ca00a48(iVar4,0x2ccad87c);
              if (iVar5 == 0) {
                iVar4 = 0x2cdc18a8;
              }
              else {
                iVar5 = func_0x0ca00a48(iVar4,0x2cc871d8);
                if (iVar5 == 0) {
                  iVar4 = 0x2cdc18b4;
                }
                else {
                  iVar5 = func_0x0ca00a48(iVar4,0x2ccb9afc);
                  if (iVar5 == 0) {
                    iVar4 = 0x2cdc18c0;
                  }
                  else {
                    iVar5 = func_0x0ca00a48(iVar4,0x2ccb9b0c);
                    if (iVar5 == 0) {
                      iVar4 = 0x2cdc18cc;
                    }
                    else {
                      iVar5 = func_0x0ca00a48(iVar4,0x2ccb9b1c);
                      if (iVar5 == 0) {
                        iVar4 = 0x2cdc18d8;
                      }
                      else {
                        iVar5 = func_0x0ca00a48(iVar4,0x2ccb9b28);
                        if (iVar5 == 0) {
                          iVar4 = 0x2cdc18e4;
                        }
                        else {
                          iVar5 = func_0x0ca00a48(iVar4,0x2ccb9b38);
                          if (iVar5 != 0) {
                            iVar5 = func_0x0ca00a48(iVar4,0x2cc87dd4);
                            if (iVar5 == 0) {
                              pcVar6 = (code *)&UNK_0caa73a1;
                            }
                            else {
                              iVar4 = func_0x0ca00a48(iVar4,0x2ccb9ad4);
                              if (iVar4 != 0) goto LAB_0c9ee03e;
                              pcVar6 = (code *)&UNK_0caa65c5;
                            }
                            goto LAB_0c9ee038;
                          }
                          iVar4 = 0x2cdc18f0;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar5 = FUN_0c6093a8(param_1,0xffffffff);
        if (iVar5 == 1) {
          uVar3 = FUN_0c6099c8(param_1,0xffffffff);
        }
        else {
          iVar5 = FUN_0c6094b0();
          if (iVar5 == 0) {
            uVar7 = FUN_0c609890(param_1,0xffffffff,0);
            uVar3 = FUN_0c67e40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
          }
          else {
            uVar3 = FUN_0c609928(param_1,0xffffffff,0);
          }
        }
        (**(code **)(iVar4 + 8))(iVar1 + 8,uVar3);
      }
    }
LAB_0c9ee03e:
    FUN_0c6090bc(param_1,0xfffffffe);
  } while( true );
}


