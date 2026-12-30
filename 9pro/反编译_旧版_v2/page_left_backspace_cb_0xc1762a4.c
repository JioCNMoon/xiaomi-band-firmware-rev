// page_left_backspace_cb @ 0xc1762a4  (thumb)

int page_left_backspace_cb
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,int *param_7,uint param_8,undefined8 param_9,
              uint param_10)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  int *piStack_60;
  uint uStack_5c;
  undefined8 uStack_58;
  uint auStack_50 [2];
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_34;
  
  puVar1 = (undefined4 *)algo_sleep_status_change_cb(param_1,&uStack_78,param_3,param_4,0x44);
  if (puVar1 != (undefined4 *)0x0) {
    if (iStack_74 == 3) {
      uVar4 = *puVar1;
      uVar5 = puVar1[1];
      if (0xfffffff4 < param_8) {
        *param_7 = *param_7 + 1;
      }
      iVar2 = func_0x0c155a34(param_1,param_5,uVar4,uVar5,param_5);
      return iVar2;
    }
    uStack_68 = func_0x0c14eb9c(param_1,param_5);
    iVar2 = (int)((ulonglong)uStack_68 >> 0x20);
    uVar4 = (undefined4)uStack_68;
    if (iVar2 == 6) {
      func_0x0c14c0d0(param_1);
    }
    else {
      uStack_70 = *puVar1;
      uStack_6c = puVar1[1];
      uStack_58 = param_9;
      piStack_60 = param_7;
      uStack_5c = param_8;
      uVar6 = func_0x0c15e496(param_1,puVar1[3],uStack_78,iStack_74,puVar1[2],puVar1[3],4,&uStack_70
                             );
      iVar3 = (int)((ulonglong)uVar6 >> 0x20);
      func_0x0c14c0d0(param_1,iVar3,uVar4,iVar2);
      if (iVar3 != 6) {
        iVar2 = func_0x0c152500(param_1,iVar3,(int)uVar6,iVar3);
        if (iVar2 == 0) {
          if (-1 < (int)(param_10 << 0x11)) {
            if ((param_10 & 0x8000) == 0) {
              return 0;
            }
            iVar2 = func_0x0c14ae0a(param_1);
            if (iVar2 == 0) {
              return 0;
            }
          }
          uVar4 = 0x2c663814;
        }
        else {
          uVar6 = func_0x0c14d7a0(param_1,auStack_50,*puVar1,param_5);
          if ((int)uVar6 < 0) {
            return -1;
          }
          if ((int)uVar6 == 0) {
            return iVar2;
          }
          if ((auStack_50[0] & 0x13) == 0) {
            iVar3 = func_0x0c152ce0(param_1,(int)((ulonglong)uVar6 >> 0x20),uStack_48,uStack_44,
                                    param_7,param_8);
            if (iVar3 != 0) {
LAB_0c1763d4:
              func_0x0c1521ee(param_1,auStack_50);
              return iVar2;
            }
          }
          else if (((auStack_50[0] & 0x11) != 0x10) || (iStack_34 != 3)) goto LAB_0c1763d4;
          func_0x0c1521ee(param_1,auStack_50);
          uVar4 = 0x2c6637fc;
        }
        func_0x0c14d222(param_1,uVar4);
      }
    }
  }
  return -1;
}


