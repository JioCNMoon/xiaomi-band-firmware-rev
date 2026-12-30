// FUN_0c20b810 @ 0xc20b810  (thumb)

uint FUN_0c20b810(int *param_1,int *param_2,uint param_3,uint param_4,int param_5)

{
  int *extraout_r1;
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  int aiStack_2c [2];
  
  iVar1 = param_1[4];
  piVar2 = param_2;
  if (param_3 == 0) {
    uVar4 = 0;
LAB_0c20b876:
    if (iVar1 != -0x7d) {
LAB_0c20b834:
      if (iVar1 + 0x55U < 0x30) {
        iVar5 = param_1[8];
        uVar3 = 0;
        iVar1 = *param_1;
        goto joined_r0x0c20b848;
      }
      if (iVar1 == -0x7f) {
LAB_0c20b9b8:
        iVar5 = FUN_0c1bea80(*param_1,piVar2,param_1[8],param_1[9]);
        if (iVar5 != 0) {
          uVar3 = FUN_0c20305c(param_1);
          if (uVar3 == 0) goto LAB_0c20b8f4;
          iVar1 = *param_1;
          if (iVar5 < 0xd4) goto LAB_0c20b89c;
          goto LAB_0c20ba5c;
        }
        goto LAB_0c20b89c;
      }
LAB_0c20b8ae:
      if (iVar1 == -0x80) goto LAB_0c20b9b8;
LAB_0c20b8b6:
      if (iVar1 == 0x5b) goto LAB_0c20ba7c;
      if ((iVar1 == -0x57) && (param_5 != 0)) {
        iVar5 = param_1[8];
        if (iVar5 < 0xd4) {
          iVar1 = FUN_0c20305c(param_1);
          if (iVar1 != 0) goto LAB_0c20b89c;
        }
        else {
          piVar2 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + iVar5 * 4);
          *piVar2 = *piVar2 + 1;
          iVar1 = FUN_0c20305c(param_1);
          if (iVar1 != 0) goto LAB_0c20ba5a;
        }
        uVar3 = 0x10;
        goto LAB_0c20b8f4;
      }
      goto LAB_0c20bacc;
    }
    iVar5 = param_1[8];
LAB_0c20b880:
    iVar1 = *param_1;
    uVar3 = (uint)(param_1[10] == 0);
joined_r0x0c20b848:
    if (iVar5 < 0xd4) {
LAB_0c20b892:
      iVar1 = FUN_0c20305c(param_1);
      if (iVar1 == 0) {
LAB_0c20b864:
        if (uVar3 == 0) goto LAB_0c20b8f4;
        if (uVar4 == 0) goto LAB_0c20b9a4;
        uVar3 = 0;
        goto LAB_0c20b8fa;
      }
    }
    else {
      piVar2 = *(int **)(*(int *)(*(int *)(iVar1 + 0x10) + 0x38) + iVar5 * 4);
      *piVar2 = *piVar2 + 1;
      iVar1 = FUN_0c20305c(param_1);
      if (iVar1 == 0) goto LAB_0c20b864;
LAB_0c20ba5a:
      iVar1 = *param_1;
LAB_0c20ba5c:
      FUN_0c1b64b4(*(undefined4 *)(iVar1 + 0x10),iVar5);
    }
  }
  else {
    if (iVar1 != -0x7d) {
      if (iVar1 != 0x2a) {
        uVar4 = 0;
        goto LAB_0c20b834;
      }
      uVar6 = FUN_0c20305c();
      if ((int)uVar6 == 0) {
        uVar4 = 4;
        iVar1 = param_1[4];
        piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
        goto LAB_0c20b876;
      }
      goto LAB_0c20b89c;
    }
    iVar5 = param_1[8];
    if ((iVar5 != 0x43) && (iVar5 != 0x44)) {
      if (iVar5 != 0x87) {
        uVar4 = 0;
        goto LAB_0c20b880;
      }
      if (param_1[9] != 0) goto LAB_0c20b9e2;
      aiStack_2c[0] = param_1[0xe];
      uVar6 = FUN_0c1b6560(aiStack_2c,1);
      piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
      uVar4 = 0;
      if ((int)uVar6 == 10) {
LAB_0c20b99c:
        iVar1 = param_1[4];
        goto LAB_0c20b876;
      }
      iVar5 = param_1[8];
      if (iVar5 < 0xd4) {
        uVar6 = FUN_0c20305c(param_1);
        piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
        if ((int)uVar6 != 0) goto LAB_0c20b89c;
        iVar1 = param_1[4];
        if (0x3a < iVar1) {
          if (iVar1 != 0x7d) {
            uVar4 = 5;
            goto LAB_0c20ba78;
          }
          goto LAB_0c20b9a4;
        }
        if (iVar1 < 0x28) {
LAB_0c20bb02:
          uVar4 = 5;
          goto LAB_0c20b876;
        }
        if ((int)((0x40011U >> (iVar1 - 0x28U & 0xff)) << 0x1f) < 0) goto LAB_0c20b9a4;
        if (iVar1 == 0x2a) goto LAB_0c20b98e;
        uVar4 = 5;
        goto LAB_0c20b8b6;
      }
      FUN_0c1b4a74(*(undefined4 *)(*param_1 + 0x10),iVar5);
      iVar1 = FUN_0c20305c(param_1);
      if (iVar1 != 0) goto LAB_0c20ba5a;
      iVar1 = param_1[4];
      if (iVar1 < 0x3b) {
        if ((iVar1 < 0x28) || (-1 < (int)((0x40011U >> (iVar1 - 0x28U & 0xff)) << 0x1f))) {
LAB_0c20b97c:
          FUN_0c1b64b4(*(undefined4 *)(*param_1 + 0x10),iVar5);
          iVar1 = param_1[4];
          piVar2 = extraout_r1;
          if (iVar1 != 0x2a) goto LAB_0c20bb02;
LAB_0c20b98e:
          uVar6 = FUN_0c20305c(param_1);
          piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
          if ((int)uVar6 != 0) goto LAB_0c20b89c;
          uVar4 = 6;
          goto LAB_0c20b99c;
        }
      }
      else if (iVar1 != 0x7d) goto LAB_0c20b97c;
LAB_0c20b9a4:
      if ((param_4 == 0) || (param_1[4] == 0x3a)) {
        *param_2 = iVar5;
        return 0;
      }
      if (param_1[4] == 0x28) {
        param_4 = param_3 ^ 1;
      }
      goto LAB_0c20b906;
    }
    if (param_1[9] != 0) {
LAB_0c20b9e2:
      uVar4 = 0;
      uVar3 = (uint)(param_1[10] == 0);
      goto LAB_0c20b892;
    }
    uVar6 = FUN_0c20305c(param_1);
    piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 != 0) goto LAB_0c20b89c;
    iVar1 = param_1[4];
    if (iVar1 < 0x3b) {
      if (iVar1 < 0x28) {
        if (iVar5 == 0x44) {
          uVar4 = 3;
        }
        else {
          uVar4 = 2;
        }
        goto LAB_0c20b876;
      }
      piVar2 = (int *)((0x40011U >> (iVar1 - 0x28U & 0xff)) << 0x1f);
      if ((int)piVar2 < 0) goto LAB_0c20b9a4;
      if (iVar5 != 0x44) {
        uVar4 = 2;
        goto LAB_0c20b834;
      }
      uVar4 = 3;
      goto LAB_0c20b8ae;
    }
    if (iVar1 == 0x7d) goto LAB_0c20b9a4;
    if (iVar5 == 0x44) {
      uVar4 = 3;
    }
    else {
      uVar4 = 2;
    }
