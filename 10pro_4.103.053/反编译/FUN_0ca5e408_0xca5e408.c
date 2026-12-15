// FUN_0ca5e408 @ 0xca5e408  (thumb)

int * FUN_0ca5e408(int param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5,
                  int *param_6,int param_7)

{
  int *piVar1;
  int *piVar2;
  int *extraout_r1;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *unaff_r5;
  int unaff_r6;
  int iVar8;
  int *unaff_r7;
  int unaff_r8;
  uint uVar9;
  uint unaff_r9;
  uint uVar10;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  int *in_stack_0000002c;
  int *in_stack_00000030;
  uint in_stack_00000034;
  
  if (param_2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccfe580,0x87,0);
    iVar8 = unaff_r6;
LAB_0ca5e54e:
    FUN_0ca3dfe4(0x2ccfe580,0x8e,iVar8);
    param_3 = unaff_r5;
LAB_0ca5e558:
    FUN_0ca3dfe4(0x2ccfe580,0x94);
    piVar2 = extraout_r1;
    param_1 = unaff_r8;
LAB_0ca5e560:
    iVar7 = piVar2[9];
    uVar6 = piVar2[7];
LAB_0ca5e564:
    uVar9 = uVar6 - param_2[10];
    *(int *)(iVar8 + 0x44) = iVar7 + param_2[10];
    if (*(ushort *)(iVar8 + 0x70) <= uVar9) {
      uVar9 = (uint)*(ushort *)(iVar8 + 0x70);
    }
    FUN_0ca60c4c(iVar8);
    iVar5 = param_2[6];
    iVar7 = param_2[10];
    uVar6 = FUN_0ca5f93c(iVar8);
    iVar5 = FUN_0ca5827c(param_1,iVar5 + iVar7,uVar9,uVar6);
    if (0 < iVar5) {
      return param_3;
    }
LAB_0ca5e59e:
    param_2[8] = iVar5;
  }
  else {
    iVar8 = *param_2;
    if (iVar8 == 0) goto LAB_0ca5e54e;
    if (*(int *)(iVar8 + 0x88) == 0) goto LAB_0ca5e558;
    if (*(int *)(iVar8 + 0x88) != param_1) {
      return param_3;
    }
    uVar9 = unaff_r9;
    if (((uint)param_3 & 9) != 9) {
      if (((uint)param_3 & 0x22800) != 0) {
        if ((int)param_3 << 0x1c < 0) goto LAB_0ca5e10e_2;
        if ((int)param_3 << 0x1f < 0) goto LAB_0ca5e4ae;
LAB_0ca5e4ee:
        if ((int)((uint)*(byte *)(iVar8 + 0x30) << 0x19) < 0) goto LAB_0ca5e5e0;
        goto LAB_0ca5e4f6;
      }
      if ((int)param_3 << 0x1f < 0) {
LAB_0ca5e4ae:
        uVar9 = *(int *)(param_1 + 0x44) + *(byte *)(*(int *)(param_1 + 0x44) + 5) + 0x10;
        iVar5 = FUN_0ca5eee4(uVar9 + 0x1c);
        iVar7 = param_2[9];
        uVar6 = param_2[7];
        uVar4 = iVar5 - iVar7;
        param_2[10] = uVar4;
        if (uVar6 <= uVar4) goto LAB_0ca5e4fc;
        if ((uVar4 < (uint)param_2[8]) && (((uint)param_3 & 2) == 0)) {
          uVar10 = *(byte *)(uVar9 + 0x21) & 3;
          uVar4 = 0;
          if (((((*(byte *)(uVar9 + 0x21) & 3) == 0) && (uVar4 = uVar10, param_2[0xb] == iVar5)) &&
              (*(short *)(iVar8 + 0x78) == (short)param_2[0xc])) &&
             (uVar4 = param_2[0xd] + 1U, 2 < (int)(param_2[0xd] + 1U))) {
            param_3 = (int *)((uint)param_3 | 8);
            uVar4 = uVar10;
          }
        }
        else {
          uVar4 = 0;
        }
        param_2[0xd] = uVar4;
        param_2[0xb] = iVar5;
        *(undefined2 *)(param_2 + 0xc) = *(undefined2 *)(iVar8 + 0x78);
        if (-1 < (int)param_3 << 0x1c) {
          if (((uint)param_3 & 0x22800) != 0) goto LAB_0ca5e4ee;
          goto LAB_0ca5e450;
        }
        goto LAB_0ca5e564;
      }
      piVar2 = param_2;
      if ((int)param_3 << 0x1c < 0) goto LAB_0ca5e560;
LAB_0ca5e450:
      if ((int)param_3 << 0x1e < 0) {
        return param_3;
      }
      uVar6 = param_2[8];
      if ((uint)param_2[7] <= uVar6) {
        return param_3;
      }
      uVar4 = param_2[7] - uVar6;
      uVar9 = (uint)*(ushort *)(iVar8 + 0x70);
      if (uVar4 <= *(ushort *)(iVar8 + 0x70)) {
        uVar9 = uVar4;
      }
      if ((uint)*(ushort *)(iVar8 + 0x78) <= (uVar6 - param_2[10]) + uVar9) {
        return param_3;
      }
      FUN_0ca60c4c(iVar8);
      iVar7 = param_2[6];
      iVar5 = param_2[8];
      uVar6 = FUN_0ca5f93c(iVar8);
      iVar5 = FUN_0ca5827c(param_1,iVar7 + iVar5,uVar9,uVar6);
      if (0 < iVar5) {
        param_2[8] = param_2[8] + uVar9;
        return param_3;
      }
      goto LAB_0ca5e59e;
    }
    FUN_0ca3dfe4(0x2ccfe580,0xa1,0);
LAB_0ca5e5e0:
    FUN_0ca60a48(iVar8,param_2[1],param_3);
LAB_0ca5e4f6:
    uVar6 = 0xffffff95;
    param_2[8] = -0x6b;
  }
