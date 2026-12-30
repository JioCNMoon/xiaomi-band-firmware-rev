// FUN_0c176408 @ 0xc176408  (thumb)

undefined4
FUN_0c176408(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  int extraout_r1_00;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined8 uStack_70;
  int aiStack_68 [8];
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  piVar1 = (int *)algo_sleep_status_change_cb(param_1,&uStack_80,param_3,param_4,0x68);
  uVar9 = CONCAT44(iStack_7c,uStack_80);
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar7 = *piVar1;
  if (iStack_7c == 3) {
    uVar2 = FUN_0c14d7a0(param_1,param_2,iVar7,param_5);
    return uVar2;
  }
  uVar8 = FUN_0c14eb9c(param_1,param_5);
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  if (iVar4 != 6) {
    iStack_78 = *piVar1;
    iStack_74 = piVar1[1];
    uStack_70 = uVar8;
    uVar9 = sports_stats_stop(param_1,piVar1[3],uStack_80,iStack_7c,piVar1[2],piVar1[3],2,&iStack_78
                             );
    iVar5 = (int)((ulonglong)uVar9 >> 0x20);
    uVar2 = (undefined4)uVar9;
    FUN_0c14c0d0(param_1,iVar5,(int)uVar8,iVar4);
    if (iVar5 == 6) {
      return 0xffffffff;
    }
    if ((iVar5 != -1) && (iVar5 != 3)) {
      FUN_0c14c0d0(param_1,extraout_r1,uVar2,iVar5);
LAB_0c1764b8:
      FUN_0c14d222(param_1,0x2c66382f);
      return 0xffffffff;
    }
    uVar8 = FUN_0c14d7a0(param_1,aiStack_68,iVar7,param_5);
    iVar4 = (int)((ulonglong)uVar8 >> 0x20);
    iVar3 = (int)uVar8;
    if (-1 < iVar3) {
      if (iVar3 == 0) {
        if (iVar5 == 3) {
          return 0;
        }
      }
      else {
        FUN_0c1521ee(param_1,aiStack_68);
        iVar4 = extraout_r1_00;
        if (iVar5 == 3) {
          if ((aiStack_68[0] << 0x1f < 0) && ((int)((uint)*(byte *)(iVar7 + 5) << 0x1f) < 0)) {
            return 0;
          }
          goto LAB_0c1764b8;
        }
      }
      uVar8 = FUN_0c14d2dc(param_1,iVar4,*piVar1,piVar1[1]);
      iVar4 = (int)((ulonglong)uVar8 >> 0x20);
      iVar7 = (int)uVar8;
      if (-1 < iVar7) {
        uVar9 = render_remind_view(param_1,&uStack_48,uVar2,iVar5);
        FUN_0c14c0d0(param_1,(int)((ulonglong)uVar9 >> 0x20),uVar2,iVar5);
        if ((int)uVar9 < 0) {
          return 0xffffffff;
        }
        if (iVar3 != 0) {
          if ((int)(uStack_48 << 0x1b) < 0) {
            uVar6 = uStack_48 | 0x1d00;
          }
          else {
            uVar6 = uStack_48 | 0x2700;
          }
          iVar7 = FUN_0c152214(aiStack_68[0],uVar6);
        }
        if ((iVar7 != 0) &&
           (((int)(uStack_48 << 0x1f) < 0 ||
            (((iVar3 != 0 && (-1 < aiStack_68[0] << 0x1f)) &&
             (((uStack_48 & 0x12) != 0 || (-1 < aiStack_68[0] << 0x1e)))))))) {
          if (param_2 == (uint *)0x0) {
            FUN_0c1521ee(param_1,&uStack_48);
          }
          else {
            *param_2 = uStack_48;
            param_2[1] = uStack_44;
            param_2[2] = uStack_40;
            param_2[3] = uStack_3c;
            param_2[4] = uStack_38;
            param_2[5] = uStack_34;
            param_2[6] = uStack_30;
            param_2[7] = uStack_2c;
          }
          return 1;
        }
        FUN_0c1521ee(param_1,&uStack_48);
        goto LAB_0c1764b8;
      }
    }
  }
  FUN_0c14c0d0(param_1,iVar4,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  return 0xffffffff;
}


