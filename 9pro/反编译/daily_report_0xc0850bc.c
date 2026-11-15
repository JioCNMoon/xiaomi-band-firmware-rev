// daily_report @ 0xc0850bc  (thumb)

void daily_report(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(param_2,param_1);
  if (param_1 != (undefined4 *)0x0) {
    piVar5 = (int *)*param_1;
    if (*piVar5 != 0x28aaeef9) {
      uVar7 = FUN_0c064b8a(0x2c5ea681,0xd07,0);
    }
    uVar4 = 0;
    if ((int)((ulonglong)uVar7 >> 0x20) == 0) {
      param_2 = 0x200980e0;
    }
    *(undefined4 *)uVar7 = 0;
    for (; uVar4 < (uint)piVar5[6]; uVar4 = uVar4 + 1) {
      iVar2 = uVar4 * 0x2c + piVar5[7];
      if ((-1 < *(int *)(iVar2 + 0x1c) << 0x1d) ||
         (*(int *)(iVar2 + 4) == *(int *)((int)param_1 + *(int *)(iVar2 + 0xc)))) {
        if (*(char *)(iVar2 + 8) == '\x02') {
          iVar6 = *(int *)((int)param_1 + *(int *)(iVar2 + 0x10));
          if (iVar6 != 0) {
            cVar1 = *(char *)(iVar2 + 9);
            iVar2 = *(int *)((int)param_1 + *(int *)(iVar2 + 0xc));
            if (cVar1 == '\x0e') {
              for (iVar3 = 0; iVar3 != iVar2; iVar3 = iVar3 + 1) {
                FUN_0c082ef0(param_2,*(undefined4 *)(iVar6 + iVar3 * 4));
              }
            }
            else if (cVar1 == '\x0f') {
              for (iVar3 = 0; iVar3 != iVar2; iVar3 = iVar3 + 1) {
                FUN_0c082ef0(param_2,*(undefined4 *)(iVar6 + 4 + iVar3 * 8));
              }
            }
            else if (cVar1 == '\x10') {
              for (iVar3 = 0; iVar3 != iVar2; iVar3 = iVar3 + 1) {
                daily_report(*(undefined4 *)(iVar6 + iVar3 * 4),param_2);
              }
            }
LAB_0c08516e:
            FUN_0c082ef0(param_2,iVar6);
          }
        }
        else {
          cVar1 = *(char *)(iVar2 + 9);
          if (cVar1 == '\x0e') {
            iVar6 = *(int *)((int)param_1 + *(int *)(iVar2 + 0x10));
            if (iVar6 != 0) {
              iVar2 = *(int *)(iVar2 + 0x18);
LAB_0c0851c8:
              if (iVar2 != iVar6) goto LAB_0c08516e;
            }
          }
          else if (cVar1 == '\x0f') {
            iVar6 = *(int *)((int)param_1 + *(int *)(iVar2 + 0x10) + 4);
            if (iVar6 != 0) {
              if (*(int *)(iVar2 + 0x18) == 0) goto LAB_0c08516e;
              iVar2 = *(int *)(*(int *)(iVar2 + 0x18) + 4);
              goto LAB_0c0851c8;
            }
          }
          else if (((cVar1 == '\x10') &&
                   (iVar6 = *(int *)((int)param_1 + *(int *)(iVar2 + 0x10)), iVar6 != 0)) &&
                  (*(int *)(iVar2 + 0x18) != iVar6)) {
            daily_report(iVar6,param_2);
          }
        }
      }
    }
    for (uVar4 = 0; uVar4 < (uint)param_1[1]; uVar4 = uVar4 + 1) {
      FUN_0c082ef0(param_2,*(undefined4 *)(param_1[2] + uVar4 * 0x10 + 0xc));
    }
    if (param_1[2] != 0) {
      FUN_0c082ef0(param_2);
    }
    FUN_0c082ef0(param_2,param_1);
  }
  return;
}


