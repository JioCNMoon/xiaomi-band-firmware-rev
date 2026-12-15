// FUN_0c6ecfd8 @ 0xc6ecfd8  (thumb)

/* WARNING: Possible PIC construction at 0x0c6ed258: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6eda28: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6edeea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6ed358: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6ec92c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6ec976: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6edac4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6edc3c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6ed102: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6ede50: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6ed95e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6ed09e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6ed41a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6ed460: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6ed53a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6ed58e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6ed61c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6ed53e) */
/* WARNING: Removing unreachable block (ram,0x0c6ed962) */
/* WARNING: Removing unreachable block (ram,0x0c6ede54) */
/* WARNING: Removing unreachable block (ram,0x0c6ede66) */
/* WARNING: Removing unreachable block (ram,0x0c6ede6a) */
/* WARNING: Removing unreachable block (ram,0x0c6ed106) */
/* WARNING: Removing unreachable block (ram,0x0c6ed592) */
/* WARNING: Removing unreachable block (ram,0x0ca4fa2c) */

int * FUN_0c6ecfd8(byte *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int extraout_r1;
  int *piVar10;
  uint uVar11;
  int *unaff_r5;
  bool bVar12;
  byte bVar13;
  longlong lVar14;
  int iStack_54;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  int *piStack_4c;
  int *piStack_48;
  undefined1 auStack_40 [4];
  int iStack_3c;
  byte bStack_30;
  undefined1 uStack_2f;
  
  if (param_1 == (byte *)0x0) {
    piVar3 = (int *)FUN_0ca4ef40(3,0,0x2cc75d5c,0x2cc0608c);
    return piVar3;
  }
  piVar2 = (int *)FUN_0ca4ef40(6,0,0x2cc75d84,0x2cc0608c);
  piVar10 = piRam20109a94;
  piVar3 = piRam20109a90;
  bVar13 = *param_1;
  switch(bVar13) {
  case 0:
  case 1:
    break;
  case 2:
  case 3:
  case 4:
  case 5:
    iVar5 = *(int *)(param_1 + 8);
    iVar7 = *(int *)(param_1 + 0xc);
    iVar4 = *(int *)(param_1 + 0x10);
    if (bVar13 == 4) {
      if (param_1[0x20] != 0) {
        iVar5 = 0;
        do {
          if (piRam20109a94 == (int *)0x0) goto LAB_0c6ed4de;
          piVar10 = (int *)func_0x0c597308();
          piVar3 = piRam20109a94;
          while (piRam20109a94 = piVar3, piVar10 != (int *)0x0) {
            piVar2 = *(int **)(*(int *)(param_1 + 0x1c) + iVar5 * 8 + 4);
            if ((int *)piVar10[1] == piVar2 &&
                *piVar10 == *(int *)(*(int *)(param_1 + 0x1c) + iVar5 * 8)) {
              if (piVar3 == (int *)0x0) {
                piRam20109a94 = (int *)0x0;
                return piVar2;
              }
              for (iVar5 = func_0x0c597308(piVar3); iVar5 != 0;
                  iVar5 = func_0x0c597628(piVar3,iVar5)) {
                iVar7 = FUN_0c6ec224();
                (**(code **)(iVar7 + 8))(iVar5);
                FUN_0c8a2068(iVar5);
              }
              func_0x0c596ba8(piVar3,0);
              goto SUB_0c596b38;
            }
            piVar10 = (int *)func_0x0c597628(piVar3);
            piVar3 = piRam20109a94;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)(uint)param_1[0x20]);
        if (param_1[0x20] != 0) {
LAB_0c6ed4de:
          iStack_54 = 0;
          do {
            piVar10 = piRam20109a94;
            iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + iStack_54 * 8);
            iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + iStack_54 * 8 + 4);
            if (piRam20109a94 != (int *)0x0) {
              piVar2 = (int *)func_0x0c5961e0(piRam20109a94);
              while (piVar3 = piVar2, piVar3 != (int *)0x0) {
                piVar2 = (int *)func_0x0c596278(piVar10,piVar3);
                if (iVar7 == piVar3[1] && iVar5 == *piVar3) {
                  iVar5 = FUN_0c6ec224();
                  (**(code **)(iVar5 + 8))(piVar3);
                  FUN_0c8a2068(piVar3);
                  func_0x0c597188(piVar10,piVar3);
                  goto SUB_0c596b38;
                }
              }
              func_0x0c597308(piVar10);
            }
            piVar10 = piRam20109a90;
            if (piRam20109a90 != (int *)0x0) {
              piVar2 = (int *)func_0x0c5961e0(piRam20109a90);
              while (piVar3 = piVar2, piVar3 != (int *)0x0) {
                piVar2 = (int *)func_0x0c596278(piVar10,piVar3);
                if (iVar7 == piVar3[1] && iVar5 == *piVar3) {
                  iVar5 = FUN_0c6ec224();
                  (**(code **)(iVar5 + 8))(piVar3);
                  FUN_0c8a2068(piVar3);
                  func_0x0c597188(piVar10,piVar3);
                  goto SUB_0c596b38;
                }
              }
              func_0x0c597308(piVar10);
            }
            iStack_54 = iStack_54 + 1;
          } while (iStack_54 < (int)(uint)param_1[0x20]);
        }
      }
    }
    else if (bVar13 == 5) {
      if (piRam20109a94 != (int *)0x0) {
        for (iVar5 = func_0x0c597308(piRam20109a94); iVar5 != 0;
            iVar5 = func_0x0c597628(piVar10,iVar5)) {
          iVar7 = FUN_0c6ec224();
          (**(code **)(iVar7 + 8))(iVar5);
          FUN_0c8a2068(iVar5);
        }
        func_0x0c596ba8(piVar10,0);
        piVar3 = piVar10;
        goto SUB_0c596b38;
      }
      piRam20109a94 = (int *)0x0;
      if (piRam20109a90 != (int *)0x0) {
        for (iVar5 = func_0x0c597308(piRam20109a90); iVar5 != 0;
            iVar5 = func_0x0c597628(piVar3,iVar5)) {
          iVar7 = FUN_0c6ec224();
          (**(code **)(iVar7 + 8))(iVar5);
          FUN_0c8a2068(iVar5);
        }
        func_0x0c596ba8(piVar3,0);
        goto SUB_0c596b38;
      }
      piRam20109a90 = (int *)0x0;
    }
    else {
      if (piRam20109a94 != (int *)0x0) {
        piVar10 = (int *)func_0x0c597308();
        piVar3 = piRam20109a94;
        while (piRam20109a94 = piVar3, piVar10 != (int *)0x0) {
          if (piVar10[1] == *(int *)(param_1 + 0xc) && *piVar10 == *(int *)(param_1 + 8)) {
            if (piVar3 != (int *)0x0) {
              for (iVar5 = func_0x0c597308(piVar3); iVar5 != 0;
                  iVar5 = func_0x0c597628(piVar3,iVar5)) {
                iVar7 = FUN_0c6ec224();
                (**(code **)(iVar7 + 8))(iVar5);
                FUN_0c8a2068(iVar5);
              }
              func_0x0c596ba8(piVar3,0);
              goto SUB_0c596b38;
            }
            piRam20109a94 = (int *)0x0;
            break;
          }
          piVar10 = (int *)func_0x0c597628(piVar3);
          piVar3 = piRam20109a94;
        }
      }
      piVar10 = piRam20109a90;
      if (piRam20109a90 != (int *)0x0) {
        if (*param_1 != 2) {
          piVar2 = (int *)func_0x0c5961e0();
          do {
            piVar3 = piVar2;
            if (piVar3 == (int *)0x0) {
              func_0x0c597308(piVar10);
              goto LAB_0c6ed468;
            }
            piVar2 = (int *)func_0x0c596278(piVar10,piVar3);
          } while (iVar7 != piVar3[1] || iVar5 != *piVar3);
          iVar5 = FUN_0c6ec224();
          (**(code **)(iVar5 + 8))(piVar3);
          FUN_0c8a2068(piVar3);
          func_0x0c597188(piVar10,piVar3);
          goto SUB_0c596b38;
        }
        for (piVar3 = (int *)func_0x0c597308(piRam20109a90); piVar3 != (int *)0x0;
            piVar3 = (int *)func_0x0c597628(piRam20109a90,piVar3)) {
          if ((iVar7 == piVar3[1] && iVar5 == *piVar3) && (iVar4 == piVar3[2])) {
            iVar5 = FUN_0c6ec224();
            (**(code **)(iVar5 + 8))(piVar3);
            FUN_0c8a2068(piVar3);
            func_0x0c597188(piRam20109a90,piVar3);
            goto SUB_0c596b38;
          }
        }
        FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c);
      }
    }
