// FUN_0c1e94cc @ 0xc1e94cc  (thumb)

ulonglong FUN_0c1e94cc(int param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar1;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  int aiStack_48 [2];
  int *piStack_40;
  uint uStack_3c;
  int *piStack_38;
  uint uStack_34;
  int *piStack_30;
  uint uStack_2c;
  
  piVar4 = (int *)*in_stack_00000004;
  if (in_stack_00000008 == 0) {
    uVar7 = FUN_0c1e452c(param_1,param_2,piVar4,in_stack_00000004[1]);
    iVar2 = (int)(uVar7 >> 0x20);
    if (iVar2 == 6) {
      return CONCAT44(6,(int)uVar7);
    }
    uVar6 = FUN_0c1bea80(param_1,iVar2,in_stack_00000004[2],in_stack_00000004[3]);
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar5 = (int)uVar6;
    if (iVar5 == 0) {
      uVar8 = uVar7;
      if (uVar7 < 0xfffffff500000000) {
        return 0x600000000;
      }
      goto LAB_0c1e95ba;
    }
    if (iVar2 != -1) {
      if (0xd3 < iVar5) {
        FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar5);
        uVar3 = extraout_r1;
      }
      uVar8 = 0x300000000;
      if (uVar7 < 0xfffffff500000000) {
        return 0x300000000;
      }
      goto LAB_0c1e9566;
    }
  }
  else {
    if (in_stack_00000004[1] != -1) {
      uVar7 = ActResBP(param_1,0x2cb3bc8c);
      return uVar7;
    }
    *piVar4 = *piVar4 + 1;
    uVar6 = FUN_0c1bea80(param_1,param_2,in_stack_00000004[2],in_stack_00000004[3]);
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar5 = (int)uVar6;
    uVar7 = CONCAT44(0xffffffff,piVar4);
    uVar8 = CONCAT44(0xffffffff,piVar4);
    if (iVar5 == 0) goto LAB_0c1e95ba;
  }
  uVar6 = FUN_0c1dab70(param_1,aiStack_48,(int)uVar7,iVar5);
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if (-1 < (int)uVar6) {
    if ((int)uVar6 == 0) {
      if (0xd3 < iVar5) {
        FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar5);
        uVar3 = extraout_r1_04;
      }
      uVar8 = 0x300000000;
      goto LAB_0c1e9566;
    }
    uVar8 = FUN_0c1e167c(param_1,1,*(undefined4 *)(*(int *)(param_1 + 0x28) + 8),
                         *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc),1);
    iVar2 = (int)(uVar8 >> 0x20);
    piVar4 = (int *)uVar8;
    if (iVar2 == 6) {
      FUN_0c1b8b74(param_1,aiStack_48);
      uVar3 = extraout_r1_00;
    }
    else {
      iVar1 = aiStack_48[0] << 0x1b;
      if (iVar1 < 0) {
        if (0xfffffff4 < uStack_34) {
          iVar1 = *piStack_38 + 1;
          *piStack_38 = iVar1;
        }
        uVar6 = FUN_0c1c8f68(param_1,iVar1,piVar4,iVar2,0x43);
        aiStack_48[0] = (int)((ulonglong)uVar6 >> 0x20);
        if (-1 < (int)uVar6) {
          if (0xfffffff4 < uStack_2c) {
            aiStack_48[0] = *piStack_30 + 1;
            *piStack_30 = aiStack_48[0];
          }
          uVar3 = 0x44;
LAB_0c1e963a:
          uVar6 = FUN_0c1c8f68(param_1,aiStack_48[0],piVar4,iVar2,uVar3);
          if (-1 < (int)uVar6) {
            uVar6 = FUN_0c1c8f68(param_1,(int)((ulonglong)uVar6 >> 0x20),piVar4,iVar2,0x41);
            if ((-1 < (int)uVar6) &&
               (iVar1 = FUN_0c1c8f68(param_1,(int)((ulonglong)uVar6 >> 0x20),piVar4,iVar2,0x3f),
               -1 < iVar1)) {
              FUN_0c1b8b74(param_1,aiStack_48);
              uVar3 = extraout_r1_02;
              if (0xd3 < iVar5) {
                FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar5);
                uVar3 = extraout_r1_03;
              }
LAB_0c1e9566:
              piVar4 = (int *)uVar7;
              iVar2 = *piVar4;
              *piVar4 = iVar2 + -1;
              if (iVar2 + -1 < 1) {
                FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar3,piVar4,(int)(uVar7 >> 0x20));
              }
              return uVar8;
            }
          }
        }
      }
      else {
        if (0xfffffff4 < uStack_3c) {
          iVar1 = *piStack_40 + 1;
          *piStack_40 = iVar1;
        }
        iVar1 = FUN_0c1c8f68(param_1,iVar1,piVar4,iVar2,0x42);
        if (-1 < iVar1) {
          aiStack_48[0] = aiStack_48[0] << 0x1e;
          uVar3 = 0x40;
          goto LAB_0c1e963a;
        }
      }
      FUN_0c1b8b74(param_1,aiStack_48);
      uVar3 = extraout_r1_05;
      if ((0xfffffff4ffffffff < uVar8) && (iVar1 = *piVar4, *piVar4 = iVar1 + -1, iVar1 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1_05,piVar4,iVar2);
        uVar3 = extraout_r1_06;
      }
    }
  }
  uVar8 = uVar7;
  if (0xd3 < iVar5) {
    FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar5);
    uVar3 = extraout_r1_01;
  }
LAB_0c1e95ba:
  piVar4 = (int *)uVar8;
  iVar2 = *piVar4;
  *piVar4 = iVar2 + -1;
  if (iVar2 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar3,piVar4,(int)(uVar8 >> 0x20));
  }
  return 0x600000000;
}