LAB_0c20ba78:
    if (iVar1 != 0x5b) goto LAB_0c20bacc;
LAB_0c20ba7c:
    iVar1 = FUN_0c20305c(param_1);
    if ((iVar1 != 0) || (iVar1 = FUN_0c20b77c(param_1,1), iVar1 != 0)) goto LAB_0c20b89c;
    if (param_1[4] == 0x5d) {
      iVar1 = FUN_0c20305c(param_1);
    }
    else {
      iVar1 = FUN_0c202220(param_1,0x2cb3bf24,0x5d);
    }
    if (iVar1 != 0) goto LAB_0c20b89c;
    uVar3 = 0;
    iVar5 = 0;
LAB_0c20b8f4:
    param_4 = uVar3;
    if (uVar4 < 2) goto LAB_0c20b906;
LAB_0c20b8fa:
    if (param_1[4] == 0x28) {
      param_4 = uVar3 | uVar4;
      goto LAB_0c20b906;
    }
    if (0xd3 < iVar5) {
      FUN_0c1b64b4(*(undefined4 *)(*param_1 + 0x10),iVar5);
    }
LAB_0c20bacc:
    FUN_0c202220(param_1,0x2cb3c9d4);
  }
LAB_0c20b89c:
  iVar5 = 0;
  param_4 = 0xffffffff;
LAB_0c20b906:
  *param_2 = iVar5;
  return param_4;
}


