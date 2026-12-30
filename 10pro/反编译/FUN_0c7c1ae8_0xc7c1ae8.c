// FUN_0c7c1ae8 @ 0xc7c1ae8  (thumb)

void FUN_0c7c1ae8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int *in_stack_00000000;
  undefined1 uStack_35;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 auStack_2c [2];
  
  iVar1 = app_weather_get_local_icon();
  if (iVar1 == 0) {
    FUN_0c7c1344(3,0x2cc88208,0x2cc90a20,0x161,0x2cc90aa0,0x2cc90a3c,0x2cb343d8,0x2cc90580);
  }
  iVar7 = in_stack_00000000[2];
  uVar9 = FUN_0c7c1060(iVar7,0x2cbc09d8,&uStack_34);
  uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
  if ((char *)in_stack_00000000[2] == (char *)0x0) {
    iVar7 = 0x2cc90e9c;
    iVar8 = 0x2cb31d9c;
    uVar6 = 0;
LAB_0c7c1b2a:
    pcVar4 = (char *)in_stack_00000000[4];
    iStack_30 = 0;
    auStack_2c[0] = 0;
    uStack_35 = 0;
    if (pcVar4 == (char *)0x0) goto LAB_0c7c1bd6;
LAB_0c7c1b38:
    auStack_2c[0] = 0;
    iStack_30 = 0;
    uStack_35 = 0;
    if ((*pcVar4 == '\0') ||
       (puVar5 = (undefined4 *)in_stack_00000000[3], puVar5 == (undefined4 *)0x0))
    goto LAB_0c7c1bd6;
    uVar10 = FUN_0c7a0f64(iVar1,uVar3,*puVar5,puVar5[1]);
    uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if ((int)uVar10 < 0) goto LAB_0c7c1bd6;
    puVar5 = (undefined4 *)*in_stack_00000000;
    if (puVar5 == (undefined4 *)0x0) {
LAB_0c7c1c5c:
      pcVar4 = (char *)in_stack_00000000[1];
      if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
        uVar6 = 0xca;
        iVar8 = 0x2cc9068c;
      }
      else {
        puVar5 = (undefined4 *)*in_stack_00000000;
        if (puVar5 != (undefined4 *)0x0) goto LAB_0c7c1b70;
LAB_0c7c1c6a:
        if (*pcVar4 == '\0') goto LAB_0c7c1ba6;
LAB_0c7c1c70:
        puVar5 = (undefined4 *)in_stack_00000000[3];
        if ((puVar5 == (undefined4 *)0x0) ||
           (iVar2 = FUN_0c7a0f64(iVar1,uVar3,*puVar5,puVar5[1]), iVar2 < 0)) {
LAB_0c7c1c82:
          uVar6 = 0xca;
          iVar8 = 0x2cc90a00;
        }
        else {
          uVar3 = FUN_0c7c1134(iVar1,auStack_2c,*(undefined4 *)in_stack_00000000[3],
                               ((undefined4 *)in_stack_00000000[3])[1],auStack_2c,&uStack_35);
          uVar3 = FUN_0c7c0810(iVar7,in_stack_00000000[4],in_stack_00000000[1],uVar3,uRam2013ce40);
joined_r0x0c7c1d32:
          if (iRam2013ce3c == 0) {
            if (in_stack_00000000[5] != 0) {
              iVar1 = FUN_0c7a20a0(param_1,in_stack_00000000[5],uVar3);
              if (iVar1 == 0) {
                FUN_0c7c1344(3,0x2cc8d518,0x2cc90a20,0x1a8);
              }
              goto LAB_0c7c1be2;
            }
          }
          else {
            uVar6 = 200;
            iVar8 = iRam2013ce3c;
          }
        }
      }
    }
    else {
      uVar10 = FUN_0c7a0f64(iVar1,uVar3,*puVar5,puVar5[1]);
      uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 < 0) goto LAB_0c7c1c5c;
      puVar5 = (undefined4 *)*in_stack_00000000;
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c7c1cbe;
LAB_0c7c1b70:
      uVar10 = FUN_0c7a0f64(iVar1,uVar3,*puVar5,puVar5[1]);
      uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if (-1 < (int)uVar10) {
        puVar5 = (undefined4 *)*in_stack_00000000;
        if (((char *)in_stack_00000000[1] != (char *)0x0) && (*(char *)in_stack_00000000[1] != '\0')
           ) {
          if (puVar5 != (undefined4 *)0x0) goto LAB_0c7c1b96;
          goto LAB_0c7c1c70;
        }
        uVar10 = FUN_0c7c1134(iVar1,&uStack_35,*puVar5,puVar5[1],&iStack_30,&uStack_35);
        if (((int)uVar10 == 0) || (iStack_30 == 0)) {
          uVar6 = 0xca;
          iVar8 = 0x2cc909b4;
          goto LAB_0c7c1bde;
        }
        puVar5 = (undefined4 *)in_stack_00000000[3];
        if (puVar5 != (undefined4 *)0x0) {
          uVar11 = FUN_0c7a0f64(iVar1,(int)((ulonglong)uVar10 >> 0x20),*puVar5,puVar5[1]);
          if ((int)uVar11 < 0) goto LAB_0c7c1c82;
          uVar3 = FUN_0c7c1134(iVar1,(int)((ulonglong)uVar11 >> 0x20),
                               *(undefined4 *)in_stack_00000000[3],
                               ((undefined4 *)in_stack_00000000[3])[1],auStack_2c,&uStack_35);
          uVar3 = FUN_0c7c06d4(iVar7,in_stack_00000000[4],(int)uVar10,iStack_30,uVar3,auStack_2c[0],
                               uStack_35);
          goto joined_r0x0c7c1d32;
        }
        goto LAB_0c7c1c82;
      }
      puVar5 = (undefined4 *)*in_stack_00000000;
      if (puVar5 == (undefined4 *)0x0) {
LAB_0c7c1cbe:
        pcVar4 = (char *)in_stack_00000000[1];
        if (pcVar4 != (char *)0x0) goto LAB_0c7c1c6a;
      }
      else {
LAB_0c7c1b96:
        uVar10 = FUN_0c7a0f64(iVar1,uVar3,*puVar5,puVar5[1]);
        uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 < 0) goto LAB_0c7c1cbe;
      }
