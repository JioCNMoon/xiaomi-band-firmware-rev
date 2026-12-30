// FUN_0c9bb760 @ 0xc9bb760  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c9bb760(int param_1,int param_2,undefined4 param_3,int param_4,char param_5,undefined1 param_6,
            byte param_7)

{
  undefined1 uVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  int iStack_238;
  int iStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  uVar10 = (uint)param_7;
  if (((param_1 == 0) || (param_2 == 0)) || (param_4 == 0)) {
    FUN_0c130d20(3,0x2ccafc48,0x2cb8991c,0x2cdbc2b4);
  }
  else {
    iVar13 = iRam2013fe6c + 0x70;
    for (iVar11 = *(int *)(iRam2013fe6c + 0x74); iVar13 != iVar11; iVar11 = *(int *)(iVar11 + 4)) {
      iVar4 = func_0x0ca00a48(iVar11 + 8,param_1);
      if (iVar4 == 0) {
        uVar12 = (uint)*(byte *)(iVar11 + 0x88);
        if (uVar12 < 3) {
          func_0x0ca00c08(auStack_228,0,0x100);
          FUN_0c12a8bc(auStack_228,0x100,0x2ccae458,*(undefined4 *)(uVar12 * 4 + 0x2013fe4c),param_1,
             0x2ccaec68);
          iVar11 = func_0x0ca00c88(auStack_228);
          iVar13 = func_0x0ca00c88(param_4);
          if (0xfe < (uint)(iVar11 + iVar13)) {
            FUN_0c130d20(3,0x2ccafc74,0x2cb8991c,0x2cdbc2b4,param_4);
            return 0xffffffff;
          }
          func_0x0ca01220(auStack_228 + iVar11,param_4,iVar13 + 1);
          iVar11 = FUN_0c1112e8(param_2,auStack_228);
          if (iVar11 < 0) {
            FUN_0c130d20(3,0x2ccafca4,0x2cb8991c,0x2cdbc2b4,param_2,auStack_228);
            return 0xffffffff;
          }
          iVar11 = FUN_0c4062cc(auStack_228);
          if (iVar11 == 0) {
            FUN_0c130d20(3,0x2ccafa3c,0x2cb8991c,0x2cdbc2b4);
          }
          uStack_244 = 0;
          uStack_240 = 0;
          uStack_23c = 0;
          iStack_238 = 0;
          iStack_234 = 0;
          uStack_230 = 0;
          uStack_22c = 0;
          if ((uVar10 != 0xf) && (uVar5 = FUN_0c9883ec(), uVar5 != uVar10)) {
            if (iVar11 != 0) {
              aod_alarm_cb(iVar11);
            }
            FUN_0c130d20(3,0x2ccafe88,0x2cb8991c,0x2cdbc2b4,uVar10);
            return 0xffffffff;
          }
          uStack_244._0_2_ = CONCAT11(param_7,(undefined1)uStack_244);
          uVar3 = FUN_0c404d00();
          uStack_240 = CONCAT22(uStack_240._2_2_,uVar3);
          uVar3 = FUN_0c404d10();
          sVar2 = (short)uStack_240;
          uStack_240 = CONCAT22(uVar3,(short)uStack_240);
          uStack_244 = CONCAT31(uStack_244._1_3_,0x19);
          iVar13 = func_0x0ca00dd8(uVar10);
          uStack_23c = CONCAT22(uStack_23c._2_2_,(short)(iVar13 + 7 >> 3) * sVar2);
          iStack_234 = iVar11;
          iVar13 = func_0x0ca00dd8(uStack_244._1_1_);
          iStack_238 = (uStack_240 >> 0x10) *
                       (uStack_240 & 0xffff) * ((uint)(iVar13 << 0x15) >> 0x18);
          func_0x0ca00c08(auStack_128,0,0x100);
          FUN_0c12a8bc(auStack_128,0x100,0x2ccae458,*(undefined4 *)(uVar12 * 4 + 0x2013fe4c),param_1,
             0x2ccaec68);
          iVar13 = func_0x0ca00c88(auStack_128);
          puVar6 = (undefined4 *)FUN_0c130c04(auStack_128 + iVar13,param_4);
          uVar1 = uRam2cbc8164;
          *puVar6 = uRam2cbc8160;
          *(undefined1 *)(puVar6 + 1) = uVar1;
          FUN_0c40621c(auStack_128,0,&uStack_244,0xc);
          FUN_0c40621c(auStack_128,0x10,iVar11,iStack_238);
          FUN_0c112444(auStack_228);
          if (iVar11 != 0) {
            aod_alarm_cb(iVar11);
          }
          iVar11 = FUN_0c9b8a34(param_1);
          if (iVar11 == 0) {
            FUN_0c130d20(3,0x2cbca38c,0x2cb8991c,0x2cdbc2b4);
            return 0xffffffff;
          }
          iVar13 = *(int *)(iVar11 + 0x2c);
          if (param_5 == '\0') {
            iVar7 = (iVar13 + 1) * 0x10;
            iVar4 = power_event_report_callback(*(undefined4 *)(iVar11 + 0x28),iVar7);
            *(int *)(iVar11 + 0x28) = iVar4;
            if (iVar4 == 0) {
              FUN_0c130d20(3,0x2ccaedc0,0x2cb8991c,0x2cdbc28c);
            }
            else {
              iVar4 = func_0x0ca00c88(param_3);
              iVar8 = async_complete_screen_state_change(iVar4 + 1);
              if (iVar8 == 0) {
                FUN_0c130d20(3,0x2ccafe14,0x2cb8991c,0x2cdbc28c);
              }
              else {
                FUN_0c12a8bc(iVar8,iVar4 + 1,0x2cb417c4,param_3);
                iVar4 = func_0x0ca00c88(param_4);
                iVar9 = async_complete_screen_state_change(iVar4 + 1);
                if (iVar9 != 0) {
                  FUN_0c12a8bc(iVar9,iVar4 + 1,0x2cb417c4,param_4);
                  iVar7 = iVar7 + -0x10;
                  *(int *)(*(int *)(iVar11 + 0x28) + iVar7) = iVar8;
                  *(int *)(*(int *)(iVar11 + 0x28) + iVar7 + 4) = iVar9;
                  *(undefined4 *)(*(int *)(iVar11 + 0x28) + iVar7 + 8) = 0;
                  *(undefined1 *)(*(int *)(iVar11 + 0x28) + iVar7 + 0xc) = param_6;
                  *(int *)(iVar11 + 0x2c) = iVar13 + 1;
                  goto LAB_0c9bb962;
                }
                FUN_0c130d20(3,0x2ccafcf8,0x2cb8991c,0x2cdbc28c);
              }
            }
          }
          else if (iVar13 != 0) {
            iVar4 = func_0x0ca00c88(param_4);
            iVar7 = async_complete_screen_state_change(iVar4 + 1);
            if (iVar7 != 0) {
              FUN_0c12a8bc(iVar7,iVar4 + 1,0x2cb417c4,param_4);
              *(int *)(*(int *)(iVar11 + 0x28) + iVar13 * 0x10 + -8) = iVar7;
LAB_0c9bb962:
              iVar13 = FUN_0c9b9200(param_1,iVar11);
              if (iVar13 < 0) {
                FUN_0c9b77fc(iVar11);
                return 0xffffffff;
              }
              FUN_0c9b77fc(iVar11);
              return 0;
            }
            FUN_0c130d20(3,0x2ccafcf8,0x2cb8991c,0x2cdbc264);
          }
          FUN_0c9b77fc(iVar11);
          FUN_0c130d20(3,0x2ccafd1c,0x2cb8991c,0x2cdbc2b4);
          return 0xffffffff;
        }
        goto LAB_0c9bb986;
      }
    }
    uVar12 = 3;
LAB_0c9bb986:
    FUN_0c130d20(3,_FUN_0c9bbac8,0x2cb8991c,0x2cdbc2b4,uVar12);
  }
  return 0xffffffff;
}


