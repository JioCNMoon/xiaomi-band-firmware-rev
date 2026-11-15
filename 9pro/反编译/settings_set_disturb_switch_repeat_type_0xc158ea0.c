// settings_set_disturb_switch_repeat_type @ 0xc158ea0  (thumb)

uint settings_set_disturb_switch_repeat_type
               (undefined4 *param_1,int *param_2,int param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined8 uVar5;
  
  if (param_3 == 0) {
LAB_0c158eb4:
    uVar3 = 0;
    goto LAB_0c158eb8;
  }
  iVar2 = create_row_to_list(param_1,0x43,param_3,param_4,param_4);
  if ((iVar2 == 0) && (iVar2 = create_row_to_list(param_1,0x44), iVar2 == 0)) {
    if (param_1[4] == 0x2a) {
      iVar2 = on_create(param_1);
      if (iVar2 == 0) {
        uVar3 = 4;
        goto LAB_0c158eb8;
      }
    }
    else {
      iVar2 = create_row_to_list(param_1,0x87);
      if ((iVar2 == 0) || (iVar2 = on_create(param_1,1), iVar2 == 10)) goto LAB_0c158eb4;
      iVar2 = FUN_0c14ae6c(*param_1,param_1[8]);
      iVar1 = on_create(param_1);
      if (iVar1 != 0) goto LAB_0c15900c;
      uVar3 = param_1[4];
      if (((uVar3 == 0x3a) || (uVar3 == 0x7d)) || ((uVar3 & 0xfffffffb) == 0x28)) goto LAB_0c158efc;
      FUN_0c14ae90(*param_1,iVar2);
      if (param_1[4] == 0x2a) {
        iVar2 = on_create(param_1);
        if (iVar2 != 0) goto LAB_0c158f7e;
        uVar3 = 6;
      }
      else {
        uVar3 = 5;
      }
LAB_0c158eb8:
      iVar2 = param_1[4];
      uVar5 = system_settings_data_write(iVar2);
      if ((int)uVar5 == 0) {
        if ((iVar2 == -0x7f) || (iVar2 == -0x80)) {
          iVar2 = on_language_changed(*param_1,(int)((ulonglong)uVar5 >> 0x20),param_1[8],param_1[9]
                                     );
          if (iVar2 == 0) goto LAB_0c158f7e;
          param_5 = on_create(param_1);
          if (param_5 != 0) goto LAB_0c15900c;
          goto LAB_0c159044;
        }
        if (iVar2 == 0x5b) {
          iVar2 = on_create(param_1);
          if (((iVar2 != 0) || (iVar2 = func_0x0c162954(param_1), iVar2 != 0)) ||
             (iVar2 = on_create(param_1,0x5d), iVar2 != 0)) goto LAB_0c158f7e;
          iVar2 = 0;
          param_5 = 0;
          goto LAB_0c159044;
        }
        if ((iVar2 == -0x57) && (param_5 != 0)) {
          iVar2 = FUN_0c14ae6c(*param_1,param_1[8]);
          iVar1 = on_create(param_1);
          if (iVar1 != 0) goto LAB_0c15900c;
          param_5 = 0x10;
          goto LAB_0c159044;
        }
      }
      else {
        bVar4 = iVar2 == -0x7d;
        if (bVar4) {
          param_5 = param_1[10];
        }
        if (bVar4) {
          param_5 = LZCOUNT(param_5);
        }
        if (bVar4) {
          param_5 = param_5 >> 5;
        }
        else {
          param_5 = 0;
        }
        iVar2 = FUN_0c14ae6c(*param_1,param_1[8]);
        iVar1 = on_create(param_1);
        if (iVar1 != 0) goto LAB_0c15900c;
        if (param_5 != 0) {
          if (uVar3 == 0) goto LAB_0c158efc;
          param_5 = 0;
        }
LAB_0c159044:
        if ((uVar3 < 2) || (param_1[4] == 0x28)) goto LAB_0c158f16;
        FUN_0c14ae90(*param_1,iVar2);
      }
      common_ecb(param_1,0x2c661aa5);
    }
LAB_0c158f7e:
    iVar2 = 0;
    param_5 = 0xffffffff;
  }
  else {
    iVar2 = FUN_0c14ae6c(*param_1,param_1[8]);
    iVar1 = on_create(param_1);
    if (iVar1 != 0) {
LAB_0c15900c:
      FUN_0c14ae90(*param_1,iVar2);
      goto LAB_0c158f7e;
    }
    uVar3 = param_1[4];
    if (((uVar3 != 0x3a) && (uVar3 != 0x7d)) && ((uVar3 & 0xfffffffb) != 0x28)) {
      if (iVar2 == 0x44) {
        uVar3 = 3;
      }
      else {
        uVar3 = 2;
      }
      FUN_0c14ae90(*param_1,iVar2);
      goto LAB_0c158eb8;
    }
LAB_0c158efc:
    uVar3 = param_4;
    if (param_4 != 0) {
      if (param_1[4] == 0x3a) {
        uVar3 = 0;
      }
      else if (param_1[4] == 0x28) {
        uVar3 = 1 - param_3;
      }
    }
    param_5 = 0;
LAB_0c158f16:
    param_5 = param_5 | uVar3;
  }
  *param_2 = iVar2;
  return param_5;
}


