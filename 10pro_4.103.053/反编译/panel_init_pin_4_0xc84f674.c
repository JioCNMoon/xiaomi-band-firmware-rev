// panel_init_pin_4 @ 0xc84f674  (thumb)

void panel_init_pin_4(int param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((param_2 == 0) || (param_1 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccbc414,0x2ccbb310,0x2cdefdc4);
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccbc610,0x2ccbb310,0x2cdefdc4,*(undefined4 *)(param_1 + 4));
    iVar7 = *(int *)(param_2 + 0x18);
    if (iVar7 != 0) {
      FUN_0c84da60(iVar7);
      if ((*(int *)(iVar7 + 0x14) == 0) || (*(short *)(iVar7 + 0x410) != 0x210)) {
        func_0x0c5964a8(param_2,0xc84f5e1);
        func_0x0c5964a8(param_2,0xc84da0d);
        func_0x0c595e50(param_2,0xc84da0d,7,0);
        FUN_0c84ddbc(param_1,param_2,iVar7);
        func_0x0c595c20(uRam20116540,0x2cbd9654);
        func_0x0c595c20(uRam20116548,0x2cbd9654);
        func_0x0c595c20(uRam20116550,0x2cbd9654);
        func_0x0c595c20(uRam20116558,0x2cbd9654);
      }
      else {
        func_0x0c5964a8(param_2,0xc84f5e1);
        func_0x0c5964a8(param_2,0xc84da0d);
        func_0x0c595e50(param_2,0xc84f5e1,7,0);
        FUN_0c84ddbc(param_1,param_2,iVar7);
        func_0x0c5973b8(uRam20116540,0x2cc8e008,(int)*(short *)(iVar7 + 8));
        func_0x0c5973b8(uRam20116548,0x2cc8e008,(int)*(short *)(iVar7 + 10));
        func_0x0c5973b8(uRam20116550,0x2ccc37b8,(int)*(short *)(iVar7 + 0xc));
        uVar3 = uRam20116558;
        sVar2 = *(short *)(iVar7 + 0xe);
        uVar4 = FUN_0ca41974(0x2ccbbb80);
        func_0x0c5973b8(uVar3,0x2cc79bf0,(int)sVar2,uVar4);
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        FUN_0c9081b0(&uStack_2c);
        iVar8 = func_0x0c597140(&uStack_2c,0x2cc1869c);
        if (((iVar8 == 0) || (iVar8 = func_0x0c597140(&uStack_2c,0x2cc4411c), iVar8 == 0)) ||
           (iVar8 = func_0x0c597140(&uStack_2c,0x2cc44124), iVar8 == 0)) {
          uVar3 = uRam20116558;
          sVar2 = *(short *)(iVar7 + 0xe);
          uVar4 = FUN_0ca41974(0x2ccbbb80);
          func_0x0c5973b8(uVar3,0x2cc79bf0,(int)sVar2,uVar4);
        }
        else {
          func_0x0c5973b8(uRam20116558,0x2cc8e008,(int)*(short *)(iVar7 + 0xe));
        }
      }
      iVar7 = *(int *)(iVar7 + 0x42c);
      if (iVar7 != 0) {
        if (iVar7 == 0) {
          uStack_28 = 0x2cdfbd14;
          FUN_0ca4ef40(3,0,0x2ccc532c,0x2ccc51d4);
          return;
        }
        sVar2 = *(short *)(iVar7 + 2);
        iVar8 = *(int *)(iVar7 + 4);
        iVar7 = norflash_calib_seq_pattern_valid_4();
        piVar5 = (int *)func_0x0c597308(0x20116f48);
        if (piVar5 != (int *)0x0) {
          if (iVar7 == 2) {
            do {
              while (((iVar7 = piVar5[1], iVar7 == 0 || (*piVar5 == 0)) ||
                     (*(short *)(iVar7 + 2) != sVar2))) {
LAB_0c8ac1aa:
                piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5);
                if (piVar5 == (int *)0x0) {
                  return;
                }
              }
              if (iVar8 == *(int *)(iVar7 + 4)) {
                if (*(char *)((int)piVar5 + 0xd) != '\0') {
                  bVar1 = *(byte *)(piVar5 + 3);
                  if ((bVar1 & 2) == 0) {
                    *(byte *)(piVar5 + 3) = bVar1 | 2;
                    if (((int)((uint)bVar1 << 0x1f) < 0) &&
                       (*(code **)(iVar7 + 0x28) != (code *)0x0)) {
                      (**(code **)(iVar7 + 0x28))(iVar7,*piVar5,piVar5[2]);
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
            iVar7 = piVar5[1];
            if (((((iVar7 != 0) && (iVar6 = *piVar5, iVar6 != 0)) &&
                 (*(short *)(iVar7 + 2) == sVar2)) &&
                ((*(int *)(iVar7 + 4) == iVar8 && (*(char *)((int)piVar5 + 0xd) != '\0')))) &&
               (bVar1 = *(byte *)(piVar5 + 3), (bVar1 & 2) == 0)) {
              *(byte *)(piVar5 + 3) = bVar1 | 2;
              if ((bVar1 & 1) == 0) {
                FUN_0c8ac068(iVar6,1);
                pcVar9 = *(code **)(piVar5[1] + 0x28);
                if (pcVar9 == (code *)0x0) {
                  FUN_0c8ac804(*piVar5);
                }
                else {
                  (*pcVar9)(piVar5[1],*piVar5,piVar5[2],bVar1 & 1);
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
        return;
      }
    }
  }
  return;
}


