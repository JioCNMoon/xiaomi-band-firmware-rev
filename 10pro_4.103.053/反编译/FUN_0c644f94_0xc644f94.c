// FUN_0c644f94 @ 0xc644f94  (thumb)

void FUN_0c644f94(int param_1,byte *param_2,uint param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  bool bVar8;
  undefined1 auStack_38 [28];
  
  if (*(char *)(param_1 + 0x7f8) == '\0') {
    if (*(int *)(param_1 + 0x98) == 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x794);
    bVar4 = 0x12;
    iVar6 = 0;
joined_r0x0c644472:
    if (0 < iVar1) {
      pbVar2 = (byte *)(param_1 + 0x77b);
      pbVar7 = pbVar2 + iVar1;
      do {
        pbVar2 = pbVar2 + 1;
        if (*pbVar2 == bVar4) {
          if ((int)param_3 < 1) goto LAB_0c6444cc;
          pbVar2 = param_2 + -1;
          goto LAB_0c64449c;
        }
      } while (pbVar7 != pbVar2);
      goto LAB_0c6444a4;
    }
LAB_0c6444ba:
                    /* WARNING: Could not recover jumptable at 0x0c6444ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x98) + 0x20))(*(int *)(param_1 + 0x98),param_2,param_3);
    return;
  }
  if (*(char *)(param_1 + 0x821) != '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x7f9) == '\x04') {
    return;
  }
  if (0x17 < param_3) {
    return;
  }
  if (param_3 == 0) {
    if ((*(char *)(param_1 + 0x820) == '\0') || (*(int *)(param_1 + 0x81c) != 0)) goto LAB_0c645022;
  }
  else {
    if (param_2 == (byte *)0x0) {
      return;
    }
    if (0x16 < *param_2) {
      return;
    }
    if (*param_2 == 0x11) {
      return;
    }
    iVar1 = 0;
    pbVar2 = param_2 + -1;
    while( true ) {
      pbVar7 = pbVar2;
      iVar1 = iVar1 + 1;
      if ((int)param_3 <= iVar1) break;
      bVar4 = pbVar7[2];
      if (0x16 < bVar4) {
        return;
      }
      pbVar3 = param_2 + -1;
      if (bVar4 == 0x11) {
        return;
      }
      do {
        if (pbVar3[1] == bVar4) {
          return;
        }
        bVar8 = pbVar3 != pbVar7;
        pbVar3 = pbVar3 + 1;
        pbVar2 = pbVar7 + 1;
      } while (bVar8);
    }
    if (((*(char *)(param_1 + 0x820) != '\0') && (param_3 == *(uint *)(param_1 + 0x81c))) &&
       (iVar1 = FUN_0ca4ed90(param_1 + 0x805,param_2,param_3), iVar1 == 0)) {
      if (*(int *)(param_1 + 0x98) == 0) {
        return;
      }
      if (*(char *)(param_1 + 0x820) == '\0') {
        return;
      }
      goto LAB_0c64504c;
    }
    func_0x0c595e30(param_1 + 0x805,param_2,param_3);
LAB_0c645022:
    iVar6 = *(int *)(param_1 + 0x824);
    iVar1 = iVar6 + 1;
    *(uint *)(param_1 + 0x81c) = param_3;
    *(int *)(param_1 + 0x824) = iVar1;
    *(undefined1 *)(param_1 + 0x820) = 1;
    if (iVar1 == *(int *)(param_1 + 0x828)) {
      *(int *)(param_1 + 0x824) = iVar6 + 2;
    }
  }
  if (*(int *)(param_1 + 0x98) == 0) {
    return;
  }
LAB_0c64504c:
  if ((*(char *)(param_1 + 0x821) == '\0') &&
     (*(int *)(param_1 + 0x824) != *(int *)(param_1 + 0x828))) {
    uVar5 = *(undefined4 *)(param_1 + 0x81c);
    func_0x0c595e30(auStack_38,param_1 + 0x805,uVar5);
    *(undefined4 *)(param_1 + 0x828) = *(undefined4 *)(param_1 + 0x824);
    *(undefined1 *)(param_1 + 0x821) = 1;
    if (*(int *)(param_1 + 0x98) != 0) {
      FUN_0c644454(param_1,auStack_38,uVar5);
    }
    *(undefined1 *)(param_1 + 0x821) = 0;
  }
  return;
  while (pbVar2 != param_2 + (param_3 - 1)) {
LAB_0c64449c:
    pbVar2 = pbVar2 + 1;
    if (*pbVar2 == bVar4) goto LAB_0c6444a4;
  }
LAB_0c6444cc:
  (**(code **)(*(int *)(param_1 + 0x98) + 0x58))(*(int *)(param_1 + 0x98),iVar6);
LAB_0c6444a4:
  iVar6 = iVar6 + 1;
  if (iVar6 == 4) goto LAB_0c6444ba;
  iVar1 = *(int *)(param_1 + 0x794);
  bVar4 = bVar4 + 1;
  goto joined_r0x0c644472;
}


