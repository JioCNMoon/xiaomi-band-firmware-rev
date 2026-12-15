// key_host_3 @ 0xc6a72b4  (thumb)

void key_host_3(int param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar7;
  char cVar8;
  undefined4 unaff_r6;
  undefined4 uVar9;
  int iVar10;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  code *pcVar11;
  longlong lVar12;
  longlong lVar13;
  
  if (param_1 == 0) {
    return;
  }
  iVar7 = *(int *)(param_1 + 0xc);
  if (iVar7 != 0) {
    puVar3 = (undefined4 *)func_0x0c595db0(param_2);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0ca4ef40(6,0,0x2cc66894,0x2cc65e90,0x2cdcf9ec);
    }
    else {
      lVar12 = FUN_0c915068(*puVar3,0);
      uVar9 = (undefined4)lVar12;
      FUN_0ca4fa14(0);
      lVar13 = FUN_0c915068();
      if (lVar12 == lVar13) {
        uVar6 = (uint)*(byte *)((int)puVar3 + 0xb);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc668b4,0x2cc65e90,0x2cdcf9ec);
        uVar6 = 0;
        uVar9 = 0;
      }
      *(char *)(iVar7 + 0x10) = (char)uVar6;
      *(undefined4 *)(iVar7 + 0x14) = uVar9;
      cVar8 = *(char *)((int)puVar3 + 0x15);
      if (cVar8 == -1) {
        cVar8 = '\0';
      }
      FUN_0ca4ef40(6,0,0x2cc668d8,0x2cc65e90,0x2cdcf9ec,uVar6,*(undefined1 *)(puVar3 + 5),cVar8);
      if ((*(char *)(iVar7 + 8) != '\0') && (iVar7 = *(int *)(iVar7 + 4), iVar7 != 0)) {
        if (iVar7 == 0) {
          FUN_0ca4ef40(3,0,0x2ccc532c,0x2ccc51d4,0x2cdfbd14,uVar6,unaff_r4,unaff_r5,unaff_r6,
                       unaff_r7,unaff_r8);
          return;
        }
        sVar2 = *(short *)(iVar7 + 2);
        iVar10 = *(int *)(iVar7 + 4);
        iVar7 = norflash_calib_seq_pattern_valid_4();
        piVar4 = (int *)func_0x0c597308(0x20116f48);
        if (piVar4 != (int *)0x0) {
          if (iVar7 == 2) {
            do {
              while (((iVar7 = piVar4[1], iVar7 != 0 && (*piVar4 != 0)) &&
                     (*(short *)(iVar7 + 2) == sVar2))) {
                if (iVar10 == *(int *)(iVar7 + 4)) {
                  if (*(char *)((int)piVar4 + 0xd) != '\0') {
                    bVar1 = *(byte *)(piVar4 + 3);
                    if ((bVar1 & 2) == 0) {
                      *(byte *)(piVar4 + 3) = bVar1 | 2;
                      if (((int)((uint)bVar1 << 0x1f) < 0) &&
                         (*(code **)(iVar7 + 0x28) != (code *)0x0)) {
                        (**(code **)(iVar7 + 0x28))(iVar7,*piVar4,piVar4[2]);
                      }
                      *(byte *)(piVar4 + 3) = *(byte *)(piVar4 + 3) & 0xfd;
                    }
                  }
                  break;
                }
                piVar4 = (int *)func_0x0c597628(0x20116f48,piVar4);
                if (piVar4 == (int *)0x0) {
                  return;
                }
              }
              piVar4 = (int *)func_0x0c597628(0x20116f48,piVar4);
            } while (piVar4 != (int *)0x0);
          }
          else {
            do {
              iVar7 = piVar4[1];
              if (((iVar7 != 0) && (iVar5 = *piVar4, iVar5 != 0)) &&
                 ((*(short *)(iVar7 + 2) == sVar2 &&
                  (((*(int *)(iVar7 + 4) == iVar10 && (*(char *)((int)piVar4 + 0xd) != '\0')) &&
                   (bVar1 = *(byte *)(piVar4 + 3), (bVar1 & 2) == 0)))))) {
                *(byte *)(piVar4 + 3) = bVar1 | 2;
                if ((bVar1 & 1) == 0) {
                  FUN_0c8ac068(iVar5,1);
                  pcVar11 = *(code **)(piVar4[1] + 0x28);
                  if (pcVar11 == (code *)0x0) {
                    FUN_0c8ac804(*piVar4);
                  }
                  else {
                    (*pcVar11)(piVar4[1],*piVar4,piVar4[2],bVar1 & 1);
                    FUN_0c8ac804(*piVar4);
                  }
                  FUN_0c8ac068(*piVar4,0);
                }
                else {
                  if (*(code **)(iVar7 + 0x28) != (code *)0x0) {
                    (**(code **)(iVar7 + 0x28))(iVar7,iVar5,piVar4[2]);
                    iVar5 = *piVar4;
                  }
                  FUN_0c8ac804(iVar5);
                }
                *(byte *)(piVar4 + 3) = *(byte *)(piVar4 + 3) & 0xfd;
              }
              piVar4 = (int *)func_0x0c597628(0x20116f48,piVar4);
            } while (piVar4 != (int *)0x0);
          }
        }
        return;
      }
    }
  }
  return;
}


