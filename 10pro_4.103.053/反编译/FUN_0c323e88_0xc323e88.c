// FUN_0c323e88 @ 0xc323e88  (thumb)

int FUN_0c323e88(int param_1,int param_2,undefined4 param_3,int *param_4,int param_5,int *param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_428 [1028];
  
  if (*(int *)(param_1 + 0xac) != param_2) {
    *(undefined4 *)(param_1 + 200) = 0x2cbf732c;
    return -2;
  }
  iVar5 = *param_4;
  iVar6 = *param_6;
  *(undefined4 *)(param_1 + 0xb0) = param_3;
  if (param_5 == 0) {
    iVar2 = 0;
    iVar3 = 0;
    while( true ) {
      uVar1 = iVar2 + iVar6;
      uVar4 = uVar1;
      if (0x3ff < uVar1) {
        uVar4 = 0x400;
      }
      iVar6 = uVar1 - uVar4;
      iVar3 = iVar5 + iVar3;
      *(int *)(param_1 + 0xb4) = iVar3;
      *(undefined1 **)(param_1 + 0xbc) = auStack_428;
      *(uint *)(param_1 + 0xc0) = uVar4;
      if ((*(char *)(param_1 + 0x184) != '\0') && (iVar3 != 0)) {
        if (0x7f < **(byte **)(param_1 + 0xb0)) goto LAB_0c323f2c;
        *(undefined1 *)(param_1 + 0x184) = 0;
      }
      iVar5 = FUN_0c28d420(param_1 + 0xb0,(uint)(iVar6 == 0) << 2);
      if (iVar5 != 0) break;
      iVar3 = *(int *)(param_1 + 0xb4);
      iVar2 = *(int *)(param_1 + 0xc0);
      iVar5 = 0;
    }
    iVar3 = *(int *)(param_1 + 0xb4);
    uVar1 = *(int *)(param_1 + 0xc0) + iVar6;
    *(undefined4 *)(param_1 + 0xbc) = 0;
  }
  else {
    *(int *)(param_1 + 0xbc) = param_5;
    uVar1 = 0;
    iVar3 = 0;
    while( true ) {
      iVar3 = iVar3 + iVar5;
      uVar1 = uVar1 + iVar6;
      *(int *)(param_1 + 0xb4) = iVar3;
      *(uint *)(param_1 + 0xc0) = uVar1;
      if ((*(char *)(param_1 + 0x184) != '\0') && (iVar3 != 0)) {
        if (0x7f < **(byte **)(param_1 + 0xb0)) goto LAB_0c323f2c;
        *(undefined1 *)(param_1 + 0x184) = 0;
      }
      iVar5 = FUN_0c28d420(param_1 + 0xb0,4);
      iVar3 = *(int *)(param_1 + 0xb4);
      uVar1 = *(uint *)(param_1 + 0xc0);
      if (iVar5 != 0) break;
      iVar5 = 0;
      iVar6 = 0;
    }
  }
  if (uVar1 != 0) goto LAB_0c323f08;
LAB_0c323f16:
  if (iVar3 == 0) goto LAB_0c323f18;
LAB_0c323f40:
  *param_4 = *param_4 - iVar3;
LAB_0c323f18:
  FUN_0c318edc(param_1,iVar5);
  return iVar5;
LAB_0c323f2c:
  *(undefined4 *)(param_1 + 200) = 0x2cbf730c;
  if (param_5 == 0) {
    *(undefined4 *)(param_1 + 0xbc) = 0;
  }
  iVar5 = -3;
  if (uVar1 != 0) {
LAB_0c323f08:
    *param_6 = *param_6 - uVar1;
    goto LAB_0c323f16;
  }
  goto LAB_0c323f40;
}