LAB_0ca5e4fc:
  if (param_2[1] == 0) {
    FUN_0ca3dfe4(0x2ccfe580,0x196);
  }
  else {
    uVar6 = 0;
    *(undefined4 *)(param_2[1] + 0x14) = 0;
    piVar2 = param_2 + 2;
    *(undefined4 *)(param_2[1] + 0x10) = 0;
    *(undefined4 *)(param_2[1] + 0xc) = 0;
    *(undefined2 *)(iVar8 + 0x84) = 0;
    iVar5 = *piVar2;
    if (-1 < param_2[3] << 0x1d) {
      if (-1 < iVar5) {
        if (iVar5 == 0x7fffffff) {
          return param_3;
        }
        ExclusiveAccess(piVar2);
        iVar8 = *piVar2;
        if (iVar8 == iVar5) {
          *piVar2 = iVar5 + 1;
          param_2 = (int *)0x0;
        }
        if (iVar8 == iVar5 && param_2 == (int *)0x0) {
          return param_3;
        }
      }
      FUN_0ca67ffc();
      return param_3;
    }
  }
  FUN_0ca3dfe4(0x2ccdfc00,0x2a5,uVar6);
LAB_0ca5e10e_2:
  uVar3 = 0;
  FUN_0ca3dfe4(0x2ccfe580,0xa3);
  *(undefined2 *)(iVar8 + 6) = uVar3;
  do {
    FUN_0ca67c64(&stack0x0000000c);
LAB_0ca5e120:
    if (((unaff_r9 & 0x100) == 0) && (param_2 < *(int **)(*(int *)(iVar8 + 8) + unaff_r6 + 4)))
    goto LAB_0ca5e14e;
    if (0x7fffffff - (int)param_2 < (int)unaff_r7) {
      iVar8 = param_3[0x22];
      FUN_0ca42720(unaff_r5);
      if (iVar8 == 0) {
        return unaff_r7;
      }
      FUN_0ca42720(iVar8 + 0x14);
      return unaff_r7;
    }
    uVar9 = uVar9 + 1;
    unaff_r7 = (int *)((int)unaff_r7 + (int)param_2);
    if (*(uint *)(iVar8 + 0xc) <= uVar9) goto LAB_0ca5e14e;
    iVar7 = *(int *)(*(int *)(iVar8 + 8) + uVar9 * 8);
    iVar5 = *(int *)(*(int *)(iVar8 + 8) + uVar9 * 8 + 4);
    unaff_r6 = uVar9 * 8;
    func_0x0cbbb510(&param_6,0,0x34);
    FUN_0ca46190(&stack0x0000000c,0);
    param_2 = (int *)param_3[0x23];
    in_stack_00000020 = iVar7;
    in_stack_0000001c = iVar5;
    param_6 = param_3;
    in_stack_00000028 = param_1;
    in_stack_00000034 = unaff_r9;
    in_stack_00000024 = unaff_r8;
    while( true ) {
      if ((param_2 == (int *)0x0) || (in_stack_0000001c == 0)) goto LAB_0ca5e0f8;
      uVar6 = param_2[2];
      if (uVar6 == 0) {
        FUN_0ca3dfe4(0x2ccfe55c,0x102,0);
        goto LAB_0ca5e198;
      }
      piVar1 = (int *)FUN_0ca54934(in_stack_00000020,param_2,in_stack_0000001c,0);
      piVar2 = piVar1;
      if (-1 < (int)in_stack_0000002c) {
        piVar2 = (int *)((int)piVar1 + (int)in_stack_0000002c);
      }
      in_stack_00000020 = in_stack_00000020 + (int)piVar1;
      in_stack_0000001c = in_stack_0000001c - (int)piVar1;
      in_stack_0000002c = piVar2;
      if ((in_stack_00000034 & 2) != 0) goto LAB_0ca5e0f8;
      if ((int *)param_2[2] <= piVar1) break;
      param_2 = (int *)FUN_0ca54ac8(param_2);
      param_3[0x23] = (int)param_2;
    }
    FUN_0ca54a04(param_2);
    param_3[0x23] = 0;
LAB_0ca5e0f8:
    uVar6 = (uint)*(byte *)(param_3 + 0xc);
    param_2 = in_stack_0000002c;
    if (-1 < (int)(uVar6 << 0x19)) {
LAB_0ca5e100:
      if (0 < (int)param_2) goto LAB_0ca5e108;
      piVar2 = param_2;
      if ((-1 < (int)(uVar6 << 0x18)) && (-1 < (int)((uint)*(byte *)((int)param_3 + 0x49) << 0x1f)))
      {
        iVar8 = FUN_0ca60ca4(param_3);
        if (iVar8 == 0) {
          FUN_0ca67c64(&stack0x0000000c);
        }
        else {
          FUN_0ca5bf54(param_3[0x22],0x10);
          FUN_0ca67c64(&stack0x0000000c);
        }
        param_2 = (int *)0xffffff95;
        goto LAB_0ca5e14e;
      }
LAB_0ca5e292:
      param_2 = piVar2;
      iVar5 = FUN_0ca60ca4(param_3);
      if (iVar5 != 0) {
        FUN_0ca5bf54(param_3[0x22],0x10);
      }
      FUN_0ca67c64(&stack0x0000000c);
      if ((int)param_2 < 0) {
LAB_0ca5e14e:
        iVar8 = param_3[0x22];
        FUN_0ca42720(unaff_r5);
        if (iVar8 != 0) {
          FUN_0ca42720(iVar8 + 0x14);
        }
        if (unaff_r7 == (int *)0x0) {
          unaff_r7 = param_2;
        }
        return unaff_r7;
      }
      goto LAB_0ca5e120;
    }
LAB_0ca5e198:
    if ((int)((uint)*(byte *)((int)param_3 + 0x49) << 0x1f) < 0) goto LAB_0ca5e100;
    if ((-1 < (int)(uVar6 << 0x1c)) && (-1 < (int)(unaff_r9 << 0x19))) {
      piVar2 = param_2;
      if ((((unaff_r9 & 0x100) == 0) && (param_2 != (int *)0x0)) || (in_stack_0000001c == 0))
      goto LAB_0ca5e292;
      piVar2 = param_3 + 3;
      param_7 = FUN_0ca580ac(param_3[0x22],param_3 + 2,piVar2,piVar2,piVar2);
      if (param_7 == 0) {
        if ((int)param_2 < 1) {
          iVar8 = FUN_0ca60ca4(param_3);
          if (iVar8 == 0) {
            FUN_0ca67c64(&stack0x0000000c);
          }
          else {
            FUN_0ca5bf54(param_3[0x22],0x10);
            FUN_0ca67c64(&stack0x0000000c);
          }
          param_2 = (int *)0xfffffff0;
          goto LAB_0ca5e14e;
        }
        iVar5 = FUN_0ca60ca4(param_3);
        if (iVar5 == 0) {
          FUN_0ca67c64(&stack0x0000000c);
        }
        else {
          FUN_0ca5bf54(param_3[0x22],0x10);
          FUN_0ca67c64(&stack0x0000000c);
        }
      }
      else {
        *(int ***)(param_7 + 0x10) = &param_6;
        *(uint *)(param_7 + 0x14) = (unaff_r9 & 0x100) << 6 | 0x32802;
        iVar5 = iRam200b8060;
        *(undefined4 *)(param_7 + 0xc) = 0xca5de91;
        FUN_0ca53db0(*(undefined4 *)(iVar5 + 0x74),&UNK_0ca60bd9,&stack0xfffffff8);
        if (*(ushort *)(param_3 + 0xb) == 0) {
          iVar5 = -1;
        }
        else {
          iVar5 = (uint)*(ushort *)(param_3 + 0xb) * 100;
        }
        iVar7 = param_3[0x22];
        if (iVar7 != 0) {
          iVar7 = iVar7 + 0x14;
        }
        piVar2 = (int *)FUN_0ca613f4(&stack0x0000000c,1,iVar5,unaff_r5);
        FUN_0ca53de8(*(undefined4 *)(iRam200b8060 + 0x74),0);
        if (piVar2 == (int *)0xffffff92) {
          piVar2 = (int *)0xfffffff5;
        }
        FUN_0ca58100(param_3[0x22],param_7,param_3 + 2,iVar7);
        param_2 = in_stack_00000030;
        piVar1 = in_stack_0000002c;
        if ((int)in_stack_0000002c < 1) {
          if ((int)in_stack_00000030 < 0) {
            iVar8 = FUN_0ca60ca4(param_3);
            if (iVar8 == 0) {
              FUN_0ca67c64(&stack0x0000000c);
            }
            else {
              FUN_0ca5bf54(param_3[0x22],0x10);
              FUN_0ca67c64(&stack0x0000000c);
            }
            goto LAB_0ca5e14e;
          }
          goto LAB_0ca5e292;
        }
        iVar5 = FUN_0ca60ca4(param_3);
        param_2 = piVar1;
        if (iVar5 == 0) {
          FUN_0ca67c64(&stack0x0000000c);
        }
        else {
          FUN_0ca5bf54(param_3[0x22],0x10);
          FUN_0ca67c64(&stack0x0000000c);
        }
      }
      goto LAB_0ca5e120;
    }
    if ((int)param_2 < 1) {
      iVar8 = FUN_0ca60ca4(param_3);
      if (iVar8 == 0) {
        FUN_0ca67c64(&stack0x0000000c);
      }
      else {
        FUN_0ca5bf54(param_3[0x22],0x10);
        FUN_0ca67c64(&stack0x0000000c);
      }
      param_2 = (int *)0xfffffff5;
      goto LAB_0ca5e14e;
    }
LAB_0ca5e108:
    iVar5 = FUN_0ca60ca4(param_3);
    if (iVar5 != 0) {
      FUN_0ca5bf54(param_3[0x22],0x10);
    }
  } while( true );
}


