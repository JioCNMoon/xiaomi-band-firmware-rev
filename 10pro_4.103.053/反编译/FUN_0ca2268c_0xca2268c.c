// FUN_0ca2268c @ 0xca2268c  (thumb)

int FUN_0ca2268c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int unaff_r4;
  int unaff_r6;
  int *unaff_r8;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined8 uVar11;
  int in_stack_000000e8;
  int *piStack_6c;
  int iStack_68;
  int aiStack_64 [2];
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined1 *puStack_50;
  int *piStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined1 auStack_28 [4];
  int iStack_24;
  
  if (((param_1 == 0) || (unaff_r6 = param_2, param_2 == 0)) || (unaff_r4 = param_3, param_3 == 0))
  {
    FUN_0ca3dfe4(0x2ccf9c48,0xcb0,0);
LAB_0ca22764:
    *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r6 + 0x1c) | 0x8000;
    *(ushort *)(unaff_r4 + 0xc) = (ushort)*(byte *)(unaff_r6 + 0x58);
    iVar6 = *(int *)(unaff_r6 + 0x5c);
  }
  else {
    piVar8 = *(int **)(param_1 + 0x20);
    if ((piVar8 != (int *)0x0) && (*piVar8 != 0)) {
      unaff_r8 = piVar8 + 2;
      iVar1 = FUN_0ca42594(unaff_r8);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar2 = func_0x0cbbb1f8(param_2);
      piVar10 = (int *)0x0;
      piVar7 = &iStack_24;
      iVar1 = FUN_0ca22368(*piVar8,param_2,uVar2);
      if (iVar1 < 0) goto LAB_0ca22748;
      if (iStack_24 != 0) {
        func_0x0cbbb510(param_3,0,0x68);
        unaff_r6 = iStack_24;
        if (*(byte *)(iStack_24 + 0x18) - 1 < 2) goto LAB_0ca22764;
        uVar5 = *(uint *)(iStack_24 + 0x1c);
        if (*(byte *)(iStack_24 + 0x18) == 3) goto LAB_0ca22782;
        *(uint *)(param_3 + 8) = uVar5 | 0x4000;
        iVar6 = (uint)*(ushort *)(iStack_24 + 0x58) << 3;
        goto LAB_0ca22712;
      }
      iVar6 = iStack_24;
      uVar11 = FUN_0ca3dfe4(0x2ccf9c48,0xccf);
      piVar9 = (int *)((ulonglong)uVar11 >> 0x20);
      uStack_44 = 0;
      iStack_54 = iStack_24;
      iStack_5c = in_stack_000000e8;
      iStack_58 = iVar1;
      puStack_50 = auStack_28;
      piStack_4c = unaff_r8;
      piStack_48 = piVar8;
      if ((((int)uVar11 == 0) || (piVar8 = piVar9, piVar9 == (int *)0x0)) ||
         (iVar1 = iVar6, iVar6 == 0)) {
        FUN_0ca3dfe4(0x2ccf9c48,0xbc4,0);
LAB_0ca2295e:
        in_stack_000000e8 = *piVar10;
        FUN_0ca42594(in_stack_000000e8);
        *(char *)(in_stack_000000e8 + 0x19) = *(char *)(in_stack_000000e8 + 0x19) + '\x01';
LAB_0ca2283e:
        piVar4 = (int *)func_0x0cbbb1f8(iVar1);
        if (piVar4 == (int *)0x0) goto LAB_0ca229b0;
        piVar7 = (int *)((int)piVar4 + -1);
        iVar6 = iVar1;
        piVar9 = piVar8;
        if (*(char *)(iVar1 + (int)piVar7) == '/') goto LAB_0ca2298c;
LAB_0ca22856:
        iVar1 = 0;
        if (*(short *)(in_stack_000000e8 + 0x58) != 0) {
          do {
            iVar3 = FUN_0ca4eea8(*(undefined4 *)(*(int *)(in_stack_000000e8 + 0x5c) + iVar1 * 8 + 4)
                                 ,iVar6,piVar4);
            if ((iVar3 == 0) &&
               (*(char *)(*(int *)(*(int *)(in_stack_000000e8 + 0x5c) + iVar1 * 8 + 4) + (int)piVar4
                         ) == '\0')) {
              if (iVar1 < (int)(uint)*(ushort *)(in_stack_000000e8 + 0x58)) {
                iVar1 = -0x11;
                goto LAB_0ca22936;
              }
              break;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 < (int)(uint)*(ushort *)(in_stack_000000e8 + 0x58));
        }
        uVar2 = func_0x0cbbb1f8(piVar9);
        iVar1 = FUN_0ca22368(*piVar10,piVar9,uVar2,aiStack_64,&iStack_68,3,0);
        if (-1 < iVar1) {
          iVar1 = FUN_0ca4eed4(piVar9,0x2f);
          if ((iVar1 != 0) &&
             ((*(char *)(iVar1 + 1) != '\0' ||
              (iVar1 = FUN_0ca4edd4(piVar9,0x2f,iVar1 - (int)piVar9), iVar1 != 0)))) {
            piVar9 = (int *)(iVar1 + 1);
          }
          iVar1 = FUN_0ca22230(iStack_68,piVar9);
          if ((-1 < iVar1) &&
             (iVar1 = FUN_0ca21a3c(in_stack_000000e8,aiStack_64[0],iVar6), -1 < iVar1)) {
            FUN_0ca61a5c(1,aiStack_64[0] + 0x48);
            FUN_0ca61a5c(1,iStack_68 + 0x38);
            FUN_0ca61a5c(1,iStack_68 + 0x48);
            FUN_0ca61a5c(1,in_stack_000000e8 + 0x38);
            FUN_0ca61a5c(1,in_stack_000000e8 + 0x48);
          }
          *(char *)(iStack_68 + 0x19) = *(char *)(iStack_68 + 0x19) + -1;
          FUN_0ca42720(iStack_68);
          FUN_0ca22328(aiStack_64[0]);
        }
      }
      else {
        piVar10 = *(int **)((int)uVar11 + 0x20);
        if ((piVar10 != (int *)0x0) && (piVar7 = (int *)*piVar10, piVar7 != (int *)0x0)) {
          piStack_6c = piVar10 + 2;
          iVar3 = FUN_0ca42594(piStack_6c);
          if (iVar3 < 0) {
            return iVar3;
          }
          iVar3 = FUN_0ca4eed4(iVar6,0x2f);
          if ((iVar3 == 0) ||
             ((*(char *)(iVar3 + 1) == '\0' &&
              (iVar3 = FUN_0ca4edd4(iVar6,0x2f,iVar3 - iVar6), iVar3 == 0)))) goto LAB_0ca2295e;
          iVar1 = FUN_0ca22368(*piVar10,iVar6,iVar3 - iVar6,aiStack_64,0,0,0);
          if (iVar1 < 0) goto LAB_0ca22942;
          if (*(char *)(aiStack_64[0] + 0x18) != '\0') {
            FUN_0ca22328(aiStack_64[0]);
            iVar1 = -0x14;
            goto LAB_0ca22942;
          }
          iVar1 = iVar3 + 1;
          in_stack_000000e8 = aiStack_64[0];
          goto LAB_0ca2283e;
        }
        FUN_0ca3dfe4(0x2ccf9c48,0xbc9,0);
LAB_0ca2298c:
        piVar4 = piVar7;
        if (piVar7 != (int *)0x0) goto LAB_0ca22856;
LAB_0ca229b0:
        iVar1 = -0x16;
      }
LAB_0ca22936:
      *(char *)(in_stack_000000e8 + 0x19) = *(char *)(in_stack_000000e8 + 0x19) + -1;
      FUN_0ca42720(in_stack_000000e8);
LAB_0ca22942:
      FUN_0ca42720(piStack_6c);
      return iVar1;
    }
    uVar5 = 0;
    FUN_0ca3dfe4(0x2ccf9c48,0xcb5);
LAB_0ca22782:
    *(uint *)(param_3 + 8) = uVar5 | 0xa000;
    *(ushort *)(param_3 + 0xc) = (ushort)*(byte *)(unaff_r6 + 0x58);
    iVar6 = *(int *)(unaff_r6 + 0x5c);
  }
LAB_0ca22712:
  iVar1 = 0;
  *(int *)(unaff_r4 + 0x20) = iVar6;
  *(uint *)(unaff_r4 + 0x60) = iVar6 + 0x1ffU >> 9;
  *(undefined4 *)(unaff_r4 + 0x24) = 0;
  *(undefined2 *)(unaff_r4 + 0x58) = 0x200;
  *(undefined4 *)(unaff_r4 + 100) = 0;
  uVar2 = *(undefined4 *)(unaff_r6 + 0x2c);
  *(undefined4 *)(unaff_r4 + 0x28) = *(undefined4 *)(unaff_r6 + 0x28);
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar2;
  uVar2 = *(undefined4 *)(unaff_r6 + 0x3c);
  *(undefined4 *)(unaff_r4 + 0x38) = *(undefined4 *)(unaff_r6 + 0x38);
  *(undefined4 *)(unaff_r4 + 0x3c) = uVar2;
  uVar2 = *(undefined4 *)(unaff_r6 + 0x4c);
  *(undefined4 *)(unaff_r4 + 0x48) = *(undefined4 *)(unaff_r6 + 0x48);
  *(undefined4 *)(unaff_r4 + 0x4c) = uVar2;
  FUN_0ca22328(unaff_r6);
LAB_0ca22748:
  FUN_0ca42720(unaff_r8);
  return iVar1;
}


