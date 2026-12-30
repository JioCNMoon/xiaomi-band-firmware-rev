// FUN_0c1fcaf8 @ 0xc1fcaf8  (thumb)

ulonglong FUN_0c1fcaf8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *extraout_r1;
  int *extraout_r1_00;
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  int in_stack_00000034;
  int *in_stack_00000038;
  int in_stack_0000003c;
  undefined8 uStack_1c;
  uint uStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  if ((param_4 == -1) && ((ushort)(*(short *)(param_3 + 6) - 0x15U) < 9)) {
    if (*(char *)(*(int *)(*(int *)(*(int *)(param_3 + 0x20) + 0xc) + 0x20) + 4) == '\0') {
      uVar2 = *(uint *)(param_3 + 0x28);
      if (-1 < (int)uVar2) {
        iVar9 = *in_stack_00000038;
        if (in_stack_00000038[1] == -1) {
          uVar1 = (uint)*(ushort *)(iVar9 + 6);
          if (uVar1 == 0xd) {
LAB_0c1fcb58:
            if (in_stack_00000034 < 2) {
              uVar11 = 0x300000000;
            }
            else {
              uVar11 = *(undefined8 *)(in_stack_00000038 + 2);
            }
            if (uVar2 != 0) {
              uVar5 = 0;
              iVar7 = 0;
              uVar1 = uVar2 - 1;
              do {
                if (uVar5 < uVar2) {
                  switch(*(undefined2 *)(param_3 + 6)) {
                  case 2:
                  case 8:
                    uVar2 = *(uint *)(*(int *)(param_3 + 0x24) + uVar5 * 8 + 4);
                    piVar6 = *(int **)(*(int *)(param_3 + 0x24) + uVar5 * 8);
                    uVar13 = CONCAT44(uVar2,piVar6);
                    if (0xfffffff4 < uVar2) {
                      *piVar6 = *piVar6 + 1;
                      break;
                    }
                    goto code_r0x0c1fcc02;
                  default:
                    goto LAB_0c1fcbcc;
                  case 0x15:
                  case 0x17:
                    uVar13 = (ulonglong)*(byte *)(*(int *)(param_3 + 0x24) + uVar5);
                    break;
                  case 0x16:
                    uVar13 = (ulonglong)(uint)(int)*(char *)(*(int *)(param_3 + 0x24) + uVar5);
                    break;
                  case 0x18:
                    uVar13 = (ulonglong)(uint)(int)*(short *)(*(int *)(param_3 + 0x24) + uVar5 * 2);
                    break;
                  case 0x19:
                    uVar13 = (ulonglong)*(ushort *)(*(int *)(param_3 + 0x24) + uVar5 * 2);
                    break;
                  case 0x1a:
                    uVar13 = (ulonglong)*(uint *)(*(int *)(param_3 + 0x24) + uVar5 * 4);
                    break;
                  case 0x1b:
                    uVar2 = *(uint *)(*(int *)(param_3 + 0x24) + uVar5 * 4);
                    if ((int)uVar2 < 0) {
                      uVar12 = FUN_0c67ddb8(uVar2);
                      goto code_r0x0c1fcd46;
                    }
                    uVar13 = (ulonglong)uVar2;
                    break;
                  case 0x1c:
                    uVar12 = FUN_0c67ddfc(*(undefined4 *)(*(int *)(param_3 + 0x24) + uVar5 * 4));
code_r0x0c1fcd46:
                    uVar2 = (uint)((ulonglong)uVar12 >> 0x20);
                    iVar3 = (int)uVar12;
                    uVar4 = uVar2 & 0x7fffffff;
                    in_stack_00000038 = (int *)((0x7ff00000 - uVar4) - (uint)(iVar3 != 0));
                    if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)(iVar3 == 0)) {
                      uVar13 = CONCAT44(uVar2 + 0x8007fff4,iVar3);
                      goto code_r0x0c1fcc02;
                    }
                    uVar13 = 0xfffffff400000000;
                    break;
                  case 0x1d:
                    in_stack_00000038 = (int *)0x0;
                    iVar3 = *(int *)(*(int *)(param_3 + 0x24) + uVar5 * 8);
                    uVar2 = *(uint *)(*(int *)(param_3 + 0x24) + uVar5 * 8 + 4);
                    uVar4 = uVar2 & 0x7fffffff;
                    if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)(iVar3 == 0)) {
                      uVar13 = CONCAT44(uVar2 + 0x8007fff4,iVar3);
                      goto code_r0x0c1fcc02;
                    }
                    uVar13 = 0xfffffff400000000;
                  }
                }
                else {
LAB_0c1fcbcc:
                  uVar12 = FUN_0c1bea80(param_1,in_stack_00000038,uVar5,iVar7);
                  iVar3 = (int)uVar12;
                  if (iVar3 == 0) {
                    return 0x600000000;
                  }
                  uVar13 = FUN_0c1c7794(param_1,(int)((ulonglong)uVar12 >> 0x20),param_3,0xffffffff,
                                        iVar3);
                  in_stack_00000038 = (int *)(uVar13 >> 0x20);
                  if (0xd3 < iVar3) {
                    FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar3);
                    in_stack_00000038 = extraout_r1;
                  }
code_r0x0c1fcc02:
                  if ((int)(uVar13 >> 0x20) == 6) {
                    return 0x600000000;
                  }
                }
                uVar8 = (undefined4)(uVar13 >> 0x20);
                piVar6 = (int *)uVar13;
                uStack_14 = uVar5;
                iStack_10 = iVar7;
                iStack_c = param_3;
                iStack_8 = param_4;
                uStack_1c = uVar13;
                uVar12 = FUN_0c1bf0a8(param_1,in_stack_00000038,iVar9,0xffffffff,uVar11,0x300000000,
                                      3,&uStack_1c,2);
                iVar3 = (int)((ulonglong)uVar12 >> 0x20);
                if (iVar3 == 6) {
                  if (uVar13 < 0xfffffff500000000) {
                    return 0x600000000;
                  }
                  iVar9 = *piVar6;
                  *piVar6 = iVar9 + -1;
                  if (0 < iVar9 + -1) {
                    return 0x600000000;
                  }
                  FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),6,piVar6,uVar8);
                  return 0x600000000;
                }
                uVar12 = FUN_0c1b9610(param_1,iVar3,(int)uVar12,iVar3);
                in_stack_00000038 = (int *)((ulonglong)uVar12 >> 0x20);
                if ((int)uVar12 != 0) {
                  if (in_stack_0000003c != 0) {
                    FUN_0c1b8294(param_1,in_stack_00000038,piVar6,uVar8);
                    return CONCAT44(iVar7,uVar5);
                  }
                  return uVar13;
                }
                if ((0xfffffff4ffffffff < uVar13) &&
                   (iVar3 = *piVar6, *piVar6 = iVar3 + -1, iVar3 + -1 < 1)) {
                  FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),in_stack_00000038,piVar6,uVar8);
                  in_stack_00000038 = extraout_r1_00;
                }
                if (iVar7 == 0 && uVar1 == uVar5) break;
                bVar10 = 0xfffffffe < uVar5;
                uVar5 = uVar5 + 1;
                uVar2 = *(uint *)(param_3 + 0x28);
                iVar7 = iVar7 + (uint)bVar10;
              } while( true );
            }
            if (in_stack_0000003c == 0) {
              return 0x300000000;
            }
            return 0xffffffff;
          }
          if (uVar1 == 0x29) {
            if (*(char *)(*(int *)(iVar9 + 0x20) + 0x10) != '\0') goto LAB_0c1fcb58;
          }
          else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar1 * 0x18 + 0x10) != 0)
          goto LAB_0c1fcb58;
        }
        ActResBP(param_1,0x2cb3a944);
      }
    }
    else {
      ActResBP(param_1,0x2cb3b05c);
    }
  }
  else {
    ActResBP(param_1,0x2cb3b044,0x2cb3b32c);
  }
  return 0x600000000;
}


