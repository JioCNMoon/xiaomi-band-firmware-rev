// FUN_0c084f10 @ 0xc084f10  (thumb)

undefined4 FUN_0c084f10(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  uint uStack_2c;
  
  iVar7 = *(int *)(*param_2 + 0x1c);
  uStack_2c = 0;
  do {
    iVar9 = *param_2;
    if (*(uint *)(iVar9 + 0x18) <= uStack_2c) {
      return 1;
    }
    if (*(byte *)(iVar7 + 8) == 2) {
      iVar6 = *(int *)(iVar7 + 0xc);
      iVar8 = *(int *)(iVar7 + 0x10);
      iVar9 = *(int *)(param_1 + iVar6);
      if (iVar9 != 0) {
        iVar4 = *(int *)((int)param_2 + iVar6);
        if (iVar4 == 0) {
          *(int *)((int)param_2 + iVar6) = iVar9;
          *(undefined4 *)((int)param_2 + iVar8) = *(undefined4 *)(param_1 + iVar8);
        }
        else {
          iVar2 = FUN_0c084ed8(*(undefined1 *)(iVar7 + 9));
          iVar9 = FUN_0c082ee4(param_3,iVar2 * (iVar4 + iVar9));
          if (iVar9 == 0) {
            return 0;
          }
          func_0x0c4349f0(iVar9,*(undefined4 *)(param_1 + iVar8),*(int *)(param_1 + iVar6) * iVar2);
          func_0x0c4349f0(*(int *)(param_1 + iVar6) * iVar2 + iVar9,
                          *(undefined4 *)((int)param_2 + iVar8),
                          *(int *)((int)param_2 + iVar6) * iVar2);
          FUN_0c082ef0(param_3,*(undefined4 *)((int)param_2 + iVar8));
          FUN_0c082ef0(param_3,*(undefined4 *)(param_1 + iVar8));
          *(int *)((int)param_2 + iVar8) = iVar9;
          *(int *)((int)param_2 + iVar6) =
               *(int *)((int)param_2 + iVar6) + *(int *)(param_1 + iVar6);
        }
        *(undefined4 *)(param_1 + iVar6) = 0;
LAB_0c084fca:
        *(undefined4 *)(param_1 + iVar8) = 0;
      }
    }
    else if ((*(byte *)(iVar7 + 8) & 0xfd) == 1) {
      iVar8 = *(int *)(iVar7 + 0xc);
      iVar6 = iVar7;
      if (*(int *)(iVar7 + 0x1c) << 0x1d < 0) {
        if (*(int *)((int)param_2 + iVar8) != 0) goto LAB_0c085052;
        iVar6 = FUN_0c082efe(*(undefined4 *)(iVar9 + 0x24),*(undefined4 *)(iVar9 + 0x28),
                             *(undefined4 *)(param_1 + iVar8));
        if (iVar6 < 0) {
          return 0;
        }
        iVar6 = iVar6 * 0x2c + *(int *)(iVar9 + 0x1c);
      }
      cVar1 = *(char *)(iVar6 + 9);
      iVar4 = *(int *)(iVar6 + 0x10);
      iVar9 = *(int *)(iVar6 + 0x18);
      iVar2 = param_1 + iVar4;
      if (cVar1 == '\x0f') {
        iVar5 = *(int *)((int)param_2 + iVar4 + 4);
        if (*(int *)(iVar2 + 4) != 0) {
          if (iVar9 == 0) {
LAB_0c0850b4:
            if (iVar5 == 0) {
LAB_0c085078:
              uVar3 = FUN_0c084ed8();
              func_0x0c4349f0((int)param_2 + iVar4,iVar2,uVar3);
              func_0x0c4349c0(iVar2,0,uVar3);
              if (*(int *)(iVar6 + 0xc) != 0) {
                *(undefined4 *)((int)param_2 + iVar8) = *(undefined4 *)(param_1 + iVar8);
                goto LAB_0c084fca;
              }
            }
          }
          else if (*(int *)(iVar9 + 4) != *(int *)(iVar2 + 4)) {
            if (iVar5 != 0) {
              bVar10 = *(int *)(iVar9 + 4) == iVar5;
              goto LAB_0c085076;
            }
            goto LAB_0c085078;
          }
        }
      }
      else if (cVar1 == '\x10') {
        if (*(int *)(param_1 + iVar4) != 0) {
          if (*(int *)((int)param_2 + iVar4) == 0) goto LAB_0c085078;
          iVar9 = FUN_0c084f10(*(int *)(param_1 + iVar4),*(int *)((int)param_2 + iVar4),param_3);
          if (iVar9 == 0) {
            return 0;
          }
        }
      }
      else if (cVar1 == '\x0e') {
        if (iVar9 != *(int *)(param_1 + iVar4)) {
          bVar10 = iVar9 == *(int *)((int)param_2 + iVar4);
LAB_0c085076:
          if (bVar10) goto LAB_0c085078;
        }
      }
      else if (*(int *)(param_1 + iVar8) != 0) {
        iVar5 = *(int *)((int)param_2 + iVar8);
        goto LAB_0c0850b4;
      }
    }
LAB_0c085052:
    iVar7 = iVar7 + 0x2c;
    uStack_2c = uStack_2c + 1;
  } while( true );
}


