// FUN_0ca225a4 @ 0xca225a4  (thumb)

int FUN_0ca225a4(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  int *unaff_r9;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined8 uVar11;
  int in_stack_000000b0;
  int in_stack_000000e8;
  int *piStack_a4;
  int iStack_a0;
  int aiStack_9c [2];
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined1 *puStack_88;
  int *piStack_84;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_60 [4];
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined1 *puStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_28 [4];
  int iStack_24;
  
  if (((param_1 == 0) || (unaff_r4 = param_2, param_2 == 0)) || (unaff_r6 = param_3, param_3 == 0))
  {
    uVar5 = 0;
    FUN_0ca3dfe4(0x2ccf9c48,0xceb);
    piVar9 = param_4;
LAB_0ca22666:
    if (uVar5 == 0) {
      if (piVar9 != (int *)0x0) goto LAB_0ca22626;
    }
    else {
LAB_0ca22618:
      uVar2 = *(undefined4 *)(unaff_r6 + 0x2c);
      *(undefined4 *)(unaff_r4 + 0x28) = *(undefined4 *)(unaff_r6 + 0x28);
      *(undefined4 *)(unaff_r4 + 0x2c) = uVar2;
      *(undefined4 *)(unaff_r4 + 0x30) = 0;
LAB_0ca22624:
      if (piVar9 != (int *)0x0) {
LAB_0ca22626:
        uVar2 = *(undefined4 *)(unaff_r6 + 0x3c);
        *(undefined4 *)(unaff_r4 + 0x38) = *(undefined4 *)(unaff_r6 + 0x38);
        *(undefined4 *)(unaff_r4 + 0x3c) = uVar2;
        *(undefined4 *)(unaff_r4 + 0x40) = 0;
      }
      if (((uint)unaff_r8 & 0x19) != 0) {
        FUN_0ca61a5c(1,unaff_r4 + 0x48);
      }
    }
    FUN_0ca22328(unaff_r4);
    unaff_r5 = 0;
LAB_0ca2264a:
    FUN_0ca42720(unaff_r9);
    return unaff_r5;
  }
  piVar9 = *(int **)(param_1 + 0x20);
  if ((piVar9 == (int *)0x0) || (unaff_r8 = param_4, *piVar9 == 0)) {
    FUN_0ca3dfe4(0x2ccf9c48,0xcee,0);
  }
  else {
    unaff_r9 = piVar9 + 2;
    iVar1 = FUN_0ca42594(unaff_r9);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar2 = func_0x0cbbb1f8(param_2);
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_38 = 0;
    unaff_r5 = FUN_0ca22368(*piVar9,param_2,uVar2,&iStack_24);
    if (unaff_r5 < 0) goto LAB_0ca2264a;
    param_2 = iStack_24;
    if (iStack_24 != 0) {
      uVar5 = (uint)param_4 & 8;
      piVar9 = (int *)((uint)param_4 & 0x10);
      unaff_r4 = iStack_24;
      if (((uint)param_4 & 1) == 0) goto LAB_0ca22666;
      *(undefined4 *)(iStack_24 + 0x1c) = *(undefined4 *)(param_3 + 8);
      if (uVar5 != 0) goto LAB_0ca22618;
      goto LAB_0ca22624;
    }
  }
  uVar2 = 0xca22689;
  uVar11 = FUN_0ca3dfe4(0x2ccf9c48,0xcfd);
  iVar1 = (int)((ulonglong)uVar11 >> 0x20);
  iStack_58 = in_stack_000000e8;
  iStack_54 = unaff_r5;
  iStack_50 = param_3;
  puStack_4c = auStack_28;
  piStack_48 = unaff_r8;
  piStack_44 = unaff_r9;
  piStack_40 = piVar9;
  uStack_3c = uVar2;
  if ((((int)uVar11 == 0) || (param_3 = iVar1, iVar1 == 0)) ||
     (in_stack_000000e8 = param_2, param_2 == 0)) {
    iVar1 = param_3;
    FUN_0ca3dfe4(0x2ccf9c48,0xcb0,0);
LAB_0ca22764:
    *(uint *)(in_stack_000000e8 + 8) = *(uint *)(iVar1 + 0x1c) | 0x8000;
    *(ushort *)(in_stack_000000e8 + 0xc) = (ushort)*(byte *)(iVar1 + 0x58);
    iVar6 = *(int *)(iVar1 + 0x5c);
    piVar4 = unaff_r8;
  }
  else {
    piVar9 = *(int **)((int)uVar11 + 0x20);
    if ((piVar9 != (int *)0x0) && (*piVar9 != 0)) {
      piVar4 = piVar9 + 2;
      iVar3 = FUN_0ca42594(piVar4);
      if (iVar3 < 0) {
        return iVar3;
      }
      uVar2 = func_0x0cbbb1f8(iVar1);
      piVar10 = (int *)0x0;
      piVar7 = &iStack_5c;
      iVar3 = FUN_0ca22368(*piVar9,iVar1,uVar2);
      if (iVar3 < 0) goto LAB_0ca22748;
      if (iStack_5c != 0) {
        func_0x0cbbb510(param_2,0,0x68);
        iVar1 = iStack_5c;
        unaff_r8 = piVar4;
        if (*(byte *)(iStack_5c + 0x18) - 1 < 2) goto LAB_0ca22764;
        uVar5 = *(uint *)(iStack_5c + 0x1c);
        if (*(byte *)(iStack_5c + 0x18) == 3) goto LAB_0ca22782;
        *(uint *)(param_2 + 8) = uVar5 | 0x4000;
        iVar6 = (uint)*(ushort *)(iStack_5c + 0x58) << 3;
        goto LAB_0ca22712;
      }
      iVar1 = iStack_5c;
      uVar11 = FUN_0ca3dfe4(0x2ccf9c48,0xccf);
      piVar8 = (int *)((ulonglong)uVar11 >> 0x20);
      uStack_7c = 0;
      iStack_8c = iStack_5c;
      iStack_94 = in_stack_000000b0;
      iStack_90 = iVar3;
      puStack_88 = auStack_60;
      piStack_84 = piVar4;
      piStack_80 = piVar9;
      if ((((int)uVar11 == 0) || (piVar9 = piVar8, piVar8 == (int *)0x0)) ||
         (iVar3 = iVar1, iVar1 == 0)) {
        FUN_0ca3dfe4(0x2ccf9c48,0xbc4,0);
LAB_0ca2295e:
        in_stack_000000b0 = *piVar10;
        FUN_0ca42594(in_stack_000000b0);
        *(char *)(in_stack_000000b0 + 0x19) = *(char *)(in_stack_000000b0 + 0x19) + '\x01';
LAB_0ca2283e:
        piVar4 = (int *)func_0x0cbbb1f8(iVar3);
        if (piVar4 == (int *)0x0) goto LAB_0ca229b0;
        piVar7 = (int *)((int)piVar4 + -1);
        iVar1 = iVar3;
        piVar8 = piVar9;
        if (*(char *)(iVar3 + (int)piVar7) == '/') goto LAB_0ca2298c;
LAB_0ca22856:
        iVar3 = 0;
        if (*(short *)(in_stack_000000b0 + 0x58) != 0) {
          do {
            iVar6 = FUN_0ca4eea8(*(undefined4 *)(*(int *)(in_stack_000000b0 + 0x5c) + iVar3 * 8 + 4)
                                 ,iVar1,piVar4);
            if ((iVar6 == 0) &&
               (*(char *)(*(int *)(*(int *)(in_stack_000000b0 + 0x5c) + iVar3 * 8 + 4) + (int)piVar4
                         ) == '\0')) {
              if (iVar3 < (int)(uint)*(ushort *)(in_stack_000000b0 + 0x58)) {
                iVar3 = -0x11;
                goto LAB_0ca22936;
              }
              break;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < (int)(uint)*(ushort *)(in_stack_000000b0 + 0x58));
        }
        uVar2 = func_0x0cbbb1f8(piVar8);
        iVar3 = FUN_0ca22368(*piVar10,piVar8,uVar2,aiStack_9c,&iStack_a0,3,0);
        if (-1 < iVar3) {
          iVar3 = FUN_0ca4eed4(piVar8,0x2f);
          if ((iVar3 != 0) &&
             ((*(char *)(iVar3 + 1) != '\0' ||
              (iVar3 = FUN_0ca4edd4(piVar8,0x2f,iVar3 - (int)piVar8), iVar3 != 0)))) {
            piVar8 = (int *)(iVar3 + 1);
          }
          iVar3 = FUN_0ca22230(iStack_a0,piVar8);
          if ((-1 < iVar3) &&
             (iVar3 = FUN_0ca21a3c(in_stack_000000b0,aiStack_9c[0],iVar1), -1 < iVar3)) {
            FUN_0ca61a5c(1,aiStack_9c[0] + 0x48);
            FUN_0ca61a5c(1,iStack_a0 + 0x38);
            FUN_0ca61a5c(1,iStack_a0 + 0x48);
            FUN_0ca61a5c(1,in_stack_000000b0 + 0x38);
            FUN_0ca61a5c(1,in_stack_000000b0 + 0x48);
          }
          *(char *)(iStack_a0 + 0x19) = *(char *)(iStack_a0 + 0x19) + -1;
          FUN_0ca42720(iStack_a0);
          FUN_0ca22328(aiStack_9c[0]);
        }
      }
      else {
        piVar10 = *(int **)((int)uVar11 + 0x20);
        if ((piVar10 != (int *)0x0) && (piVar7 = (int *)*piVar10, piVar7 != (int *)0x0)) {
          piStack_a4 = piVar10 + 2;
          iVar6 = FUN_0ca42594(piStack_a4);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_0ca4eed4(iVar1,0x2f);
          if ((iVar6 == 0) ||
             ((*(char *)(iVar6 + 1) == '\0' &&
              (iVar6 = FUN_0ca4edd4(iVar1,0x2f,iVar6 - iVar1), iVar6 == 0)))) goto LAB_0ca2295e;
          iVar3 = FUN_0ca22368(*piVar10,iVar1,iVar6 - iVar1,aiStack_9c,0,0,0);
          if (iVar3 < 0) goto LAB_0ca22942;
          if (*(char *)(aiStack_9c[0] + 0x18) != '\0') {
            FUN_0ca22328(aiStack_9c[0]);
            iVar3 = -0x14;
            goto LAB_0ca22942;
          }
          iVar3 = iVar6 + 1;
          in_stack_000000b0 = aiStack_9c[0];
          goto LAB_0ca2283e;
        }
        FUN_0ca3dfe4(0x2ccf9c48,0xbc9,0);
LAB_0ca2298c:
        piVar4 = piVar7;
        if (piVar7 != (int *)0x0) goto LAB_0ca22856;
LAB_0ca229b0:
        iVar3 = -0x16;
      }
LAB_0ca22936:
      *(char *)(in_stack_000000b0 + 0x19) = *(char *)(in_stack_000000b0 + 0x19) + -1;
      FUN_0ca42720(in_stack_000000b0);
LAB_0ca22942:
      FUN_0ca42720(piStack_a4);
      return iVar3;
    }
    uVar5 = 0;
    FUN_0ca3dfe4(0x2ccf9c48,0xcb5);
LAB_0ca22782:
    *(uint *)(param_2 + 8) = uVar5 | 0xa000;
    *(ushort *)(param_2 + 0xc) = (ushort)*(byte *)(iVar1 + 0x58);
    iVar6 = *(int *)(iVar1 + 0x5c);
    piVar4 = unaff_r8;
  }
LAB_0ca22712:
  iVar3 = 0;
  *(int *)(in_stack_000000e8 + 0x20) = iVar6;
  *(uint *)(in_stack_000000e8 + 0x60) = iVar6 + 0x1ffU >> 9;
  *(undefined4 *)(in_stack_000000e8 + 0x24) = 0;
  *(undefined2 *)(in_stack_000000e8 + 0x58) = 0x200;
  *(undefined4 *)(in_stack_000000e8 + 100) = 0;
  uVar2 = *(undefined4 *)(iVar1 + 0x2c);
  *(undefined4 *)(in_stack_000000e8 + 0x28) = *(undefined4 *)(iVar1 + 0x28);
  *(undefined4 *)(in_stack_000000e8 + 0x2c) = uVar2;
  uVar2 = *(undefined4 *)(iVar1 + 0x3c);
  *(undefined4 *)(in_stack_000000e8 + 0x38) = *(undefined4 *)(iVar1 + 0x38);
  *(undefined4 *)(in_stack_000000e8 + 0x3c) = uVar2;
  uVar2 = *(undefined4 *)(iVar1 + 0x4c);
  *(undefined4 *)(in_stack_000000e8 + 0x48) = *(undefined4 *)(iVar1 + 0x48);
  *(undefined4 *)(in_stack_000000e8 + 0x4c) = uVar2;
  FUN_0ca22328(iVar1);
LAB_0ca22748:
  FUN_0ca42720(piVar4);
  return iVar3;
}


