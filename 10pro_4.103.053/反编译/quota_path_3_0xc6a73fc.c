// quota_path_3 @ 0xc6a73fc  (thumb)

void quota_path_3(int param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  longlong lVar10;
  longlong lVar11;
  
  if ((param_1 != 0) && (iVar7 = *(int *)(param_1 + 0xc), iVar7 != 0)) {
    iVar4 = func_0x0c595db0(param_2);
    *(int *)(iVar7 + 0x18) = iVar4;
    if (iVar4 == 0) {
      *(undefined1 *)(iVar7 + 9) = 0;
      *(undefined4 *)(iVar7 + 0xc) = 0;
      if ((*(char *)(iVar7 + 8) != '\0') && (iVar7 = *(int *)(iVar7 + 4), iVar7 != 0)) {
        if (iVar7 == 0) {
          FUN_0ca4ef40(3,0,0x2ccc532c,0x2ccc51d4,0x2cdfbd14);
          return;
        }
        sVar3 = *(short *)(iVar7 + 2);
        iVar4 = *(int *)(iVar7 + 4);
        iVar7 = norflash_calib_seq_pattern_valid_4();
        piVar5 = (int *)func_0x0c597308(0x20116f48);
        if (piVar5 != (int *)0x0) {
          if (iVar7 == 2) {
            do {
              while (((iVar7 = piVar5[1], iVar7 != 0 && (*piVar5 != 0)) &&
                     (*(short *)(iVar7 + 2) == sVar3))) {
                if (iVar4 == *(int *)(iVar7 + 4)) {
                  if (*(char *)((int)piVar5 + 0xd) != '\0') {
                    bVar2 = *(byte *)(piVar5 + 3);
                    if ((bVar2 & 2) == 0) {
                      *(byte *)(piVar5 + 3) = bVar2 | 2;
                      if (((int)((uint)bVar2 << 0x1f) < 0) &&
                         (*(code **)(iVar7 + 0x28) != (code *)0x0)) {
                        (**(code **)(iVar7 + 0x28))(iVar7,*piVar5,piVar5[2]);
                      }
                      *(byte *)(piVar5 + 3) = *(byte *)(piVar5 + 3) & 0xfd;
                    }
                  }
                  break;
                }
                piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5);
                if (piVar5 == (int *)0x0) {
                  return;
                }
              }
              piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5);
            } while (piVar5 != (int *)0x0);
          }
          else {
            do {
              iVar7 = piVar5[1];
              if (((iVar7 != 0) && (iVar6 = *piVar5, iVar6 != 0)) &&
                 ((*(short *)(iVar7 + 2) == sVar3 &&
                  (((*(int *)(iVar7 + 4) == iVar4 && (*(char *)((int)piVar5 + 0xd) != '\0')) &&
                   (bVar2 = *(byte *)(piVar5 + 3), (bVar2 & 2) == 0)))))) {
                *(byte *)(piVar5 + 3) = bVar2 | 2;
                if ((bVar2 & 1) == 0) {
                  FUN_0c8ac068(iVar6,1);
                  pcVar9 = *(code **)(piVar5[1] + 0x28);
                  if (pcVar9 == (code *)0x0) {
                    FUN_0c8ac804(*piVar5);
                  }
                  else {
                    (*pcVar9)(piVar5[1],*piVar5,piVar5[2],bVar2 & 1);
                    FUN_0c8ac804(*piVar5);
                  }
                  FUN_0c8ac068(*piVar5,0);
                }
                else {
                  if (*(code **)(iVar7 + 0x28) != (code *)0x0) {
                    (**(code **)(iVar7 + 0x28))(iVar7,iVar6,piVar5[2]);
                    iVar6 = *piVar5;
                  }
                  FUN_0c8ac804(iVar6);
                }
                *(byte *)(piVar5 + 3) = *(byte *)(piVar5 + 3) & 0xfd;
              }
              piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5);
            } while (piVar5 != (int *)0x0);
          }
        }
        return;
      }
    }
    else {
      cVar1 = *(char *)(iVar4 + 0x13);
      if (cVar1 != '\0') {
        uVar8 = *(uint *)(iVar4 + 0x14);
        if (uVar8 < *(uint *)(iVar7 + 0xc)) {
          lVar10 = FUN_0c915068(uVar8,0);
          lVar11 = FUN_0c915068(*(undefined4 *)(iVar7 + 0xc),0);
          if (lVar10 == lVar11) {
            return;
          }
        }
        *(char *)(iVar7 + 9) = cVar1;
        *(uint *)(iVar7 + 0xc) = uVar8;
        return;
      }
    }
  }
  return;
}


