// FUN_0c9d502c @ 0xc9d502c  (thumb)

void FUN_0c9d502c(int *param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iStack_30;
  
  if (*param_1 == 0) {
    FUN_0c130d20(3,0x2ccb4588,0x2cb8991c,0x2cdbece8);
LAB_0c9d519c:
    FUN_0c130d20(3,0x2ccb45a4,0x2cb8991c,0x2cdbebc8,param_2);
    return;
  }
  iVar3 = FUN_0c9cf95c(*(undefined4 *)(*param_1 + 4),(char)param_1[2],param_2);
  if (iVar3 == 0) goto LAB_0c9d519c;
  if ((*(byte *)(iVar3 + 0xb) < 0x10) && (*(char *)(iVar3 + 0x3d) != '\0')) {
    iVar7 = param_1[3];
    if (iVar7 == 0) {
      iStack_30 = async_complete_screen_state_change(1,0x1c);
      if (iStack_30 == 0) {
        FUN_0c130d20(3,0x2ccb4618,0x2cb8991c,0x2cdbebc8);
        iVar3 = *param_1;
        uVar2 = (undefined1)param_1[2];
        goto joined_r0x0c9d5148;
      }
      *(undefined4 *)(iStack_30 + 4) = 1;
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar7 + 4);
      iStack_30 = power_event_report_callback(iVar7,(iVar6 + 1) * 0x14 + 8);
      if (iStack_30 == 0) goto LAB_0c9d513e;
      *(int *)(iStack_30 + 4) = iVar6 + 1;
    }
    iVar7 = *(int *)(iVar3 + 0x34);
    if (iVar7 != 0) {
      iVar7 = *(int *)(iVar7 + iVar6 * 4);
    }
    iVar6 = iStack_30 + iVar6 * 0x14;
    *(int *)(iVar6 + 0xc) = iVar7;
    bVar1 = *(byte *)(iVar3 + 0x44);
    *(undefined4 *)(iVar6 + 8) = param_2;
    *(uint *)(iVar6 + 0x14) = (uint)bVar1;
    uVar4 = async_complete_screen_state_change(*(undefined1 *)(iVar3 + 0x44),4);
    *(undefined4 *)(iVar6 + 0x18) = uVar4;
    uVar10 = (uint)*(byte *)(iVar3 + 0x44);
    uVar9 = *(uint *)(iVar3 + 0x48);
    if (uVar10 != 0) {
      iVar7 = 0;
      uVar8 = uVar9;
      do {
        while( true ) {
          if (uVar9 + *(byte *)(iVar3 + 0x3c) <= uVar8) break;
          uVar4 = FUN_0c1306b4(uVar8);
          *(undefined4 *)(*(int *)(iVar6 + 0x18) + iVar7 * 4) = uVar4;
          FUN_0c130d20(6,0x2ccb464c,0x2cb8991c,0x2cdbebc8,uVar4);
          iVar5 = func_0x0ca00c88(uVar8);
          iVar7 = iVar7 + 1;
          uVar10 = (uint)*(byte *)(iVar3 + 0x44);
          uVar8 = uVar8 + iVar5 + 1;
          if ((int)uVar10 <= iVar7) goto LAB_0c9d511e;
        }
        FUN_0c130d20(3,0x2ccb4664,0x2cb8991c,0x2cdbebc8,iVar7,uVar10,(uint)*(byte *)(iVar3 + 0x3c),
                     uVar8 - uVar9);
        iVar7 = iVar7 + 1;
        uVar10 = (uint)*(byte *)(iVar3 + 0x44);
      } while (iVar7 < (int)uVar10);
    }
LAB_0c9d511e:
    iVar3 = *param_1;
    uVar2 = (undefined1)param_1[2];
    param_1[3] = iStack_30;
  }
  else {
LAB_0c9d513e:
    iVar3 = *param_1;
    uVar2 = (undefined1)param_1[2];
  }
joined_r0x0c9d5148:
  if (iVar3 != 0) {
    N10__cxxabiv115__forced_unwindE(*(undefined4 *)(iVar3 + 4),uVar2,param_2);
    return;
  }
  FUN_0c130d20(3,0x2ccb4588,0x2cb8991c,0x2cdbecc8);
  return;
}


