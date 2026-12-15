// FUN_0c6b0750 @ 0xc6b0750  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b07e6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b082c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b0686: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c88fc2e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c88fc58: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c88fc32) */
/* WARNING: Removing unreachable block (ram,0x0c6b068a) */
/* WARNING: Removing unreachable block (ram,0x0c6b06a4) */
/* WARNING: Removing unreachable block (ram,0x0c6b06aa) */
/* WARNING: Removing unreachable block (ram,0x0c6b06e2) */
/* WARNING: Removing unreachable block (ram,0x0c6b06ae) */
/* WARNING: Removing unreachable block (ram,0x0c6b07ea) */
/* WARNING: Removing unreachable block (ram,0x0c6b0802) */
/* WARNING: Removing unreachable block (ram,0x0c6b0904) */
/* WARNING: Removing unreachable block (ram,0x0c6b0914) */
/* WARNING: Removing unreachable block (ram,0x0c6b0808) */
/* WARNING: Removing unreachable block (ram,0x0c6b0810) */
/* WARNING: Removing unreachable block (ram,0x0c6b0820) */
/* WARNING: Removing unreachable block (ram,0x0c6b0826) */
/* WARNING: Removing unreachable block (ram,0x0c6b0830) */
/* WARNING: Removing unreachable block (ram,0x0c6b0834) */
/* WARNING: Removing unreachable block (ram,0x0c6b083a) */
/* WARNING: Removing unreachable block (ram,0x0c6b0938) */
/* WARNING: Removing unreachable block (ram,0x0c6b0840) */
/* WARNING: Removing unreachable block (ram,0x0c6b082a) */
/* WARNING: Removing unreachable block (ram,0x0c88fc5c) */
/* WARNING: Removing unreachable block (ram,0x0c6b06d0) */

