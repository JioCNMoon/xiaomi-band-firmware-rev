// FUN_0c175bcc @ 0xc175bcc  (thumb)

void FUN_0c175bcc(int *param_1,int param_2,int param_3)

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
      pcVar1 = (code *)software_udf(0xff,0xc175c90);
      (*pcVar1)();
    }
    iVar5 = param_1[2];
    if (param_2 == iVar5) {
      return;
    }
    iVar2 = *param_1;
    if (param_2 == param_1[1]) goto LAB_0c175c32;
LAB_0c175bea:
    iVar4 = *(int *)(param_2 + iVar2);
    iVar3 = *(int *)(param_2 + iVar2 + 4);
    if (iVar4 != 0) {
      *(int *)(iVar4 + iVar2 + 4) = iVar3;
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + *param_1) = iVar4;
    }
LAB_0c175bfa:
    if (iVar5 != 0) {
LAB_0c175bfe:
      iVar2 = *param_1;
      goto LAB_0c175c00;
    }
    if (param_2 == 0) {
      if (param_3 == 0) {
        param_1[2] = 0;
        goto LAB_0c175c58;
      }
      iVar2 = *param_1;
LAB_0c175c54:
      *(undefined4 *)(param_3 + iVar2) = 0;
      goto LAB_0c175c58;
    }
    iVar2 = *param_1;
LAB_0c175c7a:
    iVar5 = 0;
  }
  else {
    iVar2 = *param_1;
    iVar5 = *(int *)(param_3 + iVar2);
    if (param_2 == iVar5) {
      return;
    }
    if (param_2 == param_1[1]) {
LAB_0c175c32:
      iVar3 = *(int *)(param_2 + iVar2 + 4);
      param_1[1] = iVar3;
      if (iVar3 == 0) {
        param_1[2] = 0;
      }
      else {
        *(undefined4 *)(iVar3 + iVar2) = 0;
      }
      goto LAB_0c175bfa;
    }
    if (param_2 != param_1[2]) goto LAB_0c175bea;
    iVar3 = *(int *)(param_2 + iVar2);
    param_1[2] = iVar3;
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + iVar2 + 4) = 0;
      if (iVar5 == 0) {
        iVar2 = *param_1;
        goto LAB_0c175c52;
      }
      goto LAB_0c175bfe;
    }
    param_1[1] = 0;
    if (iVar5 == 0) {
LAB_0c175c52:
      if (param_2 == 0) goto LAB_0c175c54;
      goto LAB_0c175c7a;
    }
LAB_0c175c00:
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
LAB_0c175c58:
  param_1[1] = param_2;
  return;
}


