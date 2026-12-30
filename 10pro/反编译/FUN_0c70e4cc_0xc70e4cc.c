// FUN_0c70e4cc @ 0xc70e4cc  (thumb)

int FUN_0c70e4cc(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  int unaff_r4;
  int unaff_r5;
  code *UNRECOVERED_JUMPTABLE;
  int iVar9;
  int *piVar10;
  uint unaff_r9;
  ushort *unaff_r10;
  int iStack0000000c;
  uint in_stack_00000010;
  
  if (param_4 < 6) {
    iVar2 = FUN_0c70d4fc();
    uVar3 = in_stack_00000010;
    if (iVar2 != 0) {
      uVar4 = *(undefined4 *)(unaff_r5 + 4);
      iStack0000000c = *(int *)(unaff_r5 + 0xc);
      if (in_stack_00000010 <= *(uint *)(unaff_r5 + 8)) {
        *(uint *)(unaff_r5 + 8) = *(uint *)(unaff_r5 + 8) - in_stack_00000010;
        if (in_stack_00000010 != 0) {
          uVar6 = *unaff_r10;
          do {
            uVar7 = (uint)uVar6;
            if (uVar7 == 0xffff) {
              *(undefined4 *)(unaff_r5 + 0xc) = 0x2cc20720;
LAB_0c70e6a4:
              iVar2 = FUN_0c70dc2c();
              if (iVar2 == 0) {
                return 0;
              }
LAB_0c70e6b4:
              iVar2 = 0;
              break;
            }
            iVar2 = *(int *)(unaff_r4 + 4);
            piVar10 = *(int **)(unaff_r4 + 0x10);
            uVar5 = (uint)*(ushort *)(iVar2 + 7);
            if (unaff_r9 < uVar7 + 1) {
              uVar7 = (uVar3 - 1) / uVar5 + 1;
              if (uVar7 < 0xffff - unaff_r9) {
                if (uVar5 == 0) goto LAB_0c70e696;
                unaff_r9 = unaff_r9 + uVar7;
                if ((0xffff < unaff_r9) &&
                   ((int)((ulonglong)uVar5 * (ulonglong)unaff_r9 >> 0x20) != 0)) {
                  if (iStack0000000c == 0) {
                    iStack0000000c = 0x2cc20654;
                  }
                  goto LAB_0c70e6a4;
                }
              }
              else {
                if (uVar5 == 0) {
LAB_0c70e696:
                  if (iStack0000000c == 0) {
                    iStack0000000c = 0x2cc20710;
                  }
                  goto LAB_0c70e6a4;
                }
                unaff_r9 = unaff_r9 + 1;
              }
              iVar2 = lvx_event_cb(*piVar10,unaff_r9 * uVar5);
              if (iVar2 != 0) {
                *piVar10 = iVar2;
                uVar7 = (uint)*unaff_r10;
                iVar2 = *(int *)(unaff_r4 + 4);
                piVar10 = *(int **)(unaff_r4 + 0x10);
                goto LAB_0c70e54c;
              }
              if (iStack0000000c == 0) {
                iStack0000000c = 0x2cc20620;
              }
joined_r0x0c70e770:
              if (uVar3 != 0) goto LAB_0c70e6a4;
              goto LAB_0c70e6b4;
            }
LAB_0c70e54c:
            iVar8 = *(ushort *)(iVar2 + 7) * uVar7;
            iVar9 = *piVar10 + iVar8;
            if ((*(byte *)(iVar2 + 2) & 0xe) == 6) {
              *(undefined4 *)(*piVar10 + iVar8) = 0;
            }
            else if ((*(byte *)(iVar2 + 2) & 0xf) == 8) {
              func_0x0c4c8980(iVar9,0);
              iVar2 = FUN_0c70d2d4(&stack0x00000010,*(undefined4 *)(*(int *)(unaff_r4 + 4) + 0xb),
                                   iVar9);
              while (iVar2 != 0) {
                FUN_0c70d8c8(&stack0x00000010);
                iVar2 = FUN_0c70d2f8(&stack0x00000010);
              }
            }
            iVar2 = (*UNRECOVERED_JUMPTABLE)();
            if (iVar2 == 0) goto joined_r0x0c70e770;
            uVar6 = *unaff_r10 + 1;
            *unaff_r10 = uVar6;
          } while (uVar3 != 0);
        }
        *(undefined4 *)(unaff_r5 + 4) = uVar4;
        *(int *)(unaff_r5 + 0xc) = iStack0000000c;
        return iVar2;
      }
      iVar2 = 0x2cc206b0;
      if (iStack0000000c != 0) {
        iVar2 = iStack0000000c;
      }
      *(int *)(unaff_r5 + 0xc) = iVar2;
    }
  }
  else {
    if (unaff_r9 == 0xffff) {
      iVar2 = *(int *)(unaff_r5 + 0xc);
      if (iVar2 == 0) {
        iVar2 = 0x2cc20720;
      }
    }
    else {
      piVar10 = *(int **)(unaff_r4 + 0x10);
      uVar3 = (uint)*(ushort *)(param_2 + 7);
      if (uVar3 == 0) {
        iVar2 = *(int *)(unaff_r5 + 0xc);
        if (iVar2 == 0) {
          iVar2 = 0x2cc20710;
        }
      }
      else {
        iVar2 = lvx_event_cb(*piVar10,unaff_r9 * uVar3 + uVar3);
        if (iVar2 != 0) {
          *piVar10 = iVar2;
          uVar6 = *unaff_r10;
          iVar2 = **(int **)(unaff_r4 + 0x10);
          uVar1 = *(ushort *)(*(int *)(unaff_r4 + 4) + 7);
          *unaff_r10 = uVar6 + 1;
          FUN_0c70da4c((uint)uVar6 * (uint)uVar1 + iVar2);
                    /* WARNING: Could not recover jumptable at 0x0c70e352. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar2 = (*UNRECOVERED_JUMPTABLE)();
          return iVar2;
        }
        iVar2 = *(int *)(unaff_r5 + 0xc);
        if (iVar2 == 0) {
          iVar2 = 0x2cc20620;
        }
      }
    }
    *(int *)(unaff_r5 + 0xc) = iVar2;
  }
  return 0;
}