LAB_0c7c1ba6:
      uVar6 = 0xca;
      iVar8 = 0x2cc90890;
    }
  }
  else {
    if (*(char *)in_stack_00000000[2] == '\0') {
      iVar7 = 0x2cc90e9c;
      iVar8 = 0x2cb31d9c;
      uVar6 = 0;
      goto LAB_0c7c1b2a;
    }
    uVar10 = FUN_0c7c102c(0x200e8118,4);
    uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if ((int)uVar10 == 0) {
      uVar6 = 0xca;
      iVar8 = 0x2cc9084c;
      goto LAB_0c7c1b2a;
    }
    pcVar4 = (char *)in_stack_00000000[4];
    uVar6 = 0;
    iStack_30 = 0;
    auStack_2c[0] = 0;
    iVar7 = *(int *)((int)uVar9 + 4);
    iVar8 = 0x2cb31d9c;
    uStack_35 = 0;
    if (pcVar4 != (char *)0x0) goto LAB_0c7c1b38;
LAB_0c7c1bd6:
    uVar6 = 0xca;
    iVar8 = 0x2cc909d0;
  }
LAB_0c7c1bde:
  if ((in_stack_00000000[6] != 0) &&
     (iVar1 = FUN_0c7a20a0(param_1,in_stack_00000000[6],iVar8,uVar6), iVar1 == 0)) {
    FUN_0c7c1344(3,0x2cc8d594,0x2cc90a20,0x1aa);
  }
LAB_0c7c1be2:
  if ((in_stack_00000000[7] != 0) && (iVar1 = FUN_0c7a20a0(param_1), iVar1 == 0)) {
    FUN_0c7c1344(3,0x2cc8d60c,0x2cc90a20,0x1ae);
  }
  charger_chg_proc_algostop(param_1,in_stack_00000000[5]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[6]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[7]);
  sevenoldstyle((int)uVar9,uStack_34);
  return;
}


