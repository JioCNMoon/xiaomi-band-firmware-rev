// FUN_0c9f6094 @ 0xc9f6094  (thumb)

uint FUN_0c9f6094(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int in_r12;
  
  piVar6 = param_1 + 0x16;
  iVar7 = *param_1;
  FUN_0ca42594(piVar6);
  if (param_3 == 0) {
    for (piVar5 = (int *)param_1[0x1b]; piVar5 != param_1 + 0x1b; piVar5 = (int *)*piVar5) {
      if (*(char *)(piVar5 + 5) != '\0') {
        *(undefined1 *)(piVar5 + 5) = 0;
        piVar5[4] = piVar5[4] | 1;
        if (*(char *)(piVar5 + 3) != '\0') {
          *(undefined1 *)((int)piVar5 + 0xd) = 1;
          FUN_0ca28594(piVar5 + 2,1,2);
        }
      }
    }
    FUN_0ca42720(piVar6);
    return 0;
  }
  uVar8 = param_1[2];
  uVar4 = param_3 / uVar8;
  if (uVar4 * uVar8 - param_3 != 0) {
    FUN_0ca42720(piVar6);
    return 0xffffffea;
  }
  piVar5 = param_1 + 0x11;
  iVar1 = FUN_0ca420f4(piVar5);
  if (iVar1 == 0) {
    uVar2 = FUN_0ca41fbc(piVar5,0,param_1[2] * *(int *)(iVar7 + 4));
    if ((int)uVar2 < 0) {
LAB_0c9f621e:
      FUN_0ca42720(piVar6);
      return uVar2;
    }
    uVar2 = FUN_0ca41fbc(param_1 + 0xc,0,*(int *)(iVar7 + 4) << 2);
    if ((int)uVar2 < 0) {
      FUN_0ca420b8(piVar5);
      FUN_0ca42720(piVar6);
      return uVar2;
    }
  }
  FUN_0ca421ec(piVar5,param_2,param_3);
  iVar7 = param_1[5];
  if (iVar7 == -1) {
    iVar7 = 1;
  }
  if (uVar8 <= param_3) {
    do {
      param_1[8] = param_1[8] + iVar7;
      FUN_0ca421ec(param_1 + 0xc,param_1 + 8,4);
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  piVar5 = (int *)param_1[0x1b];
  do {
    if (piVar5 == param_1 + 0x1b) {
      FUN_0ca42720(piVar6);
      return param_3;
    }
    if ((0 < param_1[8] - piVar5[0xf]) &&
       ((piVar5[0xd] == -1 ||
        (piVar5[0xd] - ((uint)param_1[5] >> 1) <= (uint)(param_1[8] - piVar5[0xf]))))) {
      piVar3 = piVar5 + 6;
      if (0 < *piVar3) goto LAB_0c9f6150;
      iVar7 = *piVar3;
      if (piVar5[7] << 0x1d < 0) {
        uVar2 = 0;
        FUN_0ca3dfe4(0x2ccdfc00,0x2a5);
        goto LAB_0c9f621e;
      }
      if (iVar7 < 0) {
LAB_0c9f61b4:
        FUN_0ca67ffc();
      }
      else if (iVar7 != 0x7fffffff) {
        ExclusiveAccess(piVar3);
        iVar1 = *piVar3;
        if (iVar1 == iVar7) {
          *piVar3 = iVar7 + 1;
          in_r12 = 0;
        }
        if (iVar1 != iVar7 || in_r12 != 0) goto LAB_0c9f61b4;
      }
LAB_0c9f6150:
      if ((int)((uint)*(byte *)(piVar5 + 3) << 0x1e) < 0) {
        FUN_0ca28594(piVar5 + 2,1);
      }
    }
    piVar5 = (int *)*piVar5;
  } while( true );
}


