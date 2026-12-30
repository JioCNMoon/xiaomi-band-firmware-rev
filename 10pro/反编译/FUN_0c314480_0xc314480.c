// FUN_0c314480 @ 0xc314480  (thumb)

int FUN_0c314480(undefined4 param_1,int param_2,int param_3,int *param_4,undefined4 param_5)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int aiStack_60 [4];
  uint uStack_50;
  int *piStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  
  iStack_48 = 0x10;
  piStack_4c = param_4;
  iVar5 = FUN_0c10ad34(2,0x80002,0);
  if (iVar5 < 0) {
    piVar8 = (int *)FUN_0c1245bc();
    aiStack_60[0] = *piVar8;
    FUN_0c130d20(3,0x2cb5bd60,0x2cd00d3c,0x7e);
    piVar8 = (int *)FUN_0c1245bc();
    return -*piVar8;
  }
  aiStack_60[0] = 0x10;
  uStack_30 = 0;
  uStack_2e = 0;
  uStack_38 = 5;
  uStack_36 = 0;
  uStack_34 = 0;
  uStack_32 = 0;
  iVar6 = FUN_0c13dab4(iVar5,1,10,&uStack_38);
  if (iVar6 < 0) {
    piVar8 = (int *)FUN_0c1245bc();
    uVar9 = 0x62;
    uVar10 = 0x2cb5bd8c;
LAB_0c31463a:
    aiStack_60[0] = *piVar8;
    FUN_0c130d20(3,uVar10,0x2cd00d20,uVar9);
    piVar8 = (int *)FUN_0c1245bc();
    iVar6 = -*piVar8;
    if (0 < *piVar8) goto LAB_0c31457a;
  }
  else {
    aiStack_60[0] = 0x10;
    iVar6 = FUN_0c13dab4(iVar5,1,0xe,&uStack_38);
    if (iVar6 < 0) {
      piVar8 = (int *)FUN_0c1245bc();
      uVar9 = 0x67;
      uVar10 = 0x2cb5bdb4;
      goto LAB_0c31463a;
    }
  }
  uStack_2a = 0;
  uStack_36 = 0;
  uStack_34 = 0;
  uStack_32 = 0;
  uStack_30 = 0;
  uStack_2e = 0;
  uStack_2c = 0;
  uStack_38 = 2;
  uStack_36 = FUN_0c12892c(0x231d);
  iVar6 = FUN_0c128aa8(2,param_5,&uStack_34);
  if (iVar6 < 1) {
    if (iVar6 == 0) {
      iVar6 = -0x16;
      goto LAB_0c31457a;
    }
  }
  else {
    iVar6 = -(param_3 + 0x17U & 0xfffffff8);
    *(int *)((int)&iStack_48 + iVar6) = iRam20105138;
    bVar2 = piStack_4c == (int *)0x0;
    iRam20105138 = iRam20105138 + 1;
    *(undefined4 *)((int)&uStack_50 + iVar6) = param_1;
    *(int *)((int)&piStack_4c + iVar6) = param_3;
    *(bool *)((int)&uStack_44 + iVar6) = bVar2;
    if ((param_3 != 0) && (param_2 != 0)) {
      func_0x0c4c8db0((int)&uStack_44 + iVar6 + 1,param_2,param_3);
    }
    *(undefined2 **)((int)aiStack_60 + iVar6) = &uStack_38;
    *(int *)((int)aiStack_60 + iVar6 + 4) = iStack_48;
    iVar7 = FUN_0c13d664(iVar5,(int)&uStack_50 + iVar6,param_3 + 0x10,0);
    if (iVar7 == param_3 + 0x10) {
      bVar1 = *(byte *)((int)&uStack_44 + iVar6);
      if (bVar1 == 0) {
        *(undefined2 **)((int)aiStack_60 + iVar6) = &uStack_38;
        *(int **)((int)aiStack_60 + iVar6 + 4) = &iStack_48;
        uStack_50 = (uint)bVar1;
        iVar7 = FUN_0c13d570(iVar5,&uStack_44,0xc);
        iVar4 = iStack_40;
        if (iVar7 != 0xc) {
          *(int *)((int)aiStack_60 + iVar6) = iVar7;
          FUN_0c130d20(3,0x2cb5be00,0x2cd00d3c,0xb7);
          goto joined_r0x0c31469e;
        }
        iVar7 = *(int *)((int)&iStack_48 + iVar6);
        if (uStack_44 != iVar7) {
          *(int *)((int)aiStack_60 + iVar6) = iVar7;
          *(int *)((int)aiStack_60 + iVar6 + 4) = uStack_44;
          FUN_0c130d20(3,0x2cb5be28,0x2cd00d3c,0xbe);
          iVar6 = -0x47;
          goto LAB_0c31457a;
        }
        piVar8 = (int *)report_screen_on_count_power_event(iStack_40 + 0xc);
        uVar3 = uStack_50;
        *piStack_4c = (int)piVar8;
        if (piVar8 == (int *)0x0) {
          FUN_0c130d20(3,0x2cb5be64,0x2cd00d3c,200);
          iVar6 = -0xc;
          goto LAB_0c31457a;
        }
        *piVar8 = uStack_44;
        piVar8[1] = iStack_40;
        piVar8[2] = iStack_3c;
        if (iVar4 != 0) {
          *(int **)((int)aiStack_60 + iVar6 + 4) = &iStack_48;
          *(undefined2 **)((int)aiStack_60 + iVar6) = &uStack_38;
          iVar7 = FUN_0c13d570(iVar5,piVar8 + 3,iVar4,uVar3);
          if (iStack_40 != iVar7) {
            *(int *)((int)aiStack_60 + iVar6) = iVar7;
            FUN_0c130d20(3,0x2cb5be90,0x2cd00d3c,0xd4);
            if (*piStack_4c != 0) {
              aod_alarm_cb();
            }
            *piStack_4c = 0;
            if (iVar7 < 0) goto LAB_0c3146a0;
            goto LAB_0c314684;
          }
          iVar7 = *(int *)((int)&iStack_48 + iVar6);
        }
        if (*(char *)((int)&uStack_44 + iVar6) == '\0') {
          uVar10 = 0x59;
        }
        else {
          uVar10 = 0x4e;
        }
        *(undefined4 *)((int)aiStack_60 + iVar6) = param_1;
        *(int *)((int)aiStack_60 + iVar6 + 4) = iVar7;
        *(int *)((int)aiStack_60 + iVar6 + 8) = param_3;
        *(undefined4 *)((int)aiStack_60 + iVar6 + 0xc) = uVar10;
        FUN_0c130d20(6,0x2cb5beb8,0x2cd00d3c,0xdd);
      }
      iVar6 = 0;
      goto LAB_0c31457a;
    }
    *(int *)((int)aiStack_60 + iVar6) = iVar7;
    FUN_0c130d20(3,0x2cb5bddc,0x2cd00d3c,0xaa);
joined_r0x0c31469e:
    if (-1 < iVar7) {
LAB_0c314684:
      iVar6 = -5;
      goto LAB_0c31457a;
    }
  }
LAB_0c3146a0:
  piVar8 = (int *)FUN_0c1245bc();
  iVar6 = -*piVar8;
LAB_0c31457a:
  FUN_0c0f9e48(iVar5);
  return iVar6;
}


