// app_pre_pause_sport @ 0xc165020  (thumb)

int app_pre_pause_sport(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  iVar5 = param_1[4];
  iVar6 = param_1[0x10];
  if ((iVar5 == -0x3b) ||
     ((iVar1 = FUN_0c15761c(param_1,0x87), iVar1 != 0 &&
      (iVar1 = FUN_0c15841c(param_1,1), iVar1 == -0x3b)))) {
    iVar5 = FUN_0c442ba0(param_1,0,0,0,param_1[6],param_1[5]);
    goto LAB_0c165048;
  }
  if (iVar5 == -0x33) {
    iVar5 = *(int *)(iVar6 + 0x194);
    if (iVar5 == 0) {
LAB_0c16560e:
      iVar5 = sport_target_init(param_1,7);
      goto LAB_0c165048;
    }
    uVar7 = *param_1;
    iVar6 = FUN_0c157794(param_1);
    if (iVar6 != 0) {
      return -1;
    }
    iVar6 = param_1[4];
    if (iVar6 == -0x36) {
      uVar7 = 1;
LAB_0c16509c:
      iVar5 = handle_sport_pre_response_cb(param_1,0,uVar7);
      goto LAB_0c165048;
    }
    if ((iVar6 == -0x3b) ||
       ((iVar1 = FUN_0c15761c(param_1,0x87), iVar1 != 0 &&
        (iVar1 = FUN_0c15841c(param_1,1), iVar1 == -0x3b)))) {
      uVar7 = 1;
LAB_0c1650b0:
      iVar5 = FUN_0c4421bc(param_1,0,0,0,param_1[6],param_1[5],uVar7,0);
      goto LAB_0c165048;
    }
    iVar1 = FUN_0c157794(param_1);
    if (iVar1 != 0) {
      return -1;
    }
    if (iVar6 == -0x2d) {
LAB_0c1653c8:
      iVar5 = preload_font_cb(param_1,1,iVar6);
      goto LAB_0c165048;
    }
    if (iVar6 + 0x2c < 0 == SCARRY4(iVar6,0x2c)) {
      if (iVar6 != 0x2a) {
        if (iVar6 == 0x7b) {
          iVar6 = *(int *)(iVar5 + 0x20);
          do {
            if (param_1[4] == 0x7d) {
LAB_0c1651d6:
              iVar1 = FUN_0c157f00(param_1,0x7d);
              if (iVar1 != 0) {
                return -1;
              }
              iVar1 = FUN_0c15761c(param_1,0x7c);
              if (iVar1 != 0) {
                iVar1 = handle_mobile_request(param_1);
                if (iVar1 == 0) {
                  return -1;
                }
                iVar3 = timeout_detect_cb(uVar7,iVar5,iVar1);
                FUN_0c14ae90(uVar7,iVar1);
                if (iVar3 < 0) {
                  return -1;
                }
                for (; iVar6 < *(int *)(iVar5 + 0x20); iVar6 = iVar6 + 1) {
                  iVar1 = *(int *)(iVar5 + 0x1c);
                  *(undefined1 *)(iVar1 + iVar6 * 0x14 + 8) = 1;
                  *(int *)(iVar1 + iVar6 * 0x14) = iVar3;
                }
              }
              goto LAB_0c165224;
            }
            iVar1 = system_settings_data_write();
            if (iVar1 == 0) goto LAB_0c165136;
            uVar2 = FUN_0c14ae6c(uVar7,param_1[8]);
            iVar1 = FUN_0c157794(param_1);
            if (iVar1 != 0) {
LAB_0c165152:
              iVar1 = 0;
LAB_0c165156:
              FUN_0c14ae90(uVar7,uVar2);
              goto LAB_0c165160;
            }
            iVar1 = FUN_0c15761c(param_1,0x7b);
            if (iVar1 != 0) {
              iVar1 = FUN_0c157794(param_1);
              if (iVar1 != 0) goto LAB_0c165152;
              iVar1 = system_settings_data_write(param_1[4]);
              if (iVar1 == 0) {
                common_ecb(param_1,0x2c662cac);
                iVar1 = 0;
              }
              else {
                iVar1 = FUN_0c14ae6c(uVar7,param_1[8]);
                iVar3 = FUN_0c157794(param_1);
                if (iVar3 == 0) goto LAB_0c1651a6;
              }
              goto LAB_0c165156;
            }
            iVar1 = FUN_0c14ae6c(uVar7,uVar2);
LAB_0c1651a6:
            iVar3 = handle_gym_wear_pb(*param_1,param_1,iVar5,uVar2,iVar1,0);
            FUN_0c14ae90(uVar7,uVar2);
            FUN_0c14ae90(uVar7,iVar1);
            if (iVar3 == 0) {
              return -1;
            }
            if (param_1[4] != 0x2c) goto LAB_0c1651d6;
            iVar1 = FUN_0c157794(param_1);
            if (iVar1 != 0) {
              return -1;
            }
          } while( true );
        }
        goto LAB_0c16510e;
      }
      iVar6 = FUN_0c15761c(param_1,0x7b);
      if (iVar6 == 0) {
        iVar6 = handle_mobile_request(param_1);
        if (iVar6 == 0) {
          return -1;
        }
        iVar1 = timeout_detect_cb(uVar7,iVar5,iVar6);
        FUN_0c14ae90(uVar7,iVar6);
        if (iVar1 < 0) {
          return -1;
        }
        iVar6 = FUN_0c14e462(uVar7,iVar5 + 0x28,4,iVar5 + 0x30,*(int *)(iVar5 + 0x2c) + 1);
        if (iVar6 != 0) {
          return -1;
        }
        iVar6 = *(int *)(iVar5 + 0x2c);
        *(int *)(iVar5 + 0x2c) = iVar6 + 1;
        *(int *)(*(int *)(iVar5 + 0x28) + iVar6 * 4) = iVar1;
      }
      else {
        iVar6 = FUN_0c157794(param_1);
        if (iVar6 != 0) {
          return -1;
        }
        iVar6 = system_settings_data_write(param_1[4]);
        if (iVar6 == 0) goto LAB_0c165136;
        iVar1 = FUN_0c14ae6c(uVar7,param_1[8]);
        iVar6 = FUN_0c157794(param_1);
        if ((iVar6 != 0) || (iVar6 = handle_mobile_request(param_1), iVar6 == 0)) goto LAB_0c165160;
        iVar3 = timeout_detect_cb(uVar7,iVar5,iVar6);
        FUN_0c14ae90(uVar7,iVar6);
        if (iVar3 < 0) goto LAB_0c165160;
        piVar4 = (int *)handle_gym_wear_pb(*param_1,param_1,iVar5,0x7f,iVar1,1);
        FUN_0c14ae90(uVar7,iVar1);
        if (piVar4 == (int *)0x0) {
          return -1;
        }
        *piVar4 = iVar3;
      }
    }
    else {
      if (iVar6 != -0x40) {
        if ((iVar6 == -0x35) || (iVar6 == -0x4f)) goto LAB_0c1653c8;
LAB_0c16510e:
        uVar7 = 0x2c662d84;
        goto get_desired_warmup_course_type;
      }
      if (param_1[4] == -0x36) {
        uVar7 = 2;
        goto LAB_0c16509c;
      }
      if ((param_1[4] == -0x3b) ||
         ((iVar6 = FUN_0c15761c(param_1,0x87), iVar6 != 0 &&
          (iVar6 = FUN_0c15841c(param_1,1), iVar6 == -0x3b)))) {
        uVar7 = 2;
        goto LAB_0c1650b0;
      }
      iVar6 = controller_init_on_start(param_1);
      if (iVar6 != 0) {
        return -1;
      }
      next_btn_cb(param_1,0x16);
      iVar6 = FUN_0c1593a0(param_1,param_1[0x10],0x7e,1);
      if (iVar6 < 0) {
        return -1;
      }
      FUN_0c1584be(param_1,0xbb);
      repeat_end_tc_alarm_callback(param_1,0x7e);
      FUN_0c15849e(param_1,0);
      iVar5 = handle_gym_wear_pb(*param_1,param_1,iVar5,0x7e,0x16,0);
      if (iVar5 == 0) {
        return -1;
      }
    }
  }
  else {
    if ((((iVar5 != -0x31) || (iVar5 = *(int *)(iVar6 + 0x194), iVar5 == 0)) ||
        (iVar6 = FUN_0c15841c(param_1,0), iVar6 == 0x28)) || (iVar6 == 0x2e)) goto LAB_0c16560e;
    uVar7 = *param_1;
    uVar8 = FUN_0c157794(param_1);
    if ((int)uVar8 != 0) {
      return -1;
    }
    iVar6 = *(int *)(iVar5 + 0x38);
    if (param_1[4] == -0x7f) {
      iVar1 = FUN_0c154e5c(uVar7,(int)((ulonglong)uVar8 >> 0x20),param_1[8],param_1[9]);
      if (iVar1 == 0) {
        return -1;
      }
      iVar3 = FUN_0c157794(param_1);
      if (iVar3 != 0) goto LAB_0c165160;
    }
    else {
      if (param_1[4] == -0x7d) {
        if (param_1[10] != 0) {
          iVar5 = FUN_0c1575f4(param_1);
          goto LAB_0c165048;
        }
        uVar2 = FUN_0c14ae6c(uVar7,param_1[8]);
        iVar1 = FUN_0c157794(param_1);
        if ((iVar1 != 0) || (iVar1 = handle_start_sport_by_tv(param_1,iVar5,uVar2,0x16), iVar1 != 0)
           ) {
          iVar1 = 0x16;
LAB_0c16559e:
          FUN_0c14ae90(uVar7,uVar2);
LAB_0c165160:
          FUN_0c14ae90(uVar7,iVar1);
          return -1;
        }
        FUN_0c14ae90(uVar7,uVar2);
        if (param_1[4] == 0x2c) {
          iVar1 = FUN_0c157794(param_1);
          if (iVar1 != 0) {
            return -1;
          }
          goto LAB_0c165444;
        }
      }
      else {
LAB_0c165444:
        if (param_1[4] == 0x2a) {
          iVar1 = FUN_0c157794(param_1);
          if (iVar1 != 0) {
            return -1;
          }
          iVar1 = FUN_0c15761c(param_1,0x7b);
          if (iVar1 == 0) {
            uVar7 = 0x2c662d9a;
get_desired_warmup_course_type:
            iVar5 = common_ecb(param_1,uVar7);
            goto LAB_0c165048;
          }
          iVar1 = FUN_0c157794(param_1);
          if (iVar1 != 0) {
            return -1;
          }
          iVar1 = system_settings_data_write(param_1[4]);
          if (iVar1 == 0) {
LAB_0c165136:
            common_ecb(param_1,0x2c662cac);
            return -1;
          }
          uVar2 = FUN_0c14ae6c(uVar7,param_1[8]);
          iVar1 = FUN_0c157794(param_1);
          if ((iVar1 != 0) ||
             (iVar1 = handle_start_sport_by_tv(param_1,iVar5,uVar2,0x7f), iVar1 != 0)) {
            iVar1 = 0x7f;
            goto LAB_0c16559e;
          }
          FUN_0c14ae90(uVar7,uVar2);
        }
        else if (param_1[4] == 0x7b) {
          do {
            iVar1 = FUN_0c157794(param_1);
            if (iVar1 != 0) {
              return -1;
            }
            if (param_1[4] == 0x7d) break;
            iVar1 = system_settings_data_write();
            if (iVar1 == 0) goto LAB_0c165136;
            iVar1 = FUN_0c14ae6c(uVar7,param_1[8]);
            iVar3 = FUN_0c157794(param_1);
            if (iVar3 != 0) {
              uVar2 = 0;
              goto LAB_0c16559e;
            }
            iVar3 = FUN_0c15761c(param_1,0x7b);
            if (iVar3 == 0) {
              uVar2 = FUN_0c14ae6c(uVar7,iVar1);
            }
            else {
              iVar3 = FUN_0c157794(param_1);
              uVar2 = 0;
              if (iVar3 != 0) goto LAB_0c16559e;
              iVar3 = system_settings_data_write(param_1[4]);
              if (iVar3 == 0) {
                common_ecb(param_1,0x2c662cac);
                uVar2 = 0;
                goto LAB_0c16559e;
              }
              uVar2 = FUN_0c14ae6c(uVar7,param_1[8]);
              iVar3 = FUN_0c157794(param_1);
              if (iVar3 != 0) goto LAB_0c16559e;
            }
            iVar3 = handle_start_sport_by_tv(param_1,iVar5,uVar2,iVar1);
            if (iVar3 != 0) goto LAB_0c16559e;
            FUN_0c14ae90(uVar7,uVar2);
            FUN_0c14ae90(uVar7,iVar1);
          } while (param_1[4] == 0x2c);
          iVar1 = FUN_0c157f00(param_1,0x7d);
          if (iVar1 != 0) {
            return -1;
          }
        }
      }
      iVar1 = handle_mobile_request(param_1);
      if (iVar1 == 0) {
        return -1;
      }
    }
    iVar3 = timeout_detect_cb(uVar7,iVar5,iVar1);
    FUN_0c14ae90(uVar7,iVar1);
    if (iVar3 < 0) {
      return -1;
    }
    for (; iVar6 < *(int *)(iVar5 + 0x38); iVar6 = iVar6 + 1) {
      *(int *)(iVar6 * 0xc + *(int *)(iVar5 + 0x34) + 8) = iVar3;
    }
  }
LAB_0c165224:
  iVar5 = FUN_0c157f20(param_1);
LAB_0c165048:
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  return -iVar5;
}


