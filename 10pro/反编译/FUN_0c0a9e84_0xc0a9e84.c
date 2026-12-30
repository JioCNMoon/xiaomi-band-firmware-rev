// FUN_0c0a9e84 @ 0xc0a9e84  (thumb)

void FUN_0c0a9e84(int *param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 == param_3) {
    return;
  }
  if (param_3 == 0) {
    if (param_1 == (int *)0x0) {
      if (param_2 == 0) {
        return;
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc0a9f48);
      (*pcVar1)();
    }
    iVar5 = param_1[2];
    if (param_2 == iVar5) {
      return;
    }
    iVar2 = *param_1;
    if (param_2 == param_1[1]) goto LAB_0c0a9eea;
LAB_0c0a9ea2:
    iVar4 = *(int *)(param_2 + iVar2);
    iVar3 = *(int *)(param_2 + iVar2 + 4);
    if (iVar4 != 0) {
      *(int *)(iVar4 + iVar2 + 4) = iVar3;
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + *param_1) = iVar4;
    }
LAB_0c0a9eb2:
    if (iVar5 != 0) {
LAB_0c0a9eb6:
      iVar2 = *param_1;
      goto LAB_0c0a9eb8;
    }
    if (param_2 == 0) {
      if (param_3 == 0) {
        param_1[2] = 0;
        goto LAB_0c0a9f10;
      }
      iVar2 = *param_1;
LAB_0c0a9f0c:
      *(undefined4 *)(param_3 + iVar2) = 0;
      goto LAB_0c0a9f10;
    }
    iVar2 = *param_1;
LAB_0c0a9f32:
    iVar5 = 0;
  }
  else {
    iVar2 = *param_1;
    iVar5 = *(int *)(param_3 + iVar2);
    if (param_2 == iVar5) {
      return;
    }
    if (param_2 == param_1[1]) {
LAB_0c0a9eea:
      iVar3 = *(int *)(param_2 + iVar2 + 4);
      param_1[1] = iVar3;
      if (iVar3 == 0) {
        param_1[2] = 0;
      }
      else {
        *(undefined4 *)(iVar3 + iVar2) = 0;
      }
      goto LAB_0c0a9eb2;
    }
    if (param_2 != param_1[2]) goto LAB_0c0a9ea2;
    iVar3 = *(int *)(param_2 + iVar2);
    param_1[2] = iVar3;
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + iVar2 + 4) = 0;
      if (iVar5 == 0) {
        iVar2 = *param_1;
        goto LAB_0c0a9f0a;
      }
      goto LAB_0c0a9eb6;
    }
    param_1[1] = 0;
    if (iVar5 == 0) {
LAB_0c0a9f0a:
      if (param_2 == 0) goto LAB_0c0a9f0c;
      goto LAB_0c0a9f32;
    }
LAB_0c0a9eb8:
    *(int *)(iVar2 + iVar5 + 4) = param_2;
    if (param_2 == 0) {
      if (param_3 != 0) {
        *(undefined4 *)(param_3 + *param_1) = 0;
        return;
      }
      param_1[2] = 0;
      return;
    }
    iVar2 = *param_1;
  }
  *(int *)(param_2 + iVar2) = iVar5;
  if (param_3 == 0) {
    *(undefined4 *)(*param_1 + param_2 + 4) = 0;
    param_1[2] = param_2;
  }
  else {
    *(int *)(param_3 + *param_1) = param_2;
    *(int *)(*param_1 + param_2 + 4) = param_3;
  }
  if (iVar5 != 0) {
    return;
  }
LAB_0c0a9f10:
  param_1[1] = param_2;
  return;
}


