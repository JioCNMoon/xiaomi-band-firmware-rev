// click_anim_ready_out_cb @ 0xc10806c  (thumb)

int click_anim_ready_out_cb(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined1 uStack_104;
  undefined1 uStack_103;
  int iStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined1 auStack_f4 [208];
  
  iVar2 = FUN_0c0ffd04();
  *(byte *)(param_2 + 0x6e) = *(byte *)(param_2 + 0x6e) & 0xc;
  if (iVar2 == 1) {
    iVar3 = update_language(param_1,param_2,1);
    iVar7 = param_3 + 1;
  }
  else {
    FUN_0c1009a8(param_1,iVar2 + 0x13,0x2c64bdd5);
    iVar3 = 1;
    iVar7 = param_3;
    while ((iVar7 != param_3 + -1 + iVar2 && (iVar3 != 0))) {
      iVar3 = FUN_0c0ffea4(param_1,iVar7);
      if (iVar3 == 3) {
        iVar3 = calculate_whether_have_fes(param_1,iVar7);
        if (iVar3 == 0) {
          iVar3 = func_0x0c069f52(param_2);
          func_0x0c064b4c(iVar3,param_2);
          update_bar_color(param_1,0x2c62996e);
          iVar3 = iVar3 + 1;
          if (iVar3 != 0) {
            iVar3 = 1;
          }
        }
        else {
          iVar3 = FUN_0c1063d0(param_1,param_2,iVar3);
        }
      }
      else {
        pbVar4 = (byte *)FUN_0c0fff94(param_1,iVar7,0);
        if (*pbVar4 == 0x2a) {
          pbVar4 = pbVar4 + 1;
        }
        bVar1 = *pbVar4;
        if (bVar1 == 0x6c) {
          uVar6 = 1;
LAB_0c108246:
          iVar3 = update_language(param_1,param_2,uVar6);
        }
        else {
          if (bVar1 < 0x6d) {
            if (bVar1 == 0x4c) {
              uVar6 = 0;
              goto LAB_0c108246;
            }
            if (bVar1 != 0x61) goto LAB_0c108148;
            stopwatch_wiget_refresh(param_1,param_2);
          }
          else {
            if (bVar1 != 0x6e) {
LAB_0c108148:
              iVar2 = on_destroy(param_1,iVar7,0x2c64bde8);
              return iVar2;
            }
            iStack_f8 = 0;
            uStack_104 = *puRam20097ea0;
            uStack_103 = 0x2e;
            iStack_100 = param_2;
            do {
              uStack_fc = func_0x0c069f52(iStack_100);
              iVar3 = func_0x0c06403c();
            } while (iVar3 != 0);
            FUN_0c1061e0(&iStack_100,0x2c64a9b4);
            iVar3 = FUN_0c1061e0(&iStack_100,0x2c5e427d);
            if (iVar3 == 0) {
              iVar3 = 0;
              iVar8 = 0;
            }
            else {
              iVar3 = FUN_0c1061e0(&iStack_100,0x2c64a9b1);
              if (iVar3 == 0) {
                iVar3 = 1;
                iVar8 = 0;
              }
              else {
                iVar8 = 1;
                iVar3 = 0;
              }
            }
            iVar5 = FUN_0c106218(&iStack_100,iVar8);
            iVar3 = iVar3 + iVar5;
            iVar5 = FUN_0c1061e0(&iStack_100,&uStack_104);
            if (iVar5 != 0) {
              iVar5 = FUN_0c106218(&iStack_100,iVar8);
              iVar3 = iVar3 + iVar5;
            }
            if (0 < iVar3) {
              uVar6 = 0x2c64bdd2;
              if (iVar8 == 0) {
                uVar6 = 0x2c5e7e5b;
              }
              iVar3 = FUN_0c1061e0(&iStack_100,uVar6);
              if (iVar3 != 0) {
                FUN_0c1061e0(&iStack_100,0x2c64a9b4);
                FUN_0c106218(&iStack_100,0);
              }
            }
            func_0x0c064b4c(uStack_fc,iStack_100);
            auStack_f4[iStack_f8] = 0;
            iVar3 = FUN_0c1007cc(param_1,auStack_f4);
            if (iVar3 == 0) {
              FUN_0c106ea8(param_1);
              iVar3 = 0;
              goto LAB_0c108110;
            }
          }
          iVar3 = 1;
        }
      }
LAB_0c108110:
      iVar7 = iVar7 + 1;
    }
  }
  if ((int)((uint)*(byte *)(param_2 + 0x6e) << 0x1e) < 0) {
    iVar7 = FUN_0c100038(param_1,0);
  }
  else {
    if (iVar3 == 0) {
      FUN_0c0ffd16(param_1,0xfffffffe);
      FUN_0c106ea8(param_1);
    }
    iVar7 = iVar7 - param_3;
  }
  return iVar7;
}


