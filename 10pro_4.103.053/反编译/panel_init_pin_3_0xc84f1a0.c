// panel_init_pin_3 @ 0xc84f1a0  (thumb)

void panel_init_pin_3(int param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  code *pcVar12;
  undefined1 auStack_128 [256];
  undefined4 uStack_28;
  
  if ((param_2 == 0) || (param_1 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccbc414,0x2ccbb310,0x2cdefd38);
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccbc570,0x2ccbb310,0x2cdefd38,*(undefined4 *)(param_1 + 4));
    iVar6 = *(int *)(param_2 + 0x18);
    if (iVar6 != 0) {
      FUN_0c84da60(iVar6);
      if ((*(int *)(iVar6 + 0x14) == 0) || (*(short *)(iVar6 + 0x410) != 0x210)) {
        func_0x0c5964a8(param_2,0xc84f10d);
        func_0x0c5964a8(param_2,0xc84da0d);
        func_0x0c595e50(param_2,0xc84da0d,7,0);
        FUN_0c84ddbc(param_1,param_2,iVar6);
        puVar10 = (undefined4 *)0x20116510;
        do {
          uVar5 = puVar10[2];
          uVar7 = *puVar10;
          func_0x0c5963e8(puVar10[1],0x2ccbc438);
          func_0x0c595c20(uVar7,0x2cbd9654);
          puVar10 = puVar10 + 3;
          func_0x0c595c20(uVar5,0x2ccbb604);
        } while (puVar10 != (undefined4 *)0x20116534);
      }
      else {
        func_0x0c5964a8(param_2,0xc84f10d);
        func_0x0c5964a8(param_2,0xc84da0d);
        func_0x0c595e50(param_2,0xc84f10d,7,0);
        FUN_0c84ddbc(param_1,param_2,iVar6);
        puVar10 = (undefined4 *)0x20116510;
        iVar8 = iVar6;
        do {
          uVar5 = *puVar10;
          uVar7 = puVar10[2];
          func_0x0c5963e8(puVar10[1],*(undefined4 *)(iVar8 + 0x38c));
          func_0x0c595c20(uVar5,*(undefined4 *)(iVar8 + 0x390));
          iVar9 = (int)*(short *)(iVar8 + 0x388);
          iVar11 = (int)*(short *)(iVar8 + 900);
          FUN_0c9081b0(auStack_128);
          iVar4 = func_0x0c597140(auStack_128,0x2cc5cea0);
          if (iVar4 == 0) {
            if (iVar9 < 0) {
              if (iVar11 < 0) {
                func_0x0c5973b8(uVar7,0x2ccbb44c,-iVar9,-iVar11);
              }
              else {
                func_0x0c5973b8(uVar7,0x2ccbb440,-iVar9,iVar11);
              }
            }
            else {
              func_0x0c5973b8(uVar7,0x2ccbb434,iVar9,iVar11);
            }
            func_0x0c597700(uVar7,0);
          }
          else {
            func_0x0c5973b8(uVar7,0x2cca8b44,iVar9,iVar11);
            FUN_0c9081b0(auStack_128);
            iVar4 = func_0x0c597140(auStack_128,0x2cc5cea8);
            if (iVar4 == 0) {
              func_0x0c597700(uVar7,0);
            }
          }
          iVar8 = iVar8 + 0x18;
          puVar10 = puVar10 + 3;
        } while (iVar6 + 0x48 != iVar8);
      }
      iVar6 = *(int *)(iVar6 + 0x42c);
      if (iVar6 != 0) {
        if (iVar6 == 0) {
          uStack_28 = 0x2cdfbd14;
          FUN_0ca4ef40(3,0,0x2ccc532c,0x2ccc51d4);
          return;
        }
        sVar2 = *(short *)(iVar6 + 2);
        iVar8 = *(int *)(iVar6 + 4);
        iVar6 = norflash_calib_seq_pattern_valid_4();
        piVar3 = (int *)func_0x0c597308(0x20116f48);
        if (piVar3 != (int *)0x0) {
          if (iVar6 == 2) {
            do {
              while (((iVar6 = piVar3[1], iVar6 == 0 || (*piVar3 == 0)) ||
                     (*(short *)(iVar6 + 2) != sVar2))) {
LAB_0c8ac1aa:
                piVar3 = (int *)func_0x0c597628(0x20116f48,piVar3);
                if (piVar3 == (int *)0x0) {
                  return;
                }
              }
              if (iVar8 == *(int *)(iVar6 + 4)) {
                if (*(char *)((int)piVar3 + 0xd) != '\0') {
                  bVar1 = *(byte *)(piVar3 + 3);
                  if ((bVar1 & 2) == 0) {
                    *(byte *)(piVar3 + 3) = bVar1 | 2;
                    if (((int)((uint)bVar1 << 0x1f) < 0) &&
                       (*(code **)(iVar6 + 0x28) != (code *)0x0)) {
                      (**(code **)(iVar6 + 0x28))(iVar6,*piVar3,piVar3[2]);
                    }
                    *(byte *)(piVar3 + 3) = *(byte *)(piVar3 + 3) & 0xfd;
                  }
                }
                goto LAB_0c8ac1aa;
              }
              piVar3 = (int *)func_0x0c597628(0x20116f48,piVar3);
              if (piVar3 == (int *)0x0) {
                return;
              }
            } while( true );
          }
          do {
            iVar6 = piVar3[1];
            if (((iVar6 != 0) && (iVar4 = *piVar3, iVar4 != 0)) &&
               ((*(short *)(iVar6 + 2) == sVar2 &&
                (((*(int *)(iVar6 + 4) == iVar8 && (*(char *)((int)piVar3 + 0xd) != '\0')) &&
                 (bVar1 = *(byte *)(piVar3 + 3), (bVar1 & 2) == 0)))))) {
              *(byte *)(piVar3 + 3) = bVar1 | 2;
              if ((bVar1 & 1) == 0) {
                FUN_0c8ac068(iVar4,1);
                pcVar12 = *(code **)(piVar3[1] + 0x28);
                if (pcVar12 == (code *)0x0) {
                  FUN_0c8ac804(*piVar3);
                }
                else {
                  (*pcVar12)(piVar3[1],*piVar3,piVar3[2],bVar1 & 1);
                  FUN_0c8ac804(*piVar3);
                }
                FUN_0c8ac068(*piVar3,0);
              }
              else {
                if (*(code **)(iVar6 + 0x28) != (code *)0x0) {
                  (**(code **)(iVar6 + 0x28))(iVar6,iVar4,piVar3[2]);
                  iVar4 = *piVar3;
                }
                FUN_0c8ac804(iVar4);
              }
              *(byte *)(piVar3 + 3) = *(byte *)(piVar3 + 3) & 0xfd;
            }
            piVar3 = (int *)func_0x0c597628(0x20116f48,piVar3);
          } while (piVar3 != (int *)0x0);
        }
        return;
      }
    }
  }
  return;
}