LAB_0c6ed468:
    if ((cRam20109a70 != '\0') && (cRam20109a88 != '\0')) {
      iVar5 = FUN_0c6ec224();
      iVar5 = (**(code **)(iVar5 + 0x30))();
      if (iVar5 == 0) {
        iVar5 = FUN_0c6ec224();
        (**(code **)(iVar5 + 0x38))(1);
        FUN_0ca4ef40(6,0,0x2cc75dac,0x2cc0608c);
      }
      else {
        uVar11 = (uint)*param_1;
        if (uVar11 == 4) {
          if (param_1[0x20] != 0) {
            iVar7 = 0;
            piVar3 = *(int **)(param_1 + 0x1c);
            piVar10 = piVar3 + (uint)param_1[0x20] * 2;
            do {
              piVar6 = (int *)*piVar3;
              piVar2 = piVar3 + 1;
              piVar3 = piVar3 + 2;
              if (iRam20109a84 == *piVar2 && piRam20109a80 == piVar6) {
                iVar7 = iVar5;
              }
            } while (piVar3 != piVar10);
            if (iVar7 != 0) goto LAB_0c6ed86c;
          }
        }
        else if (uVar11 < 5) {
          if ((uVar11 - 2 < 2) &&
             (*(int *)(param_1 + 0xc) == iRam20109a84 && *(int **)(param_1 + 8) == piRam20109a80)) {
LAB_0c6ed86c:
            func_0x0c596e18(&uStack_50,0,0x28);
            uStack_50 = 3;
            FUN_0c6ee7cc(3,&uStack_50);
          }
        }
        else if (uVar11 == 5) goto LAB_0c6ed86c;
      }
    }
    if ((((cRam20109a71 != '\x02') || (piRam20109a8c == (int *)0x0)) ||
        (piVar2 = (int *)func_0x0c595b18(), piVar2 < (int *)0x2)) || (cRam20109a70 != '\x03')) {
      piVar3 = (int *)FUN_0ca4ef40(6,0,0x2cc75dc8,0x2cc0608c);
      return piVar3;
    }
    if (iRam20109a7c < 0) {
      piVar2 = (int *)FUN_0ca4ef40(6,0,0x2cc75de8,0x2cc0608c);
    }
    else if (((*param_1 == 2) && (piVar2 = piRam20109a8c, piRam20109a8c != (int *)0x0)) &&
            (iRam20109a7c == *(int *)(param_1 + 0xc) && iRam20109a78 == *(int *)(param_1 + 8))) {
      for (piVar3 = (int *)func_0x0c597308(); piVar3 != (int *)0x0;
          piVar3 = (int *)func_0x0c597628(piRam20109a8c,piVar3)) {
        if ((piVar3[1] == iRam20109a7c && *piVar3 == iRam20109a78) &&
           (piVar3[2] == *(int *)(param_1 + 0x10))) {
          iVar5 = FUN_0c6ec224();
          (**(code **)(iVar5 + 8))(piVar3);
          FUN_0c8a2068(piVar3);
          func_0x0c597188(piRam20109a8c,piVar3);
          goto SUB_0c596b38;
        }
      }
      piVar2 = (int *)FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c);
    }
    break;
  case 6:
    iVar5 = FUN_0c6ec224();
    iVar5 = (**(code **)(iVar5 + 0x28))(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc))
    ;
    if (iVar5 == 0) {
      piVar3 = (int *)FUN_0ca4ef40(6,0,0x2cc75e08,0x2cc0608c);
      return piVar3;
    }
    piVar10 = (int *)func_0x0c597308();
    if ((piVar10 == (int *)0x0) || (*(char *)((int)piVar10 + 0x65) == '\0')) {
      piVar3 = (int *)FUN_0ca4ef40(6,0,0x2cc75e38,0x2cc0608c);
      return piVar3;
    }
    cVar1 = *(char *)((int)piVar10 + 0x67);
    cRam20109a88 = cVar1;
    if (cVar1 == '\0') {
      iVar7 = 0;
    }
    else {
      iVar7 = FUN_0c6ec224();
      iVar7 = (**(code **)(iVar7 + 0x24))(piVar10[0x1a]);
    }
    iVar4 = FUN_0c6e7e68();
    if (((iVar4 == 0) || (*(char *)((int)piVar10 + 7) < '\0')) ||
       ((piVar10[1] << 1 | (uint)(*(byte *)((int)piVar10 + 3) >> 7)) < 0x1000)) {
      bVar13 = param_1[1];
    }
    else {
      bVar13 = param_1[1];
      for (iVar4 = func_0x0c597308(iVar5); iVar4 != 0; iVar4 = func_0x0c597628(iVar5,iVar4)) {
        if (piRam20109a90 != (int *)0x0) {
          FUN_0c6ec4d0(piRam20109a90,iVar4);
        }
        if (piRam20109a94 != (int *)0x0) {
          FUN_0c6ec4d0(piRam20109a94,iVar4);
        }
      }
    }
    iVar4 = norflash_calib_seq_pattern_valid_4();
    piVar3 = piRam20109a8c;
    if ((iVar4 == 2) &&
       (iVar4 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc75e80,0x2cc75e6c,0), piVar3 = piRam20109a8c,
       iVar4 != 0)) {
      uVar9 = FUN_0c1ff808(iVar4,0x2ccd3afc);
      iVar8 = FUN_0c200264();
      if (iVar8 == 0) {
        FUN_0c1feff0(iVar4);
        piVar3 = piRam20109a8c;
        goto joined_r0x0c6ed3c6;
      }
      iVar8 = FUN_0c200248(uVar9);
      FUN_0c1feff0(iVar4);
      piVar3 = piRam20109a8c;
      if (iVar8 != 0) goto joined_r0x0c6ed3c6;
      if (cRam20109a70 != '\x02') {
        if (cRam20109a70 == '\x03') {
          if (cRam20109a89 == '\0') {
            if (iVar7 == 0) {
              if (cVar1 == '\0') {
                if (piRam20109a8c != (int *)0x0) {
                  piVar2 = (int *)func_0x0c597308(piRam20109a8c);
                  while (piVar2 != (int *)0x0) {
                    if ((piVar2[1] == piVar10[1] && *piVar2 == *piVar10) &&
                       (piVar2[2] == piVar10[2])) goto LAB_0c6ed80c;
                    piVar2 = (int *)func_0x0c597628(piVar3);
                  }
                  if (piRam20109a8c != (int *)0x0) {
                    func_0x0c596e18(&uStack_50,0,0x28);
                    goto LAB_0c6ed830;
                  }
                }
                goto LAB_0c6eddc2;
              }
              goto code_r0x0c6ec70c;
            }
          }
          else {
            if (cVar1 == '\0') {
              FUN_0c6ec690(iVar5);
              if (piVar10 != (int *)0x0) {
                FUN_0c8a9a38(0x140000,0,1);
                iVar5 = FUN_0ca61a5c(1,&stack0xffffffe0);
                if (iVar5 != 0) {
                  unaff_r5 = (int *)0xffffffff;
                }
                return unaff_r5;
              }
              piVar3 = (int *)FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c);
              return piVar3;
            }
            if (iVar7 == 0) goto code_r0x0c6ec70c;
          }
          piVar3 = (int *)FUN_0ca4ef40(6,0,0x2cc75fe8,0x2cc0608c);
          return piVar3;
        }
        if (iVar7 != 0) {
          piVar3 = (int *)FUN_0ca4ef40(6,0,0x2cc76020,0x2cc0608c);
          return piVar3;
        }
        iVar7 = FUN_0c6ecbb4(iVar5);
        piVar3 = piRam20109a94;
        if (iVar7 != 0) {
          piVar3 = (int *)FUN_0ca4ef40(6,0,0x2cc76058,0x2cc0608c);
          return piVar3;
        }
        if (piRam20109a94 != (int *)0x0) {
          for (iVar5 = func_0x0c597308(piRam20109a94); iVar5 != 0;
              iVar5 = func_0x0c597628(piVar3,iVar5)) {
            iVar7 = FUN_0c6ec224();
            (**(code **)(iVar7 + 8))(iVar5);
            FUN_0c8a2068(iVar5);
          }
          func_0x0c596ba8(piVar3,0);
          goto SUB_0c596b38;
        }
        piRam20109a94 = (int *)0x0;
        goto code_r0x0c6ec70c;
      }
      FUN_0ca4ef40(6,0,0x2cc75f28,0x2cc0608c);
      piVar3 = piRam20109a8c;
      if (bVar13 != 0) {
        if (iRam20109a84 != piVar10[1] || piRam20109a80 != (int *)*piVar10) {
          return piRam20109a80;
        }
        if ((piVar10[1] == iRam20109a9c && (int *)*piVar10 == piRam20109a98) &&
           (piVar10[2] == iRam20109aa0)) goto LAB_0c6edf06;
LAB_0c6edc04:
        if (piRam20109a8c == (int *)0x0) {
          piRam20109a8c = (int *)FUN_0c6ec318(iVar5,1);
          return piRam20109a8c;
        }
        for (iVar5 = func_0x0c597308(piRam20109a8c); iVar5 != 0;
            iVar5 = func_0x0c597628(piVar3,iVar5)) {
          iVar7 = FUN_0c6ec224();
          (**(code **)(iVar7 + 8))(iVar5);
          FUN_0c8a2068(iVar5);
        }
        func_0x0c596ba8(piVar3,0);
        goto SUB_0c596b38;
      }
      if ((iRam20109a9c == piVar10[1] && piRam20109a98 == (int *)*piVar10) &&
         (iRam20109aa0 == piVar10[2])) {
LAB_0c6edf06:
        piVar3 = (int *)FUN_0ca4ef40(6,0,0x2cc75f70,0x2cc0608c);
        return piVar3;
      }
      if (piVar10[1] == iRam20109a84 && (int *)*piVar10 == piRam20109a80) goto LAB_0c6edc04;
      if (iVar7 != 0) {
        piVar3 = (int *)FUN_0ca4ef40(6,0,0x2cc75fb0,0x2cc0608c);
        return piVar3;
      }
    }
    else {
joined_r0x0c6ed3c6:
      piRam20109a8c = piVar3;
      if (iVar7 != 0) {
        piVar3 = (int *)FUN_0ca4ef40(6,0,0x2cc75e9c,0x2cc0608c);
        return piVar3;
      }
      if (piVar3 != (int *)0x0) {
        piVar2 = (int *)func_0x0c597308(piVar3);
        while (piVar2 != (int *)0x0) {
          if ((piVar2[1] == piVar10[1] && *piVar2 == *piVar10) && (piVar2[2] == piVar10[2])) {
            lVar14 = FUN_0c8a24e8(0x22,0);
            FUN_0ca4ef40(6,0,0x2cc76214,0x2cc0608c);
            if (lVar14 != CONCAT44(piVar10[1],*piVar10)) goto LAB_0c6ed80c;
            break;
          }
          piVar2 = (int *)func_0x0c597628(piVar3);
        }
      }
      iVar7 = FUN_0c6ecbb4(iVar5);
      piVar3 = piRam20109a94;
      if (iVar7 != 0) {
        piVar3 = (int *)FUN_0ca4ef40(6,0,0x2cc75f00,0x2cc0608c);
        return piVar3;
      }
      if (piRam20109a94 != (int *)0x0) {
        for (iVar5 = func_0x0c597308(piRam20109a94); iVar5 != 0;
            iVar5 = func_0x0c597628(piVar3,iVar5)) {
          iVar7 = FUN_0c6ec224();
          (**(code **)(iVar7 + 8))(iVar5);
          FUN_0c8a2068(iVar5);
        }
        func_0x0c596ba8(piVar3,0);
        goto SUB_0c596b38;
      }
      piRam20109a94 = (int *)0x0;
      FUN_0c6ec5d8(piVar10,1);
      iVar7 = FUN_0c6ec410();
      if (iVar7 != 0) {
code_r0x0c6ec70c:
        func_0x0c596e18(auStack_40,0,0x28);
        auStack_40[0] = 4;
        if ((iVar5 == 0) || (iVar7 = func_0x0c596910(0xc), iVar7 == 0)) {
          iVar7 = 0;
        }
        else {
          func_0x0c597580(iVar7,0x70);
          for (iVar4 = func_0x0c597308(iVar5); iVar4 != 0; iVar4 = func_0x0c597628(iVar5,iVar4)) {
            uVar9 = func_0x0c5971d0(iVar7);
            func_0x0c595e00(uVar9,0,0x70);
            FUN_0c8a2228(uVar9,iVar4);
          }
        }
        iStack_3c = iVar7;
        FUN_0c6e7e3c();
        piVar3 = (int *)FUN_0c6ee7cc(3,auStack_40);
        return piVar3;
      }
    }
    func_0x0c596e18(&uStack_50,0,0x28);
    FUN_0ca4ef40(6,0,0x2cc75bc8,0x2cc0608c);
    uStack_50 = 0;
    uStack_2f = FUN_0c6e7e3c();
    if (iRam20109a08 != 0) {
      func_0x0c596ec8();
      iRam20109a08 = 0;
    }
    piVar3 = piRam20109aa8;
    piVar10 = piRam20109a90;
    if (piRam20109a90 == (int *)0x0) {
      piRam20109a90 = (int *)0x0;
      if (piRam20109aa8 == (int *)0x0) {
        piRam20109aa8 = (int *)0x0;
        piRam20109a90 = (int *)0x0;
        uStack_4f = 0;
        if (iVar5 != 0) {
          piStack_4c = (int *)FUN_0c6ec318(iVar5,1);
        }
        piVar3 = piStack_4c;
        if (piStack_4c != (int *)0x0) {
          piVar3 = (int *)0x1;
        }
        piRam20109aa8 = piStack_4c;
        if (piVar3 != (int *)0x0) {
          uRam20109aa4 = uStack_4f;
          piStack_4c = (int *)FUN_0c6ee7cc(3,&uStack_50);
        }
        return piStack_4c;
      }
      for (iVar5 = func_0x0c597308(piRam20109aa8); iVar5 != 0; iVar5 = func_0x0c597628(piVar3,iVar5)
          ) {
        iVar7 = FUN_0c6ec224();
        (**(code **)(iVar7 + 8))(iVar5);
        FUN_0c8a2068(iVar5);
      }
      func_0x0c596ba8(piVar3,0);
    }
    else {
      for (iVar5 = func_0x0c597308(piRam20109a90); iVar5 != 0;
          iVar5 = func_0x0c597628(piVar10,iVar5)) {
        iVar7 = FUN_0c6ec224();
        (**(code **)(iVar7 + 8))(iVar5);
        FUN_0c8a2068(iVar5);
      }
      func_0x0c596ba8(piVar10,0);
      piVar3 = piVar10;
    }
