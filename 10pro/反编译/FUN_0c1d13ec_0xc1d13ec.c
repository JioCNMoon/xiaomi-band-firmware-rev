// FUN_0c1d13ec @ 0xc1d13ec  (thumb)

void FUN_0c1d13ec(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint auStack_2c [2];
  
  iVar3 = *(int *)(param_1 + 0x40);
  piVar5 = *(int **)(iVar3 + 0x130);
  if (piVar5 != (int *)0x0) {
    iVar3 = 0;
    do {
      while( true ) {
        if (piVar5[7] != 0) {
          if (param_2 == 0) {
            iVar3 = *(int *)(param_1 + 0x40);
            iVar4 = iVar3 + 0x100;
            if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c21a21c(iVar4,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c21a158(iVar4,auStack_2c);
              *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
            FUN_0c21a21c(iVar4,6);
          }
          iVar3 = *(int *)(param_1 + 0x40);
          iVar4 = iVar3 + 0x100;
          if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
            FUN_0c21a21c(iVar4,0xc0);
            auStack_2c[0] = *(uint *)(param_1 + 4);
            FUN_0c21a158(iVar4,auStack_2c);
            *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
          }
          *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
          FUN_0c21a21c(iVar4,0x84);
          iVar3 = *(int *)(param_1 + 0x40);
          iVar4 = iVar3 + 0x100;
          if (*(char *)(iVar3 + 0x6c) == '\x03') {
            if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c21a21c(iVar4,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c21a158(iVar4,auStack_2c);
              *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
            FUN_0c21a21c(iVar4,0xe);
            iVar3 = *(int *)(param_1 + 0x40);
            iVar4 = iVar3 + 0x100;
            if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c21a21c(iVar4,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c21a158(iVar4,auStack_2c,4);
              *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
            FUN_0c21a21c(iVar4,0xe);
            iVar3 = *(int *)(param_1 + 0x40);
            iVar4 = iVar3 + 0x100;
            if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c21a21c(iVar4,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c21a158(iVar4,auStack_2c,4);
              *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
            FUN_0c21a21c(iVar4,0x42);
            auStack_2c[0] = 6;
            FUN_0c21a158(*(int *)(param_1 + 0x40) + 0x100,auStack_2c,4);
            iVar3 = *(int *)(param_1 + 0x40);
            iVar4 = iVar3 + 0x100;
            if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c21a21c(iVar4,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c21a158(iVar4,auStack_2c,4);
              *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
            FUN_0c21a21c(iVar4,0x11);
            iVar3 = *(int *)(param_1 + 0x40);
            iVar4 = iVar3 + 0x100;
            if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c21a21c(iVar4,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c21a158(iVar4,auStack_2c,4);
              *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
            FUN_0c21a21c(iVar4,0xb0);
            uVar2 = FUN_0c1d0f88(param_1,0x6a);
            iVar3 = *(int *)(param_1 + 0x40);
            iVar4 = iVar3 + 0x100;
            if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c21a21c(iVar4,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c21a158(iVar4,auStack_2c,4);
              *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
            FUN_0c21a21c(iVar4,0x24);
            auStack_2c[0] = auStack_2c[0] & 0xffff0000;
            FUN_0c21a158(*(int *)(param_1 + 0x40) + 0x100,auStack_2c,2);
            iVar3 = *(int *)(param_1 + 0x40);
            iVar4 = iVar3 + 0x100;
            if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c21a21c(iVar4,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c21a158(iVar4,auStack_2c,4);
              *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
            FUN_0c21a21c(iVar4,0x81);
            iVar3 = *(int *)(param_1 + 0x40);
            iVar4 = iVar3 + 0x100;
            if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c21a21c(iVar4,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c21a158(iVar4,auStack_2c,4);
              *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
            FUN_0c21a21c(iVar4,0x8b);
            uVar1 = FUN_0c1d0f88(param_1,0x6b);
            FUN_0c1b58cc(param_1,uVar2);
            iVar3 = *(int *)(param_1 + 0x40);
            iVar4 = iVar3 + 0x100;
            if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c21a21c(iVar4,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c21a158(iVar4,auStack_2c,4);
              *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
            FUN_0c21a21c(iVar4,0xe);
            FUN_0c1b58cc(param_1,uVar1);
            iVar3 = *(int *)(param_1 + 0x40);
            iVar4 = iVar3 + 0x100;
            if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c21a21c(iVar4,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c21a158(iVar4,auStack_2c,4);
              *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
            FUN_0c21a21c(iVar4,0xe);
          }
          else {
            if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c21a21c(iVar4,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c21a158(iVar4,auStack_2c);
              *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
            FUN_0c21a21c(iVar4,0x83);
          }
          iVar3 = -3;
          param_2 = 1;
        }
        iVar3 = iVar3 + piVar5[4];
        if (piVar5[5] == -1) break;
        if (iVar3 != 0) {
          uVar6 = param_2 + 0xeU & 0xff;
          do {
            while( true ) {
              iVar4 = *(int *)(param_1 + 0x40);
              iVar7 = iVar4 + 0x100;
              if (*(int *)(iVar4 + 0x11c) == *(int *)(param_1 + 4)) break;
              FUN_0c21a21c(iVar7,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c21a158(iVar7,auStack_2c);
              uVar2 = *(undefined4 *)(param_1 + 4);
              *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
              *(undefined4 *)(iVar4 + 0x11c) = uVar2;
              FUN_0c21a21c(iVar7,uVar6);
              iVar3 = iVar3 + -1;
              if (iVar3 == 0) goto LAB_0c1d14dc;
            }
            *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
            FUN_0c21a21c(iVar7,uVar6);
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
LAB_0c1d14dc:
        if (param_2 == 0) {
          iVar3 = *(int *)(param_1 + 0x40);
          iVar4 = iVar3 + 0x100;
          if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
            FUN_0c21a21c(iVar4,0xc0);
            auStack_2c[0] = *(uint *)(param_1 + 4);
            FUN_0c21a158(iVar4,auStack_2c);
            *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
          }
          *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
          FUN_0c21a21c(iVar4,6);
        }
        FUN_0c1d12ac(param_1,0x6d,piVar5[5]);
        piVar5 = (int *)*piVar5;
        iVar3 = 0;
        param_2 = 1;
        if (piVar5 == (int *)0x0) goto LAB_0c1d1500;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
LAB_0c1d1500:
    iVar3 = *(int *)(param_1 + 0x40);
  }
  if (*(int *)(iVar3 + 0x60) != 0) {
    if (param_2 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar4 = iVar3 + 0x100;
      if (*(int *)(param_1 + 4) != *(int *)(iVar3 + 0x11c)) {
        FUN_0c21a21c(iVar4,0xc0);
        auStack_2c[0] = *(uint *)(param_1 + 4);
        FUN_0c21a158(iVar4,auStack_2c);
        *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
      }
      *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
      FUN_0c21a21c(iVar4,0x2a);
      uVar2 = FUN_0c1d0f88(param_1,0x69);
      iVar3 = *(int *)(param_1 + 0x40);
      iVar4 = iVar3 + 0x100;
      if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
        FUN_0c21a21c(iVar4,0xc0);
        auStack_2c[0] = *(uint *)(param_1 + 4);
        FUN_0c21a158(iVar4,auStack_2c,4);
        *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
      }
      *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
      FUN_0c21a21c(iVar4,0xe);
      iVar3 = *(int *)(param_1 + 0x40);
    }
    iVar4 = iVar3 + 0x100;
    if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
      FUN_0c21a21c(iVar4,0xc0);
      auStack_2c[0] = *(uint *)(param_1 + 4);
      FUN_0c21a158(iVar4,auStack_2c,4);
      *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
    }
    *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
    FUN_0c21a21c(iVar4,0xb6);
    auStack_2c[0] = 8;
    FUN_0c21a158(*(int *)(param_1 + 0x40) + 0x100,auStack_2c,4);
    auStack_2c[0] = auStack_2c[0] & 0xffff0000;
    FUN_0c21a158(*(int *)(param_1 + 0x40) + 0x100,auStack_2c,2);
    FUN_0c1b58cc(param_1,uVar2);
    iVar3 = *(int *)(param_1 + 0x40);
    iVar4 = iVar3 + 0x100;
    if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
      FUN_0c21a21c(iVar4,0xc0);
      auStack_2c[0] = *(uint *)(param_1 + 4);
      FUN_0c21a158(iVar4,auStack_2c,4);
      *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
    }
    *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
    FUN_0c21a21c(iVar4,0x28);
    return;
  }
  if (*(char *)(iVar3 + 0x6c) != '\0') {
    if (param_2 == 0) {
      FUN_0c1b3f50(param_1,6);
      iVar3 = *(int *)(param_1 + 0x40);
    }
    else if (*(char *)(iVar3 + 0x6c) == '\x03') {
      FUN_0c1b3f50(param_1,0x8b);
      iVar3 = *(int *)(param_1 + 0x40);
    }
    iVar4 = iVar3 + 0x100;
    if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
      FUN_0c21a21c(iVar4,0xc0);
      auStack_2c[0] = *(uint *)(param_1 + 4);
      FUN_0c21a158(iVar4,auStack_2c);
      *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
    }
    *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
    FUN_0c21a21c(iVar4,0x2e);
    return;
  }
  iVar4 = iVar3 + 0x100;
  if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c21a21c(iVar4,0xc0);
    auStack_2c[0] = *(uint *)(param_1 + 4);
    FUN_0c21a158(iVar4,auStack_2c);
    *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
  FUN_0c21a21c(iVar4,0x29U - param_2 & 0xff);
  return;
}


