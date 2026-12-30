// FUN_0c888f14 @ 0xc888f14  (thumb)

/* WARNING: Control flow encountered bad instruction data */

bool FUN_0c888f14(undefined4 param_1,byte *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  bool bVar5;
  byte *pbStack_98;
  byte *pbStack_94;
  byte *pbStack_8c;
  byte *pbStack_88;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char cStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  byte *pbStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  byte bStack_30;
  int iStack_2c;
  
  iStack_40 = 0;
  pbStack_3c = (byte *)0x0;
  uStack_60 = 0;
  uStack_48 = 0;
  iStack_44 = 0;
  piStack_50 = (int *)0x0;
  piStack_4c = (int *)0x0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_38 = 0;
  bStack_30 = 0;
  iStack_2c = 0;
  uStack_54 = 0;
  uStack_34 = 0x400;
  piStack_50 = (int *)FUN_0c689664(0x14);
  if (piStack_50 != (int *)0x0) {
    piStack_50[2] = 0;
    piStack_50[3] = 0;
    *piStack_50 = 0;
    piStack_50[4] = 0;
    piStack_50[1] = 0x10000;
  }
  uStack_80 = uStack_48;
  iStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0x100;
  cStack_68 = '\0';
  iStack_64 = 0;
  pbVar4 = param_2;
  do {
    pbStack_98 = pbVar4;
    uVar3 = (uint)(byte)(*pbStack_98 - 9);
    pbStack_94 = param_2;
    pbStack_8c = pbStack_98;
    pbStack_88 = param_2;
    piStack_4c = piStack_50;
    if (0x17 < uVar3) {
      if (*pbStack_98 == 0) {
        iStack_2c = (int)pbStack_98 - (int)param_2;
        cStack_68 = '\x01';
        bStack_30 = '\x01';
        uStack_74 = 0;
        goto LAB_0c88903c;
      }
      break;
    }
    pbVar4 = pbStack_98 + 1;
  } while ((int)((0x800013U >> uVar3) << 0x1f) < 0);
  FUN_0c797140(&uStack_80,&pbStack_98,&uStack_60);
  if (cStack_68 == '\0') {
    pbStack_88 = pbStack_94;
    pbVar4 = pbStack_98;
    do {
      pbStack_98 = pbVar4;
      uVar3 = *pbStack_98 - 9 & 0xff;
      if (0x17 < uVar3) break;
      pbVar4 = pbStack_98 + 1;
    } while ((int)((0x800013U >> uVar3) << 0x1f) < 0);
    bStack_30 = *pbStack_98;
    pbVar4 = pbStack_98;
    pbStack_8c = pbStack_98;
    if (bStack_30 == 0) {
      iStack_2c = iStack_64;
      uStack_74 = uStack_78;
      if ((int)pbStack_3c - iStack_40 == 0x10) {
        pbVar4 = pbStack_3c + -0x10;
        if (pbVar4 == (byte *)&uStack_60) {
          pbStack_3c = pbVar4;
          FUN_0c124180(0x2cc8eadc,0x2f5,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uStack_60 = *(undefined4 *)pbVar4;
        uStack_5c = *(undefined4 *)(pbStack_3c + -0xc);
        uStack_58 = *(undefined4 *)(pbStack_3c + -8);
        uStack_54 = *(undefined4 *)(pbStack_3c + -4);
        pbStack_3c[-0xffffffff00000002] = 0;
        pbStack_3c[-0xffffffff00000001] = 0;
        bStack_30 = '\0';
        pbStack_3c = pbVar4;
        goto LAB_0c88903c;
      }
      pbVar4 = pbStack_3c;
      FUN_0c124180(0x2cc8eadc,0x872,0);
    }
    uStack_74 = uStack_78;
    iStack_2c = (int)pbVar4 - (int)pbStack_94;
    cStack_68 = '\x02';
    bStack_30 = '\x02';
  }
  else {
    bStack_30 = cStack_68;
    uStack_74 = uStack_78;
    iStack_2c = iStack_64;
  }
LAB_0c88903c:
  uStack_78 = uStack_74;
  iStack_64 = iStack_2c;
  aod_alarm_cb(iStack_40);
  iStack_40 = 0;
  pbStack_3c = (byte *)0x0;
  uStack_38 = 0;
  aod_alarm_cb(uStack_78);
  if (iStack_7c != 0) {
    FUN_0c688864(iStack_7c,1);
  }
  bVar5 = bStack_30 == '\0';
  if (bVar5) {
    FUN_0c87b1a0(param_1,&uStack_60,param_3);
  }
  piVar1 = piStack_4c;
  if (piStack_4c != (int *)0x0) {
    iVar2 = *piStack_4c;
    while (iVar2 != 0) {
      if (iVar2 == piVar1[2]) {
        *(undefined4 *)(iVar2 + 4) = 0;
        break;
      }
      iVar2 = *(int *)(iVar2 + 8);
      aod_alarm_cb();
      *piVar1 = iVar2;
    }
    if (piVar1[4] != 0) {
      FUN_0c688864(piVar1[4],1);
    }
    FUN_0c688864(piVar1,0x14);
  }
  aod_alarm_cb(iStack_40);
  if (iStack_44 != 0) {
    FUN_0c688864(iStack_44,1);
  }
  return !bVar5;
}