SUB_0c596b38:
    piVar3 = (int *)(*(code *)0x1c066089)(piVar3);
    return piVar3;
  case 7:
    piVar10 = *(int **)(param_1 + 0x18);
    if (piVar10 == (int *)0x0) {
      return piVar2;
    }
    piVar2 = (int *)func_0x0c597308(piVar10);
    if (piVar2 == (int *)0x0) goto LAB_0c6ed27a;
    cVar1 = *(char *)((int)piVar2 + 0x67);
    cRam20109a88 = cVar1;
    if (cVar1 == '\0') {
LAB_0c6ed1cc:
      iVar5 = norflash_calib_seq_pattern_valid_4();
      if ((iVar5 == 2) &&
         (iVar5 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc75e80,0x2cc75e6c,0), iVar5 != 0)) {
        bVar12 = false;
LAB_0c6ed7ba:
        uVar9 = FUN_0c1ff808(iVar5,0x2ccd3afc);
        iVar7 = FUN_0c200264();
        if (iVar7 == 0) {
          FUN_0c1feff0(iVar5);
LAB_0c6ed7d4:
          if (bVar12) goto LAB_0c6ed706;
          goto LAB_0c6ed1d6;
        }
        iVar7 = FUN_0c200248(uVar9);
        FUN_0c1feff0(iVar5);
        piVar3 = piRam20109a8c;
        if (iVar7 != 0) goto LAB_0c6ed7d4;
        if (cRam20109a70 == '\x02') {
          if (piRam20109a8c != (int *)0x0) {
            piVar6 = (int *)func_0x0c597308(piRam20109a8c);
            while (piVar6 != (int *)0x0) {
              if ((piVar6[1] == piVar2[1] && *piVar6 == *piVar2) && (piVar6[2] == piVar2[2])) {
                FUN_0c6ec690(piVar10);
                goto LAB_0c6ed27a;
              }
              piVar6 = (int *)func_0x0c597628(piVar3);
            }
          }
          piVar3 = piRam20109a8c;
          if ((iRam20109a9c == piVar2[1] && piRam20109a98 == (int *)*piVar2) &&
             (iRam20109aa0 == piVar2[2])) {
            FUN_0ca4ef40(6,0,0x2cc760d0,0x2cc0608c);
          }
          else if (piVar2[1] == iRam20109a84 && (int *)*piVar2 == piRam20109a80) {
            if (piRam20109a8c != (int *)0x0) {
              for (iVar5 = func_0x0c597308(piRam20109a8c); iVar5 != 0;
                  iVar5 = func_0x0c597628(piVar3,iVar5)) {
                iVar7 = FUN_0c6ec224();
                (**(code **)(iVar7 + 8))(iVar5);
                FUN_0c8a2068(iVar5);
              }
              func_0x0c596ba8(piVar3,0);
              goto SUB_0c596b38;
            }
            piRam20109a8c = (int *)FUN_0c6ec318(piVar10,1);
          }
          else if (bVar12) {
            FUN_0ca4ef40(6,0,0x2cc76100,0x2cc0608c);
          }
          else {
            FUN_0c6ec89c(0,0,piVar10);
          }
          goto LAB_0c6ed27a;
        }
        if (cRam20109a70 != '\x03') {
          if (bVar12) {
            FUN_0ca4ef40(6,0,0x2cc7619c,0x2cc0608c);
          }
          else {
            iVar5 = FUN_0c6ecbb4(piVar10);
            piVar3 = piRam20109a94;
            if (iVar5 == 0) {
              if (piRam20109a94 != (int *)0x0) {
                for (iVar5 = func_0x0c597308(piRam20109a94); iVar5 != 0;
                    iVar5 = func_0x0c597628(piVar3,iVar5)) {
                  iVar7 = FUN_0c6ec224();
                  (**(code **)(iVar7 + 8))(iVar5);
                  FUN_0c8a2068(iVar5);
                }
                func_0x0c596ba8(piVar3,0);
                goto SUB_0c596b38;
              }
              piRam20109a94 = (int *)0x0;
              FUN_0c6ec70c(piVar10);
            }
            else {
              FUN_0ca4ef40(6,0,0x2cc761c4,0x2cc0608c);
            }
          }
          goto LAB_0c6ed27a;
        }
        iVar5 = extraout_r1;
        if (cRam20109a89 == '\0') {
          if (bVar12) {
LAB_0c6edae8:
            FUN_0ca4ef40(6,0,0x2cc76164,0x2cc0608c);
          }
          else {
            if (cVar1 != '\0') goto LAB_0c6ed850;
            if (piRam20109a8c != (int *)0x0) {
              piVar6 = (int *)func_0x0c597308(piRam20109a8c);
              while (piVar6 != (int *)0x0) {
                if ((piVar6[1] == piVar2[1] && *piVar6 == *piVar2) && (piVar6[2] == piVar2[2]))
                goto LAB_0c6ed768;
                piVar6 = (int *)func_0x0c597628(piVar3);
              }
            }
            piRam20109a90 = (int *)FUN_0c6ec3ac(piRam20109a90,piVar10);
            func_0x0c596e18(&uStack_50,0,0x28);
            uStack_50 = 6;
            piStack_4c = piVar10;
            FUN_0c6ee7cc(3,&uStack_50);
          }
          goto LAB_0c6ed27a;
        }
        if (cVar1 == '\0') {
          if (piRam20109a8c == (int *)0x0) {
            FUN_0ca4ef40(6,0,0x2cc76138,0x2cc0608c);
          }
          else {
            piVar3 = (int *)FUN_0c6ec3ac(piRam20109a8c,piVar10);
            piRam20109a8c = piVar3;
            func_0x0c596e18(&uStack_50,0,0x28);
            uStack_50 = 2;
            bStack_30 = 0xff;
            piStack_4c = piVar3;
            uStack_2f = FUN_0c6e7e3c();
            FUN_0c6ee7cc(3,&uStack_50);
          }
          FUN_0c6ec5d8(piVar2,0,1);
          func_0x0c596e18(&uStack_50,0,0x28);
          uStack_50 = 6;
          piStack_4c = piVar10;
          FUN_0c6ee7cc(3,&uStack_50);
          goto LAB_0c6ed27a;
        }
        if (bVar12) goto LAB_0c6edae8;
LAB_0c6ed850:
        FUN_0c6ec70c(piVar10,iVar5);
      }
      else {
LAB_0c6ed1d6:
        piVar3 = piRam20109a8c;
        if (piRam20109a8c != (int *)0x0) {
          piVar6 = (int *)func_0x0c597308(piRam20109a8c);
          while (piVar6 != (int *)0x0) {
            if ((piVar6[1] == piVar2[1] && *piVar6 == *piVar2) && (piVar6[2] == piVar2[2])) {
              lVar14 = FUN_0c8a24e8(0x22,0);
              FUN_0ca4ef40(6,0,0x2cc76214,0x2cc0608c);
              if (lVar14 != CONCAT44(piVar2[1],*piVar2)) goto LAB_0c6ed768;
              break;
            }
            piVar6 = (int *)func_0x0c597628(piVar3);
          }
        }
        iVar5 = FUN_0c6ecbb4(piVar10);
        piVar3 = piRam20109a94;
        if (iVar5 == 0) {
          if (piRam20109a94 != (int *)0x0) {
            for (iVar5 = func_0x0c597308(piRam20109a94); iVar5 != 0;
                iVar5 = func_0x0c597628(piVar3,iVar5)) {
              iVar7 = FUN_0c6ec224();
              (**(code **)(iVar7 + 8))(iVar5);
              FUN_0c8a2068(iVar5);
            }
            func_0x0c596ba8(piVar3,0);
            goto SUB_0c596b38;
          }
          piRam20109a94 = (int *)0x0;
          FUN_0c6ec5d8(piVar2,1);
          iVar5 = FUN_0c6ec410();
          if (iVar5 != 0) goto LAB_0c6ed850;
          FUN_0c6ec89c(0,0,piVar10);
        }
        else {
          FUN_0ca4ef40(6,0,0x2cc760a8,0x2cc0608c);
        }
      }
    }
    else {
      iVar5 = FUN_0c6ec224();
      iVar5 = (**(code **)(iVar5 + 0x24))(piVar2[0x1a]);
      if (iVar5 == 0) goto LAB_0c6ed1cc;
      iVar5 = norflash_calib_seq_pattern_valid_4();
      if ((iVar5 == 2) &&
         (iVar5 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc75e80,0x2cc75e6c,0), iVar5 != 0)) {
        bVar12 = true;
        goto LAB_0c6ed7ba;
      }
