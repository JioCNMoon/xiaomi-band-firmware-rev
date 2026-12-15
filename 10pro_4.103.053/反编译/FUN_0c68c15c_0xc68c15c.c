// FUN_0c68c15c @ 0xc68c15c  (thumb)

void FUN_0c68c15c(int param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  code *pcVar10;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  puVar8 = *(uint **)(param_1 + 0xc);
  if ((((puVar8 != (uint *)0x0) && (puVar8[9] != 0)) &&
      (puVar3 = (uint *)func_0x0c595db0(param_2), puVar3 != (uint *)0x0)) &&
     ((uVar7 = (uint)(byte)puVar3[1], uVar7 != 0 && ((*puVar8 != uVar7 || (puVar8[3] != *puVar3)))))
     ) {
    *puVar8 = uVar7;
    puVar8[3] = *puVar3;
    if ((char)puVar8[7] != '\0') {
      uVar7 = puVar8[9];
      if (uVar7 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc532c,0x2ccc51d4,0x2cdfbd14);
        return;
      }
      sVar2 = *(short *)(uVar7 + 2);
      iVar9 = *(int *)(uVar7 + 4);
      iVar4 = norflash_calib_seq_pattern_valid_4();
      piVar5 = (int *)func_0x0c597308(0x20116f48);
      if (piVar5 != (int *)0x0) {
        if (iVar4 == 2) {
          do {
            while (((iVar4 = piVar5[1], iVar4 == 0 || (*piVar5 == 0)) ||
                   (*(short *)(iVar4 + 2) != sVar2))) {
LAB_0c8ac1aa:
              piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5);
              if (piVar5 == (int *)0x0) {
                return;
              }
            }
            if (iVar9 == *(int *)(iVar4 + 4)) {
              if (*(char *)((int)piVar5 + 0xd) != '\0') {
                bVar1 = *(byte *)(piVar5 + 3);
                if ((bVar1 & 2) == 0) {
                  *(byte *)(piVar5 + 3) = bVar1 | 2;
                  if (((int)((uint)bVar1 << 0x1f) < 0) && (*(code **)(iVar4 + 0x28) != (code *)0x0))
                  {
                    (**(code **)(iVar4 + 0x28))(iVar4,*piVar5,piVar5[2]);
                  }
                  *(byte *)(piVar5 + 3) = *(byte *)(piVar5 + 3) & 0xfd;
                }
              }
              goto LAB_0c8ac1aa;
            }
            piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5);
            if (piVar5 == (int *)0x0) {
              return;
            }
          } while( true );
        }
        do {
          iVar4 = piVar5[1];
          if (((((iVar4 != 0) && (iVar6 = *piVar5, iVar6 != 0)) && (*(short *)(iVar4 + 2) == sVar2))
              && ((*(int *)(iVar4 + 4) == iVar9 && (*(char *)((int)piVar5 + 0xd) != '\0')))) &&
             (bVar1 = *(byte *)(piVar5 + 3), (bVar1 & 2) == 0)) {
            *(byte *)(piVar5 + 3) = bVar1 | 2;
            if ((bVar1 & 1) == 0) {
              FUN_0c8ac068(iVar6,1);
              pcVar10 = *(code **)(piVar5[1] + 0x28);
              if (pcVar10 == (code *)0x0) {
                FUN_0c8ac804(*piVar5);
              }
              else {
                (*pcVar10)(piVar5[1],*piVar5,piVar5[2],bVar1 & 1);
                FUN_0c8ac804(*piVar5);
              }
              FUN_0c8ac068(*piVar5,0);
            }
            else {
              if (*(code **)(iVar4 + 0x28) != (code *)0x0) {
                (**(code **)(iVar4 + 0x28))(iVar4,iVar6,piVar5[2]);
                iVar6 = *piVar5;
              }
              FUN_0c8ac804(iVar6);
            }
            *(byte *)(piVar5 + 3) = *(byte *)(piVar5 + 3) & 0xfd;
          }
          piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5);
        } while (piVar5 != (int *)0x0);
      }
      return;
    }
  }
  return;
}


