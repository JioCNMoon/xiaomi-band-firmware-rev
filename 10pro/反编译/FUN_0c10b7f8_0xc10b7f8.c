// FUN_0c10b7f8 @ 0xc10b7f8  (thumb)

int FUN_0c10b7f8(int param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r8;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  int *piStack_58;
  int *apiStack_54 [2];
  int iStack_4c;
  int iStack_48;
  int *piStack_44;
  undefined1 *puStack_40;
  int *piStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_28 [4];
  int *piStack_24;
  
  if (((param_1 == 0) || (unaff_r6 = param_2, param_2 == (int *)0x0)) ||
     (unaff_r5 = param_3, param_3 == 0)) {
    FUN_0c124180(0x2cb26e4c,0xaf1,0);
LAB_0c10b8a6:
    *(undefined4 *)(unaff_r5 + 8) = 0x81ff;
    iVar5 = unaff_r6[9];
LAB_0c10b86c:
    iVar2 = 0;
    *(int *)(unaff_r5 + 0x20) = iVar5;
    *(uint *)(unaff_r5 + 0x60) = iVar5 + 0x1ffU >> 9;
    *(undefined4 *)(unaff_r5 + 0x24) = 0;
    *(undefined2 *)(unaff_r5 + 0x58) = 0x200;
    *(undefined4 *)(unaff_r5 + 100) = 0;
    FUN_0c10b79c(unaff_r6);
LAB_0c10b88a:
    FUN_0c126ba0(unaff_r8);
    return iVar2;
  }
  piVar7 = *(int **)(param_1 + 0x18);
  if ((piVar7 == (int *)0x0) || (*piVar7 == 0)) {
    FUN_0c124180(0x2cb26e4c,0xaf6,0);
  }
  else {
    unaff_r8 = piVar7 + 2;
    iVar2 = FUN_0c126a80(unaff_r8);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar3 = func_0x0c4c85b0(param_2);
    uStack_30 = 0;
    iVar2 = FUN_0c10b4a4(piVar7,param_2,uVar3,&piStack_24);
    if (iVar2 < 0) goto LAB_0c10b88a;
    param_2 = piStack_24;
    if (piStack_24 != (int *)0x0) {
      func_0x0c4c8980(param_3,0,0x68);
      unaff_r6 = piStack_24;
      if ((char)piStack_24[6] == '\x01') goto LAB_0c10b8a6;
      *(undefined4 *)(param_3 + 8) = 0x41ff;
      iVar5 = (uint)*(ushort *)(piStack_24 + 8) << 3;
      goto LAB_0c10b86c;
    }
  }
  uVar3 = 0xc10b8c9;
  uVar8 = FUN_0c124180(0x2cb26e4c,0xb0f,param_2);
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  iVar2 = *(int *)(iVar5 + 100);
  iStack_4c = iVar2;
  iStack_48 = param_3;
  piStack_44 = param_2;
  puStack_40 = auStack_28;
  piStack_3c = unaff_r8;
  piStack_38 = piVar7;
  uStack_34 = uVar3;
  if (((int)uVar8 == 0) || (iVar5 == 0)) {
    FUN_0c124180(0x2cb26e4c,0x92c,0);
    piVar6 = unaff_r8;
LAB_0c10b9da:
    FUN_0c124180(0x2cb26e4c,0x931,0);
  }
  else {
    piVar6 = *(int **)((int)uVar8 + 0x18);
    if ((piVar6 == (int *)0x0) || (*piVar6 == 0)) goto LAB_0c10b9da;
    param_2 = piVar6 + 2;
    iVar2 = FUN_0c126a80(param_2);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar4 = func_0x0c4c85b0(iVar5);
    iVar2 = -0x16;
    if (iVar4 == 0) goto LAB_0c10b9a8;
    if (*(char *)(iVar5 + iVar4 + -1) == '/') {
LAB_0c10b9a4:
      iVar2 = -0x15;
      goto LAB_0c10b9a8;
    }
    iVar2 = FUN_0c10b4a4(piVar6,iVar5,iVar4,apiStack_54,&piStack_58);
    if (iVar2 < 0) goto LAB_0c10b9a8;
    if ((char)apiStack_54[0][6] != '\x01') {
      FUN_0c10b79c(apiStack_54[0]);
      *(char *)((int)piStack_58 + 0x19) = *(char *)((int)piStack_58 + 0x19) + -1;
      FUN_0c126ba0(piStack_58);
      goto LAB_0c10b9a4;
    }
    iVar2 = FUN_0c130c74(iVar5,0x2f);
    if (iVar2 != 0) {
      iVar5 = iVar2 + 1;
    }
    iVar2 = FUN_0c10b5d4(piStack_58,iVar5);
    piVar6 = apiStack_54[0];
    piVar7 = piStack_58;
    if (-1 < iVar2) {
      if (*(byte *)((int)apiStack_54[0] + 0x19) < 2) {
        FUN_0c126a00(apiStack_54[0]);
        aod_alarm_cb(apiStack_54[0][10]);
        aod_alarm_cb(apiStack_54[0]);
      }
      else {
        *(byte *)(apiStack_54[0] + 8) = *(byte *)(apiStack_54[0] + 8) | 1;
        *(byte *)((int)apiStack_54[0] + 0x19) = *(byte *)((int)apiStack_54[0] + 0x19) - 1;
        FUN_0c126ba0(apiStack_54[0]);
      }
      *(char *)((int)piStack_58 + 0x19) = *(char *)((int)piStack_58 + 0x19) + -1;
      FUN_0c126ba0(piStack_58);
      FUN_0c126ba0(param_2);
      return 0;
    }
  }
  cVar1 = *(char *)((int)piVar6 + 0x19);
  if (cVar1 == '\0') {
    FUN_0c124180(0x2cb26e4c,0x178);
LAB_0c10ba20:
    FUN_0c126ba0(piVar6);
    FUN_0c126a00(piVar6);
    aod_alarm_cb(piVar6[10]);
    aod_alarm_cb(piVar6);
  }
  else {
    if ((cVar1 == '\x01') && ((int)((uint)*(byte *)(piVar6 + 8) << 0x1f) < 0)) goto LAB_0c10ba20;
    *(char *)((int)piVar6 + 0x19) = cVar1 + -1;
    FUN_0c126ba0(piVar6);
  }
  *(char *)((int)piVar7 + 0x19) = *(char *)((int)piVar7 + 0x19) + -1;
  FUN_0c126ba0(piVar7);
LAB_0c10b9a8:
  FUN_0c126ba0(param_2);
  return iVar2;
}


