// FUN_0c10c130 @ 0xc10c130  (thumb)

int FUN_0c10c130(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_r5;
  int *piVar5;
  uint uVar6;
  int unaff_r10;
  int iVar7;
  int *piStack_34;
  int aiStack_2c [2];
  
  if ((param_1 == 0) || (unaff_r5 = param_2, param_2 == 0)) {
    FUN_0c124180(0x2cb26e4c,0x997,0);
    param_2 = unaff_r5;
LAB_0c10c298:
    FUN_0c124180(0x2cb26e4c,0x99c,0);
LAB_0c10c2a4:
    iVar1 = param_4;
    if (param_4 == 0) {
LAB_0c10c2ca:
      iVar2 = -0x16;
    }
    else {
LAB_0c10c1c8:
      uVar6 = (uint)*(ushort *)(unaff_r10 + 0x20);
      if (uVar6 != 0) {
        uVar4 = 0;
        iVar2 = *(int *)(unaff_r10 + 0x24);
        do {
          iVar7 = *(int *)(iVar2 + 4 + uVar4 * 8);
          iVar3 = FUN_0c130c48(iVar7,param_2,iVar1);
          if ((iVar3 == 0) && (*(char *)(iVar7 + iVar1) == '\0')) {
            if ((int)uVar4 < (int)uVar6) {
              iVar2 = -0x11;
              goto LAB_0c10c274;
            }
            break;
          }
          uVar4 = uVar4 + 1;
        } while (uVar6 != uVar4);
      }
      iVar1 = screen_init(0x28);
      if (iVar1 == 0) {
        iVar2 = -0xc;
      }
      else {
        *(int *)(iVar1 + 0x1c) = unaff_r10;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined2 *)(iVar1 + 0x18) = 0;
        *(undefined2 *)(iVar1 + 0x20) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0;
        FUN_0c1269d8();
        iVar2 = FUN_0c10b080(unaff_r10,iVar1,param_2);
        if (-1 < iVar2) {
          *(char *)(unaff_r10 + 0x19) = *(char *)(unaff_r10 + 0x19) + -1;
          FUN_0c126ba0(unaff_r10);
          iVar2 = 0;
          goto LAB_0c10c240;
        }
        FUN_0c126a00(iVar1);
        aod_alarm_cb(iVar1);
      }
    }
LAB_0c10c274:
    *(char *)(unaff_r10 + 0x19) = *(char *)(unaff_r10 + 0x19) + -1;
    FUN_0c126ba0(unaff_r10);
    FUN_0c126ba0(piStack_34);
  }
  else {
    piVar5 = *(int **)(param_1 + 0x18);
    if ((piVar5 == (int *)0x0) || (param_4 = *piVar5, param_4 == 0)) goto LAB_0c10c298;
    piStack_34 = piVar5 + 2;
    iVar1 = FUN_0c126a80(piStack_34);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_0c130c74(param_2,0x2f);
    if ((iVar1 == 0) ||
       ((*(char *)(iVar1 + 1) == '\0' &&
        (iVar1 = FUN_0c130b8c(param_2,0x2f,iVar1 - param_2), iVar1 == 0)))) {
      unaff_r10 = *piVar5;
      iVar2 = FUN_0c126a80(unaff_r10);
      if (iVar2 < 0) goto LAB_0c10c240;
      *(char *)(unaff_r10 + 0x19) = *(char *)(unaff_r10 + 0x19) + '\x01';
LAB_0c10c1b2:
      iVar1 = func_0x0c4c85b0(param_2);
      if (iVar1 == 0) goto LAB_0c10c2ca;
      param_4 = iVar1 + -1;
      if (*(char *)(param_2 + param_4) == '/') goto LAB_0c10c2a4;
      goto LAB_0c10c1c8;
    }
    iVar2 = FUN_0c10b4a4(piVar5,param_2,iVar1 - param_2,aiStack_2c,0);
    if (-1 < iVar2) {
      if (*(char *)(aiStack_2c[0] + 0x18) == '\0') {
        param_2 = iVar1 + 1;
        unaff_r10 = aiStack_2c[0];
        goto LAB_0c10c1b2;
      }
      FUN_0c10b79c(aiStack_2c[0]);
      iVar2 = -0x14;
    }
LAB_0c10c240:
    FUN_0c126ba0(piStack_34);
  }
  return iVar2;
}


