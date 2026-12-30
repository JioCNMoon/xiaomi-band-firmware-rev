// FUN_0c37a444 @ 0xc37a444  (thumb)

undefined4 FUN_0c37a444(int *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  pcVar5 = *(code **)(*param_1 + 0x48);
  if (param_2 - 1U < 6) {
    uVar6 = *(undefined4 *)((param_2 - 1U) * 4 + 0x2cd11798);
    if (pcVar5 == (code *)&UNK_0c438969) {
      uVar4 = uRam2cd45554;
      switch(param_2) {
      case 2:
        uVar4 = uRam2cd4554c;
        break;
      case 3:
        uVar4 = uRam2cd45550;
        break;
      case 4:
        uVar4 = uRam2cd45548;
        break;
      case 5:
        uVar4 = uRam2cd45544;
        break;
      case 6:
        uVar4 = uRam2cd45540;
      }
      goto LAB_0c37a46a;
    }
  }
  else {
    uVar6 = 0;
    if (pcVar5 == (code *)&UNK_0c438969) {
      uVar4 = 0;
      goto LAB_0c37a46a;
    }
  }
  uVar4 = (*pcVar5)(param_1,param_2);
LAB_0c37a46a:
  iVar2 = FUN_0c110a98(uVar4,7,0x1b6);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb721b0,0x2cb7325c,uVar4);
  }
  else {
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    iStack_28 = 0;
    uStack_24 = 0;
    iVar3 = FUN_0c3792e0(param_1,iVar2,param_2,&uStack_38);
    if (-1 < iVar3) {
      switch(param_2) {
      case 1:
        param_1 = param_1 + 0x14;
        break;
      case 2:
        param_1 = param_1 + 0xc;
        break;
      case 3:
        param_1 = param_1 + 6;
        break;
      case 4:
        param_1 = param_1 + 500;
        break;
      case 5:
        param_1 = param_1 + 0x19c;
        break;
      case 6:
        param_1 = param_1 + 0x24c;
        break;
      default:
        FUN_0c131664(0);
        uRam00000008 = 0;
                    /* WARNING: Does not return */
        pcVar5 = (code *)software_udf(0xff,0xc37a606);
        (*pcVar5)();
      }
      iVar3 = FUN_0c131664(0);
      param_1[2] = iVar3;
      uVar1 = FUN_0c36f560();
      *(undefined1 *)(param_1 + 3) = uVar1;
      iVar3 = womenhealth_event_track_scroll_show_create_forcast(param_1[2],0);
      param_1[1] = iVar3;
      FUN_0c130d20(3,0x2cb734ac,0x2cb7325c,param_1[2],param_2);
      FUN_0c130d20(3,0x2cb734cc,0x2cb7325c,(int)(char)param_1[3],param_1[1]);
      FUN_0c130d20(3,0x2cb734ec,0x2cb7325c,param_1[6]);
      FUN_0c130d20(3,0x2cb73508,0x2cb7325c,(int)(char)param_1[3]);
      FUN_0c110524(iVar2,extraout_r1,0,0,2);
      FUN_0c112640(iVar2,param_1 + 1,uVar6);
      iStack_28 = iStack_28 + 1;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      FUN_0c141fe0(0,&uStack_48);
      uStack_30 = uStack_48;
      FUN_0c110524(iVar2,uStack_48,0,0,0);
      FUN_0c130d20(3,0x2cb7351c,0x2cb7325c,uStack_30);
      FUN_0c112640(iVar2,&uStack_38,0x18);
      FUN_0c0f9e48(iVar2);
      return 0;
    }
    FUN_0c130d20(3,0x2cb7344c,0x2cb7325c);
    FUN_0c0f9e48(iVar2);
  }
  return 0xffffffff;
}


