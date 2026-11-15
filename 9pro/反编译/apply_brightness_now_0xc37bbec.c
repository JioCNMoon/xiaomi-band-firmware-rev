// apply_brightness_now @ 0xc37bbec  (thumb)

void apply_brightness_now(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  param_3 = param_3 * (param_4 + -1);
  iVar1 = param_2[4] + param_3;
  if (*(char *)(iVar1 + 8) != '\0') {
    iVar5 = *(int *)(param_2[4] + param_3);
    iVar2 = param_2[2];
    iVar1 = *(int *)(iVar1 + 4) - iVar5;
    if (iVar1 <= param_2[3] - iVar2) {
      for (iVar4 = 0; iVar4 < iVar1; iVar4 = iVar4 + 1) {
        if (*(char *)(iVar5 + iVar4) != *(char *)(iVar2 + iVar4)) goto LAB_0c37bc0c;
      }
      *param_2 = 0xfffffc1e;
      param_2[2] = iVar2 + iVar1;
      uVar3 = *(undefined4 *)(param_1 + 4);
      goto LAB_0c37bc30;
    }
  }
LAB_0c37bc0c:
  *param_2 = 0xfffffc1f;
  uVar3 = 0;
LAB_0c37bc30:
  param_2[10] = uVar3;
  return;
}


