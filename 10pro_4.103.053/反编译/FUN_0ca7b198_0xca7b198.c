// FUN_0ca7b198 @ 0xca7b198  (thumb)

int FUN_0ca7b198(undefined1 *param_1,char *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  cVar1 = *param_2;
  if (param_1[1] == '\0') {
    *param_1 = 0;
    param_1[1] = cVar1;
    param_1[2] = 1;
    FUN_0ca7d420(param_1 + 4);
    FUN_0ca71764(param_1 + 0x80);
    FUN_0ca7d400(param_1 + 0x8c);
    FUN_0ca7d400(param_1 + 0xb0);
    FUN_0ca71764(param_1 + 0xd4);
    iVar3 = FUN_0ca7f824(param_1 + 4,cVar1);
    if (iVar3 != 0) {
      return -0x4e80;
    }
  }
  else if (cVar1 != param_1[1]) {
    return -0x4f80;
  }
  if (param_1[2] != '\x01') {
    return -0x4f80;
  }
  if (param_3 == 1) {
    iVar3 = FUN_0ca718a4();
    if ((iVar3 != 0) || (iVar3 = FUN_0ca718a4(param_1 + 0xbc,param_2 + 0x94), iVar3 != 0)) {
      return iVar3;
    }
    param_2 = param_2 + 0xa0;
    pcVar4 = param_1 + 200;
  }
  else {
    iVar3 = FUN_0ca7d5cc(param_1 + 0x8c);
    if (iVar3 != 0) {
      return iVar3;
    }
    param_2 = param_2 + 0x7c;
    pcVar4 = param_1 + 0x80;
  }
  if (pcVar4 == param_2) {
    return 0;
  }
  iVar3 = *(int *)(param_2 + 4);
  uVar8 = *(uint *)(pcVar4 + 4);
  if (iVar3 == 0) {
    if (uVar8 == 0) {
      return 0;
    }
    pcVar4[0] = '\x01';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    func_0x0cbbb510(*(undefined4 *)(pcVar4 + 8),0,uVar8 << 2);
    return 0;
  }
  iVar5 = iVar3 + -1;
  uVar2 = *(undefined4 *)param_2;
  if (iVar5 == 0) {
    *(undefined4 *)pcVar4 = uVar2;
    if (uVar8 == 0) goto LAB_0ca71968;
    iVar3 = 4;
    uVar7 = 1;
  }
  else {
    piVar6 = (int *)(*(int *)(param_2 + 8) + iVar3 * 4);
    do {
      piVar6 = piVar6 + -1;
      if (*piVar6 != 0) {
        uVar7 = iVar5 + 1;
        *(undefined4 *)pcVar4 = uVar2;
        if (uVar7 <= uVar8) goto LAB_0ca718de;
        if (10000 < uVar7) {
          return -0x10;
        }
        goto LAB_0ca71932;
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    *(undefined4 *)pcVar4 = uVar2;
    if (uVar8 == 0) {
LAB_0ca71968:
      uVar7 = 1;
LAB_0ca71932:
      iVar5 = ps_record_2(uVar7,4);
      if (iVar5 == 0) {
        return -0x10;
      }
      if (*(int *)(pcVar4 + 8) != 0) {
        func_0x0cbbb388(iVar5,*(int *)(pcVar4 + 8),uVar8 << 2);
        FUN_0ca87d4c(*(undefined4 *)(pcVar4 + 8),*(int *)(pcVar4 + 4) << 2);
        FUN_0ca57f88(*(undefined4 *)(pcVar4 + 8));
      }
      *(uint *)(pcVar4 + 4) = uVar7;
      *(int *)(pcVar4 + 8) = iVar5;
      iVar3 = uVar7 << 2;
      goto LAB_0ca718f4;
    }
    uVar7 = 1;
LAB_0ca718de:
    iVar3 = uVar7 << 2;
  }
  func_0x0cbbb510(*(int *)(pcVar4 + 8) + iVar3,0,(uVar8 - uVar7) * 4);
  iVar5 = *(int *)(pcVar4 + 8);
LAB_0ca718f4:
  func_0x0cbbb388(iVar5,*(undefined4 *)(param_2 + 8),iVar3);
  return 0;
}


