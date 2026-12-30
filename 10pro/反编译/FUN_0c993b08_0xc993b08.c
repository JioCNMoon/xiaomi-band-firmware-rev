// FUN_0c993b08 @ 0xc993b08  (thumb)

void FUN_0c993b08(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6,
                 undefined4 *param_7)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 auStack_34 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar5 = *(int *)(param_1 + 0x5c);
  iVar3 = *(int *)(param_1 + 0x48);
  iVar4 = *(int *)(param_1 + 0x4c);
  if (iVar5 == -1) {
    cVar1 = *(char *)(param_1 + 0x78);
joined_r0x0c993c26:
    if ((cVar1 != '\0') && (*(char *)(param_1 + 0x58) != '\x01')) {
      iVar4 = (iVar3 - iVar4) + -1;
    }
    if (iVar4 < 3) goto LAB_0c993b58;
    uVar7 = *(undefined4 *)(param_1 + 0x38);
    auStack_34[1] = *(undefined4 *)(param_1 + 0x3c);
    auStack_34[3] = *(undefined4 *)(param_1 + 0x34);
    auStack_34[2] = uVar7;
    if ((iVar4 < iVar3 + -3) || (iVar3 <= iVar4)) {
      uStack_24 = uVar7;
      auStack_34[0] = 0;
      uStack_20 = auStack_34[1];
    }
    else {
      uStack_24 = auStack_34[3];
      auStack_34[0] = 0;
      uStack_20 = auStack_34[3];
    }
  }
  else {
    iVar3 = iVar3 + -1;
    if (iVar5 != iVar4) {
      cVar1 = *(char *)(param_1 + 0x78);
      if (iVar5 < iVar4) {
        iVar4 = iVar4 + -1;
      }
      goto joined_r0x0c993c26;
    }
LAB_0c993b58:
    auStack_34[3] = *(undefined4 *)(param_1 + 0x34);
    uVar7 = *(undefined4 *)(param_1 + 0x38);
    uStack_20 = *(undefined4 *)(param_1 + 0x3c);
    auStack_34[1] = auStack_34[3];
    auStack_34[2] = auStack_34[3];
    auStack_34[0] = 0;
    uStack_24 = uVar7;
    auStack_34[1] = uStack_20;
  }
  uStack_1c = 0;
  uVar2 = auStack_34[param_2];
  uVar6 = auStack_34[param_3];
  if (param_4 < 3) {
    if (param_5 < 3) {
      uVar6 = auStack_34[3];
      switch(param_2) {
      case 0:
      case 6:
        goto code_r0x0c993c0c;
      default:
        goto LAB_0c993c10;
      case 4:
        goto code_r0x0c993c2e;
      case 5:
        goto LAB_0c993c32;
      }
    }
    if (iVar3 + -3 <= param_4) goto code_r0x0c993bf4;
    goto LAB_0c993bb2;
  }
  if ((iVar3 + -3 <= param_4) && (iVar3 + -3 <= param_5)) {
code_r0x0c993bf4:
    uVar6 = auStack_34[3];
    switch(param_2) {
    case 0:
    case 6:
      goto code_r0x0c993c0c;
    case 1:
      goto LAB_0c993c32;
    case 2:
code_r0x0c993c2e:
      uVar6 = uVar7;
    default:
      goto LAB_0c993c10;
    }
  }
LAB_0c993bb2:
  if (param_2 <= param_3) {
    if (param_3 <= param_2) goto LAB_0c993c10;
    uVar6 = auStack_34[3];
    switch(param_2) {
    case 1:
    case 3:
      goto code_r0x0c993c2e;
    case 2:
      goto LAB_0c993c10;
    default:
      goto LAB_0c993c32;
    case 5:
      goto code_r0x0c993c36;
    case 6:
      goto code_r0x0c993c0c;
    }
  }
  uVar6 = auStack_34[3];
  switch(param_2) {
  case 0:
code_r0x0c993c0c:
    uVar2 = 0;
    uVar6 = 0;
    break;
  case 1:
code_r0x0c993c36:
    uVar6 = 0;
    break;
  case 2:
  case 6:
LAB_0c993c32:
    uVar6 = auStack_34[1];
    break;
  case 3:
  case 5:
    goto code_r0x0c993c2e;
  default:
    break;
  }
LAB_0c993c10:
  *param_6 = uVar2;
  *param_7 = uVar6;
  return;
}


