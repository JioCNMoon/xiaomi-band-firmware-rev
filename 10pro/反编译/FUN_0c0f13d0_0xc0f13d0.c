// FUN_0c0f13d0 @ 0xc0f13d0  (thumb)

int FUN_0c0f13d0(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  char *pcStack_c4;
  char cStack_b4;
  undefined1 uStack_b3;
  undefined1 uStack_b2;
  undefined2 uStack_b0;
  undefined4 uStack_ae;
  undefined4 uStack_aa;
  undefined4 uStack_a6;
  undefined2 uStack_a2;
  undefined1 auStack_a0 [16];
  short sStack_90;
  
  iVar2 = screen_init(0x8080);
  if (iVar2 == 0) {
    return -0xc;
  }
  iVar3 = lv_cache_entry_dec_ref(0x200c848c);
  if (iVar3 < 0) {
LAB_0c0f144a:
    iVar3 = -0x88;
    goto LAB_0c0f144e;
  }
  iVar3 = iRam200eef24;
  if (iRam200eef24 != 0) {
    if (iRam200eef2c == 0) {
      iVar3 = 1;
    }
    else if (iRam200eef34 == 0) {
      iVar3 = 2;
    }
    else if (iRam200eef3c == 0) {
      iVar3 = 3;
    }
    else if (iRam200eef44 == 0) {
      iVar3 = 4;
    }
    else if (iRam200eef4c == 0) {
      iVar3 = 5;
    }
    else if (iRam200eef54 == 0) {
      iVar3 = 6;
    }
    else if (iRam200eef5c == 0) {
      iVar3 = 7;
    }
    else if (iRam200eef64 == 0) {
      iVar3 = 8;
    }
    else {
      if (iRam200eef6c != 0) {
        FUN_0c12697c(0x200c848c);
        goto LAB_0c0f144a;
      }
      iVar3 = 9;
    }
  }
  *(int *)(iVar3 * 8 + 0x200eef24) = param_1;
  *(undefined4 *)(iVar3 * 8 + 0x200eef28) = 1;
  FUN_0c12697c(0x200c848c);
  uStack_b3 = 0x3a;
  uStack_b2 = 0;
  *(char *)(iVar2 + 0x8060) = (char)iVar3;
  cStack_b4 = (char)iVar3 + '0';
  if ((code *)**(undefined4 **)(param_1 + 0x10) == (code *)0x0) {
LAB_0c0f150c:
    cache_add_internal_no_lock(iVar2 + 0x8064);
    if (param_2 != 0) {
      for (iVar3 = FUN_0c13083c(param_2,0x2cb25818); iVar3 != 0;
          iVar3 = FUN_0c13083c(iVar3 + 1,0x2cb25818)) {
        if (((param_2 == iVar3) || (*(char *)(iVar3 + -1) == ',')) &&
           ((*(char *)(iVar3 + 0xb) == ',' || (*(char *)(iVar3 + 0xb) == '\0')))) {
          uStack_b0 = 0x20c;
          uStack_a2 = 0;
          *(undefined4 *)((uint)*(byte *)(iVar2 + 0x8060) * 8 + 0x200eef28) = 0x40;
          uStack_ae = 0;
          uStack_aa = 0;
          uStack_a6 = 0;
          iVar3 = FUN_0c0f72c8(&cStack_b4,&uStack_b0,0,0x8000);
          if ((iVar3 != 0) && (iVar3 = FUN_0c0f073c(), iVar3 < 0)) {
            if (iVar3 != -5) goto LAB_0c0f15f2;
            *(undefined4 *)((uint)*(byte *)(iVar2 + 0x8060) * 8 + 0x200eef28) = 1;
            iVar3 = FUN_0c0f72c8(&cStack_b4,&uStack_b0,0,0x8000);
            if ((iVar3 != 0) && (iVar3 = FUN_0c0f073c(), iVar3 < 0)) goto LAB_0c0f15f2;
          }
          break;
        }
      }
    }
    pcStack_c4 = &cStack_b4;
    iVar3 = FUN_0c0f5644(iVar2,pcStack_c4,1);
    if ((iVar3 == 0) || (iVar3 = FUN_0c0f073c(), -1 < iVar3)) {
LAB_0c0f15b4:
      *(undefined **)(iVar2 + 0x8074) = &UNK_0c1b0be9;
      FUN_0c143984(iVar2 + 0x8074);
      *param_3 = iVar2;
      return 0;
    }
    if (((iVar3 == -5) || (iVar3 == -0x16)) && (param_2 != 0)) {
      for (iVar4 = FUN_0c13083c(param_2,0x2cb25824); iVar4 != 0;
          iVar4 = FUN_0c13083c(iVar4 + 1,0x2cb25824)) {
        if (((param_2 == iVar4) || (*(char *)(iVar4 + -1) == ',')) &&
           ((*(char *)(iVar4 + 10) == ',' || (*(char *)(iVar4 + 10) == '\0')))) {
          uStack_b0 = 0x20c;
          *(undefined4 *)((uint)*(byte *)(iVar2 + 0x8060) * 8 + 0x200eef28) = 0x40;
          uStack_a2 = 0;
          uStack_ae = 0;
          uStack_aa = 0;
          uStack_a6 = 0;
          iVar3 = FUN_0c0f72c8(pcStack_c4,&uStack_b0,0,0x8000);
          if ((iVar3 != 0) && (iVar3 = FUN_0c0f073c(), iVar3 < 0)) {
            if (iVar3 != -5) break;
            *(undefined4 *)((uint)*(byte *)(iVar2 + 0x8060) * 8 + 0x200eef28) = 1;
            iVar3 = FUN_0c0f72c8(pcStack_c4,&uStack_b0,0,0x8000);
            if ((iVar3 != 0) && (iVar3 = FUN_0c0f073c(), iVar3 < 0)) break;
          }
          iVar3 = FUN_0c0f5644(iVar2,pcStack_c4,1);
          if ((iVar3 == 0) || (iVar3 = FUN_0c0f073c(), -1 < iVar3)) goto LAB_0c0f15b4;
          break;
        }
      }
    }
LAB_0c0f15f2:
    lv_cache_create(iVar2 + 0x8064);
    pcVar6 = *(code **)(*(int *)(param_1 + 0x10) + 4);
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(param_1);
    }
  }
  else {
    iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x10))(param_1);
    if (-1 < iVar3) {
      iVar3 = (**(code **)(*(int *)(param_1 + 0x10) + 0x10))(param_1,auStack_a0);
      if (iVar3 < 0) {
        FUN_0c130d20(3,0x2cb257e4,0x2ccbedac,iVar3);
      }
      else {
        iVar4 = report_screen_on_count_power_event((int)sStack_90);
        if (iVar4 == 0) {
          iVar3 = -0xc;
        }
        else {
          iVar3 = (**(code **)(*(int *)(param_1 + 0x10) + 8))(param_1,iVar4,0,0,1);
          if (-1 < iVar3) {
            if ((1 << *(sbyte *)(iVar4 + 0x6c)) / (int)sStack_90 == 1) {
              uVar5 = 1;
            }
            else {
              uVar5 = 0x40;
            }
            *(undefined4 *)((uint)*(byte *)(iVar2 + 0x8060) * 8 + 0x200eef28) = uVar5;
            aod_alarm_cb(iVar4);
            goto LAB_0c0f150c;
          }
          FUN_0c130d20(3,0x2cb25800,0x2ccbedac,iVar3);
          aod_alarm_cb(iVar4);
        }
      }
      goto LAB_0c0f15f2;
    }
    FUN_0c130d20(3,0x2cb257c0,0x2ccbedac,*(undefined1 *)(iVar2 + 0x8060));
  }
  bVar1 = *(byte *)(iVar2 + 0x8060);
  iVar4 = lv_cache_entry_dec_ref(0x200c848c);
  if (-1 < iVar4) {
    *(undefined4 *)((uint)bVar1 * 8 + 0x200eef24) = 0;
    FUN_0c12697c(0x200c848c);
  }
LAB_0c0f144e:
  aod_alarm_cb(iVar2);
  return iVar3;
}


