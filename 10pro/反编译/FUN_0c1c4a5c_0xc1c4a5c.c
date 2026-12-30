// FUN_0c1c4a5c @ 0xc1c4a5c  (thumb)

undefined4 FUN_0c1c4a5c(int param_1,int param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  int in_stack_ffffffa0;
  int *piStack_38;
  uint uStack_34;
  undefined8 uStack_30;
  
  if (param_2 != 5) {
    uVar8 = FUN_0c124180(0x2cb3a3ec,0xb6a2,0);
    if (0 < in_stack_ffffffa0) {
      uVar8 = FUN_0c1bf0a8(uVar8);
      return uVar8;
    }
    uVar8 = FUN_0c1bf0a8(uVar8);
    return uVar8;
  }
  uVar8 = param_3[4];
  iVar7 = param_3[5];
  uVar4 = param_3[7];
  piVar3 = (int *)param_3[6];
  if (uVar4 < 0xfffffff5) {
    if (uVar4 != 6) {
      if (uVar4 < 7) {
        if (uVar4 == 0) {
          if (piVar3 != (int *)0x0) {
            piVar3 = (int *)0x1;
          }
        }
        else if (2 < uVar4 - 1) goto LAB_0c1c4bb4;
        goto LAB_0c1c4b64;
      }
      piVar6 = (int *)param_3[8];
      uVar5 = param_3[9];
      iVar2 = FUN_0c67e3e0();
      if ((iVar2 == 0) && (iVar2 = FUN_0c67e37c(piVar3,uVar4 + 0x7ff8000c,0,0), iVar2 == 0))
      goto LAB_0c1c4bb8;
      piStack_38 = piVar6;
      uStack_34 = uVar5;
      if (iVar7 != 3) goto LAB_0c1c4abe;
      goto LAB_0c1c4b78;
    }
LAB_0c1c4bb4:
    piVar6 = (int *)param_3[8];
    uVar5 = param_3[9];
LAB_0c1c4bb8:
    piStack_38 = piVar6;
    uStack_34 = uVar5;
    if (iVar7 != 3) goto LAB_0c1c4abe;
LAB_0c1c4bc4:
    if (0xfffffff4 < uVar5) {
      *piVar6 = *piVar6 + 1;
    }
    iVar7 = *(int *)(param_1 + 0x10);
    piStack_38 = piVar6;
    uStack_34 = uVar5;
    if ((0xfffffff4 < *(uint *)(iVar7 + 0x84)) &&
       (iVar2 = **(int **)(iVar7 + 0x80) + -1, **(int **)(iVar7 + 0x80) = iVar2, iVar2 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
    }
    *(int **)(iVar7 + 0x80) = piVar6;
    *(uint *)(iVar7 + 0x84) = uVar5;
LAB_0c1c4be2:
    iVar7 = *(int *)(param_1 + 0x10);
    iVar2 = 8;
    uStack_30 = *(ulonglong *)(iVar7 + 0x80);
    *(undefined4 *)(iVar7 + 0x80) = 0;
    *(undefined4 *)(iVar7 + 0x84) = 2;
  }
  else {
    iVar2 = *piVar3;
    *piVar3 = iVar2 + 1;
    if (uVar4 == 0xfffffff9) {
      *piVar3 = iVar2;
      piVar3 = (int *)(uint)((piVar3[1] & 0x7fffffffU) != 0);
    }
    else {
      *piVar3 = iVar2;
      if (uVar4 != 0xffffffff) {
        if (iVar2 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
        }
        goto LAB_0c1c4bb4;
      }
      piVar3 = (int *)((uint)~(int)*(char *)((int)piVar3 + 5) >> 0x1f);
    }
    if (iVar2 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
    }
LAB_0c1c4b64:
    piVar6 = (int *)param_3[8];
    uVar5 = param_3[9];
    piStack_38 = piVar6;
    uStack_34 = uVar5;
    if (iVar7 == 3) {
      if (piVar3 != (int *)0x0) goto LAB_0c1c4bc4;
LAB_0c1c4b78:
      uStack_30 = CONCAT44(uVar5,piVar6);
      piStack_38 = piVar6;
      uStack_34 = uVar5;
      if (0xfffffff4 < uVar5) {
        *piVar6 = *piVar6 + 1;
        iVar7 = param_3[1];
        uVar8 = *param_3;
        goto joined_r0x0c1c4b92;
      }
    }
    else {
LAB_0c1c4abe:
      uStack_30 = FUN_0c1bf0a8(param_1,1,uVar8,iVar7,0,3,0,3,1,&piStack_38,2);
    }
    if ((int)(uStack_30 >> 0x20) == 6) goto LAB_0c1c4be2;
    iVar2 = 0;
  }
  iVar7 = *(int *)((int)param_3 + iVar2 + 4);
  uVar8 = *(undefined4 *)((int)param_3 + iVar2);
joined_r0x0c1c4b92:
  if (iVar7 == 3) {
    uVar9 = 0x300000000;
    uVar1 = uStack_30;
  }
  else {
    uVar9 = FUN_0c1bf0a8(param_1,&uStack_30,uVar8,iVar7,0,3,0,3,1,&uStack_30,2);
    uVar1 = uStack_30;
  }
  uStack_30._4_4_ = (undefined4)(uVar1 >> 0x20);
  uStack_30._0_4_ = (int *)uVar1;
  if ((0xfffffff4ffffffff < uVar1) &&
     (iVar7 = *(int *)uStack_30, *(int *)uStack_30 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar9 >> 0x20),(int *)uStack_30,
                 uStack_30._4_4_);
    uStack_30 = uVar1;
    return (int)uVar9;
  }
  return (int)uVar9;
}


