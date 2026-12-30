// FUN_0c5fa2fc @ 0xc5fa2fc  (thumb)

int FUN_0c5fa2fc(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_40 [28];
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cc015b8,0x2cc01830,0x2cd45250);
  }
  else {
    iVar1 = FUN_0c110a98(0x2cc01840,0x401);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cc01784,0x2cc01830,0x2cd45250,0x2cc01840);
    }
    else {
      iVar2 = FUN_0c5f9d30(iVar1,auStack_40,0xc4);
      if (iVar2 < 0xc4) {
        FUN_0c130d20(4,0x2cbdc8a4,0x2cc01830,0x2cd45250);
        FUN_0c0f9e48(iVar1);
      }
      else {
        iVar2 = iVar2 / 0xc4;
        uVar6 = param_3;
        FUN_0c130d20(6,0x2cc0186c,0x2cc01830,0x2cd45250,param_2,param_3,iVar2);
        iVar3 = report_screen_on_count_power_event(0xc4);
        if (iVar3 == 0) {
          FUN_0c130d20(3,0x2cc017d4,0x2cc01830,0x2cd45250,0xc4,uVar6,iVar2);
          FUN_0c0f9e48(iVar1);
        }
        else {
          iVar4 = report_screen_on_count_power_event(0x24c);
          iVar5 = 0;
          if (iVar4 != 0) {
            do {
              do {
                iVar2 = FUN_0c11129c(iVar1,iVar3,0xc4);
                if (iVar2 != 0xc4) {
                  FUN_0c0f9e48(iVar1);
                  aod_alarm_cb(iVar3);
                  if (iVar5 < 1) {
                    aod_alarm_cb(iVar4);
                    return iVar5;
                  }
                  goto LAB_0c5fa3b4;
                }
              } while ((*(uint *)(iVar3 + 8) < param_2) || (param_3 < *(uint *)(iVar3 + 8)));
              iVar2 = iVar5 * 0xc4;
              iVar5 = iVar5 + 1;
              func_0x0c4c8db0(iVar2 + iVar4,iVar3,0xc4);
              FUN_0c130d20(6,0x2cc01594,0x2cc01830,0x2cd45250,iVar5);
            } while (iVar5 < 3);
            FUN_0c0f9e48(iVar1);
            aod_alarm_cb(iVar3);
LAB_0c5fa3b4:
            *param_1 = iVar4;
            return iVar5;
          }
          FUN_0c130d20(3,0x2cc017d4,0x2cc01830,0x2cd45250,0x24c,uVar6,iVar2);
          FUN_0c0f9e48(iVar1);
          aod_alarm_cb(iVar3);
        }
      }
    }
  }
  return 0;
}


