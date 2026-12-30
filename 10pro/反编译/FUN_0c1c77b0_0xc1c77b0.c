// FUN_0c1c77b0 @ 0xc1c77b0  (thumb)

int * FUN_0c1c77b0(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *unaff_r4;
  int *piVar4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  byte bVar5;
  int iVar6;
  undefined8 uVar7;
  
  do {
    uVar1 = *(uint *)(param_2 + ((*(uint *)(param_2 + 0x18) & unaff_r5) + 1) * -4);
    while (uVar1 != 0) {
      iVar2 = uVar1 + unaff_r8;
      iVar6 = param_2 + 0x30 + iVar2 * 8;
      if (unaff_r5 == *(uint *)(iVar6 + 4)) {
        bVar5 = *(byte *)(iVar6 + 3);
        iVar6 = unaff_r4[5];
        if (bVar5 < 0x40) {
          uVar1 = *(uint *)(iVar2 * 8 + iVar6 + 4);
          piVar4 = *(int **)(iVar6 + iVar2 * 8);
        }
        else {
          bVar5 = bVar5 >> 2 & 0x30;
          if (bVar5 == 0x10) {
            piVar4 = *(int **)(iVar6 + iVar2 * 8);
            if (piVar4 != (int *)0x0) {
              *piVar4 = *piVar4 + 1;
              piVar4 = (int *)FUN_0c1c48b8();
              return piVar4;
            }
            goto LAB_0c1c78e4;
          }
          if (bVar5 != 0x20) {
            if (bVar5 == 0x30) {
              iVar2 = FUN_0c1daa88();
              if (iVar2 != 0) {
                return (int *)0x0;
              }
              goto LAB_0c1c77ae;
            }
            break;
          }
          puVar3 = *(undefined4 **)(*(int *)(iVar6 + iVar2 * 8) + 0x10);
          piVar4 = (int *)*puVar3;
          uVar1 = puVar3[1];
          if (uVar1 == 4) {
            piVar4 = (int *)filErr();
            return piVar4;
          }
        }
        if (0xfffffff4 < uVar1) {
          *piVar4 = *piVar4 + 1;
          return piVar4;
        }
        return piVar4;
      }
      uVar1 = *(uint *)(param_2 + 0x30 + iVar2 * 8) & 0x3ffffff;
    }
    if ((int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1d) < 0) {
      if ((int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1c) < 0) {
        if ((int)unaff_r5 < 0) {
          if ((unaff_r5 & 0x7fffffff) < (uint)unaff_r4[10]) {
            piVar4 = (int *)FUN_0c1c7d98();
            return piVar4;
          }
          if ((ushort)(*(short *)((int)unaff_r4 + 6) - 0x15U) < 9) goto LAB_0c1c78e4;
        }
        else if ((ushort)(*(short *)((int)unaff_r4 + 6) - 0x15U) < 9) {
          iVar2 = FUN_0c1c75c8();
          if (iVar2 == 0) goto LAB_0c1c789c;
          if (iVar2 < 0) {
            return (int *)0x0;
          }
          goto LAB_0c1c78e4;
        }
      }
      else {
        piVar4 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x44) +
                           (uint)*(ushort *)((int)unaff_r4 + 6) * 0x18 + 0x14);
        if (piVar4 != (int *)0x0) {
          if (piVar4[5] != 0) {
            *unaff_r4 = *unaff_r4 + 1;
            uVar7 = (*(code *)piVar4[5])();
            *(int *)(unaff_r7 + 4) = (int)((ulonglong)uVar7 >> 0x20);
            FUN_0c1b8294();
            return (int *)uVar7;
          }
          if (*piVar4 != 0) {
            *unaff_r4 = *unaff_r4 + 1;
            iVar2 = (*(code *)*piVar4)();
            FUN_0c1b8294();
            if (iVar2 < 0) {
              return (int *)0x0;
            }
            if (iVar2 != 0) {
              if (*(int *)(unaff_r7 + 8) << 0x1b < 0) {
                FUN_0c1b8294();
                piVar4 = (int *)FUN_0c1c48b8();
                return piVar4;
              }
              return *(int **)(unaff_r7 + 0x10);
            }
LAB_0c1c789c:
            param_2 = unaff_r4[4];
          }
        }
      }
    }
    unaff_r4 = *(int **)(param_2 + 0x2c);
    if (unaff_r4 == (int *)0x0) {
      if (*(int *)(unaff_r7 + 0x58) == 0) {
LAB_0c1c78e4:
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_0c1cf080();
      }
      return piVar4;
    }
LAB_0c1c77ae:
    param_2 = unaff_r4[4];
  } while( true );
}


