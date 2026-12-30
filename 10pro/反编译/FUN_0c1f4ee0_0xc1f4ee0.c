// FUN_0c1f4ee0 @ 0xc1f4ee0  (thumb)

int * FUN_0c1f4ee0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  undefined8 *in_stack_0000000c;
  undefined4 uVar10;
  ulonglong uStack_40;
  undefined8 uStack_38;
  int *piStack_30;
  uint uStack_2c;
  
  uVar6 = *(undefined4 *)in_stack_0000000c;
  iVar3 = *(int *)((int)in_stack_0000000c + 4);
  uVar9 = *in_stack_0000000c;
  uVar10 = 3;
  uStack_40 = FUN_0c1bf0a8(param_1,param_2,*(undefined4 *)(in_stack_0000000c + 1),
                           *(undefined4 *)((int)in_stack_0000000c + 0xc),0,3,0,3,0,0,2);
  iVar2 = (int)(uStack_40 >> 0x20);
  piVar5 = (int *)uStack_40;
  if (iVar2 == 6) {
    return piVar5;
  }
  if (iVar3 == -1) {
    if (((iVar2 != -1) || (*(short *)((int)piVar5 + 6) != 0x2a)) || (piVar5[8] == 0))
    goto LAB_0c1f4f84;
    uVar7 = FUN_0c1c7794(param_1,0x3e,piVar5,0xffffffff,0x3e,uVar10,piVar5,0xffffffff,0);
    iVar2 = (int)(uVar7 >> 0x20);
    piVar5 = (int *)uVar7;
    if (iVar2 != 6) {
      uVar10 = (int)((ulonglong)uVar9 >> 0x20);
      iVar3 = FUN_0c1b9850(param_1,iVar2,piVar5,iVar2,uVar6,0xffffffff);
      if ((uVar7 < 0xfffffff500000000) || (iVar1 = *piVar5, *piVar5 = iVar1 + -1, 0 < iVar1 + -1)) {
        uVar7 = uStack_40;
        if (iVar3 == 0) goto LAB_0c1f4f84;
LAB_0c1f519a:
        uStack_40._0_4_ = (int *)uVar7;
        uVar8 = uVar7;
        if (0xfffffff4ffffffff < uVar7) {
          *(int *)uStack_40 = *(int *)uStack_40 + 1;
          uStack_40 = uVar7;
          goto LAB_0c1f5016;
        }
        goto LAB_0c1f5028;
      }
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar2,piVar5,iVar2);
      uVar7 = uStack_40;
      if (iVar3 != 0) goto LAB_0c1f519a;
LAB_0c1f4f84:
      uVar7 = FUN_0c1f4c34(param_1,&uStack_38,uVar6,0xffffffff);
      iVar2 = (int)(uVar7 >> 0x20);
      piVar5 = (int *)uVar7;
      if (iVar2 != 6) {
        uVar10 = 3;
        uVar8 = FUN_0c1bf0a8(param_1,iVar2,(int *)uStack_38,uStack_38._4_4_,0x300000000,0x300000000,
                             1,&uStack_40,2);
        iVar3 = (int)(uVar8 >> 0x20);
        piVar4 = (int *)uVar8;
        if ((0xfffffff4 < uStack_38._4_4_) &&
           (iVar1 = *(int *)uStack_38, *(int *)uStack_38 = iVar1 + -1, iVar1 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar4,(int *)uStack_38,uStack_38._4_4_);
        }
        if ((0xfffffff4 < uStack_2c) &&
           (iVar1 = *piStack_30, *piStack_30 = iVar1 + -1, iVar1 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
        }
        if (iVar3 == 6) {
          if ((0xfffffff4ffffffff < uVar7) &&
             (iVar3 = *piVar5, *piVar5 = iVar3 + -1, iVar3 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar4,piVar5,iVar2);
          }
          uVar7 = CONCAT44(6,piVar4);
        }
        else if ((0xfffffff4ffffffff < uVar8) &&
                (iVar2 = *piVar4, *piVar4 = iVar2 + -1, iVar2 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar4,piVar4,iVar3);
        }
        goto LAB_0c1f5016;
      }
    }
    if (0xfffffff4ffffffff < uStack_40) {
      iVar2 = *(int *)uStack_40;
      *(int *)uStack_40 = iVar2 + -1;
      if (iVar2 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
      }
    }
  }
  else {
    uVar7 = ActResBP(param_1,0x2cb3bc8c);
LAB_0c1f5016:
    uVar8 = uStack_40;
    if ((0xfffffff4ffffffff < uStack_40) &&
       (iVar2 = *(int *)uStack_40, *(int *)uStack_40 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
      uVar8 = uStack_40;
    }
LAB_0c1f5028:
    iVar2 = (int)(uVar7 >> 0x20);
    piVar4 = (int *)uVar7;
    piVar5 = piVar4;
    if (iVar2 != 6) {
      uStack_40 = uVar8;
      if (in_stack_00000008 == 0) {
        uStack_38 = FUN_0c1e9e3c(param_1,&UNK_0c273649,0,0,in_stack_00000004);
      }
      else {
        uStack_38 = FUN_0c1e9e3c(param_1,&UNK_0c278871,0,0,in_stack_00000004);
      }
      if ((int)(uStack_38 >> 0x20) == 6) {
        piVar5 = (int *)uStack_38;
        if ((0xfffffff4ffffffff < uVar7) && (iVar3 = *piVar4, *piVar4 = iVar3 + -1, iVar3 + -1 < 1))
        {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),6,piVar4,iVar2);
          piVar5 = (int *)uStack_38;
        }
      }
      else {
        uVar8 = FUN_0c1c7794(param_1,0x81,piVar4,iVar2,0x81,uVar10,uVar7,0);
        iVar3 = (int)(uVar8 >> 0x20);
        piVar5 = (int *)uVar8;
        if (iVar3 == 6) {
          uVar9 = CONCAT44(6,piVar5);
        }
        else {
          uVar9 = FUN_0c1bf0a8(param_1,iVar3,piVar5,iVar3,uVar7,0x300000000,1,&uStack_38,2);
          if ((0xfffffff4ffffffff < uVar8) &&
             (iVar1 = *piVar5, *piVar5 = iVar1 + -1, iVar1 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar9 >> 0x20),piVar5,
                         iVar3);
          }
        }
        piVar5 = (int *)uVar9;
        if ((0xfffffff4ffffffff < uVar7) && (iVar3 = *piVar4, *piVar4 = iVar3 + -1, iVar3 + -1 < 1))
        {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar9 >> 0x20),piVar4,iVar2)
          ;
        }
        if ((0xfffffff4ffffffff < uStack_38) &&
           (iVar2 = *(int *)uStack_38, *(int *)uStack_38 = iVar2 + -1, iVar2 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
        }
      }
    }
  }
  return piVar5;
}