void FUN_0c6b0750(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  
  iVar2 = func_0x0c595db0(param_2);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
  if (iVar3 == 0) {
    return;
  }
  piVar9 = *(int **)(iVar3 + 0x44);
  if (piVar9 == (int *)0x0) {
    return;
  }
  if (piVar9[0x11] == 0) {
    return;
  }
  iVar3 = FUN_0c899f14();
  if (iVar3 == 0) {
    return;
  }
  iVar2 = *(int *)(iVar2 + 8);
  if (iVar2 != 0) {
    if ((iVar2 == 0x1c) || (iVar2 == 0x25)) {
      if ((*(char *)((int)piVar9 + 6) != '\0') && (*(char *)((int)piVar9 + 5) == '\0')) {
        FUN_0c6b0628(piVar9);
      }
      iVar2 = piVar9[0x11];
      if (0 < *(int *)(iVar2 + 0x98)) {
        iVar3 = 0;
        do {
          iVar5 = func_0x0c596478(iVar2);
          if (iVar5 != 0) {
            iVar10 = 0;
            iVar4 = 0;
            while (iVar7 = func_0x0c597210(iVar2,iVar10), iVar7 != 0) {
              iVar6 = func_0x0c596168(iVar7,0x2cdfad60);
              iVar10 = iVar10 + 1;
              if (iVar6 != 0) {
                if (iVar3 == iVar4) {
                  iVar5 = *(int *)(iVar7 + 0x34);
                  if (((iVar5 != 0) && (*(int *)(iVar5 + 0x30) != 0)) &&
                     (*(int *)(iVar5 + 0xc) != 0)) {
                    iVar10 = func_0x0c597298();
                    if ((iVar10 == 0) || (iVar4 = func_0x0c596168(iVar10,0x2cdfad84), iVar4 == 0)) {
                      (**(code **)(iVar5 + 0xc))
                                (*(undefined4 *)(iVar5 + 0x30),*(undefined4 *)(iVar5 + 0x28));
                    }
                    else {
                      *(byte *)(iVar10 + 0xae) = *(byte *)(iVar10 + 0xae) | 2;
                      (**(code **)(iVar5 + 0xc))
                                (*(undefined4 *)(iVar5 + 0x30),*(undefined4 *)(iVar5 + 0x28));
                      *(byte *)(iVar10 + 0xae) = *(byte *)(iVar10 + 0xae) & 0xfd;
                    }
                  }
                  goto LAB_0c8953a8;
                }
                iVar4 = iVar4 + 1;
              }
              if (iVar5 == iVar10) break;
            }
          }
          func_0x0c596c78(3,0x2ccc21c8,0x565,0x2cdfaae0,0x2ccc52f0);
LAB_0c8953a8:
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar2 + 0x98));
      }
      if ((((int)((uint)*(byte *)(iVar2 + 0xad) << 0x1f) < 0) && (*(int *)(iVar2 + 0x88) != 0)) &&
         ((iVar3 = *(int *)(iVar2 + 0x84), iVar3 != -1 &&
          (((iVar5 = *(int *)(iVar2 + 0x90), iVar3 < iVar5 &&
            (iVar3 = *(int *)(*(int *)(iVar2 + 0x88) + iVar3 * 4), iVar3 != 0)) &&
           (*(int *)(iVar3 + 0x30) != 0)))))) {
        if (*(int *)(iVar3 + 0x2c) != 0) {
          func_0x0c596708(*(int *)(iVar3 + 0x2c),0xff,0);
          (*(code *)0x1c029345)(*(undefined4 *)(iVar3 + 0x2c),1);
          return;
        }
        if (0 < iVar5) {
          iVar10 = 0;
          do {
            iVar4 = *(int *)(*(int *)(iVar2 + 0x88) + iVar10 * 4);
            if (((iVar4 != 0) && (iVar3 != iVar4)) && (iVar4 = *(int *)(iVar4 + 0x2c), iVar4 != 0))
            {
              uVar8 = 1;
              goto SUB_0c596cf0;
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < iVar5);
        }
      }
      return;
    }
    if (iVar2 != 0x1d) {
      FUN_0ca4ef40(6,0,0x2cc68bd4,0x2cc68e54);
      if (0x100007 < iVar2) goto LAB_0c6b086c;
      if (iVar2 < 0x100006) {
        if (iVar2 < 0x26) {
          if ((iVar2 < 0x1c) || (-1 < (int)((0x287U >> (iVar2 - 0x1cU & 0xff)) << 0x1f))) {
LAB_0c6b086c:
            FUN_0ca4ef40(3,0,0x2cc68c0c,0x2cc68e54);
            return;
          }
        }
        else if (iVar2 != 0x100003) goto LAB_0c6b086c;
      }
      goto LAB_0c6b07a8;
    }
    if (*piVar9 != 0) {
      *(undefined1 *)(piVar9 + 3) = 1;
      (**(code **)(*piVar9 + 0x94))();
      *(undefined1 *)(piVar9 + 3) = 0;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc68bd4,0x2cc68e54);
LAB_0c6b07a8:
  iVar2 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
  if (((iVar2 != 0) && (piVar9 = *(int **)(iVar2 + 0x44), piVar9 != (int *)0x0)) &&
     (piVar9[0x11] != 0)) {
    if ((*(char *)((int)piVar9 + 6) != '\0') && (*(char *)((int)piVar9 + 5) == '\0')) {
      iVar2 = norflash_calib_seq_pattern_valid_4();
      if (iVar2 == 1) {
        FUN_0ca4ef40(6,0,0x2cc68af0,0x2cc68e54);
        *(undefined1 *)((int)piVar9 + 7) = 1;
        if (piVar9 == (int *)0x0) {
          return;
        }
        if ((*piVar9 == 0) || (piVar9[0x11] == 0)) {
          return;
        }
        piVar1 = (int *)(**(code **)(*piVar9 + 0x90))();
        if (piVar1 == (int *)0x0) {
          iVar2 = FUN_0c899f14(piVar9[0x11]);
          if (iVar2 == 3) {
            return;
          }
        }
        else {
          iVar2 = *piVar1;
          if (iVar2 < 1) {
            iVar2 = 1;
          }
          iVar3 = FUN_0c899f14(piVar9[0x11]);
          if (iVar3 == iVar2 + 2) {
            return;
          }
        }
        FUN_0ca4ef40(6,0,0x2cc68ba0,0x2cc68e54);
        FUN_0c895cec(piVar9[0x11]);
        uVar8 = 0x10;
        iVar4 = piVar9[0x11];
      }
      else {
        uVar8 = 0x10;
        iVar4 = piVar9[0x11];
        *(undefined1 *)((int)piVar9 + 7) = 0;
      }
SUB_0c596cf0:
      (*(code *)0x1c029299)(iVar4,uVar8);
      return;
    }
    *(undefined1 *)(piVar9 + 2) = 1;
    FUN_0ca4ef40(6,0,0x2cc68c50,0x2cc68e54);
  }
  return;
}