LAB_0c6ed706:
      FUN_0ca4ef40(6,0,0x2cc76080,0x2cc0608c);
    }
LAB_0c6ed27a:
    for (iVar5 = func_0x0c597308(piVar10); iVar5 != 0; iVar5 = func_0x0c597628(piVar10,iVar5)) {
      FUN_0c8a2068(iVar5);
    }
    func_0x0c596ba8(piVar10,0);
    piVar3 = piVar10;
    goto SUB_0c596b38;
  default:
    piVar2 = (int *)FUN_0ca4ef40(6,0,0x2cc761e8,0x2cc0608c);
  }
  return piVar2;
LAB_0c6ed768:
  if (piRam20109a8c == (int *)0x0) {
    FUN_0ca4ef40(6,0,0x2cc75ed4,0x2cc0608c);
  }
  else {
    FUN_0c6ec4d0(piRam20109a8c,piVar2);
    func_0x0c596e18(&uStack_50,0,0x28);
    uStack_50 = 1;
    piStack_48 = piVar2;
    uStack_2f = FUN_0c6e7e3c();
    FUN_0c6ee7cc(3,&uStack_50);
  }
  goto LAB_0c6ed27a;
LAB_0c6ed80c:
  if (piRam20109a8c != (int *)0x0) {
    FUN_0c6ec4d0(piRam20109a8c,piVar10);
    func_0x0c596e18(&uStack_50,0,0x28);
    piStack_48 = piVar10;
LAB_0c6ed830:
    uStack_50 = 1;
    bStack_30 = bVar13;
    uStack_2f = FUN_0c6e7e3c();
    piVar3 = (int *)FUN_0c6ee7cc(3,&uStack_50);
    return piVar3;
  }
LAB_0c6eddc2:
  piVar3 = (int *)FUN_0ca4ef40(6,0,0x2cc75ed4,0x2cc0608c);
  return piVar3;
}


