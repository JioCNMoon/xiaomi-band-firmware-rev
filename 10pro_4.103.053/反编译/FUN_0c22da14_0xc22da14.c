// FUN_0c22da14 @ 0xc22da14  (thumb)

undefined4 FUN_0c22da14(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint auStack_2c [2];
  
  iVar4 = *(int *)(param_1 + 0x40);
  piVar7 = *(int **)(iVar4 + 0x130);
  if (piVar7 != (int *)0x0) {
    iVar4 = 0;
    do {
      while( true ) {
        if (piVar7[7] != 0) {
          if (param_2 == 0) {
            iVar4 = *(int *)(param_1 + 0x40);
            iVar5 = iVar4 + 0x100;
            if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c276e3c(iVar5,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c276d7c(iVar5,auStack_2c);
              *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
            FUN_0c276e3c(iVar5,6);
          }
          iVar4 = *(int *)(param_1 + 0x40);
          iVar5 = iVar4 + 0x100;
          if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
            FUN_0c276e3c(iVar5,0xc0);
            auStack_2c[0] = *(uint *)(param_1 + 4);
            FUN_0c276d7c(iVar5,auStack_2c);
            *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
          }
          *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
          FUN_0c276e3c(iVar5,0x84);
          iVar4 = *(int *)(param_1 + 0x40);
          iVar5 = iVar4 + 0x100;
          if (*(char *)(iVar4 + 0x6c) == '\x03') {
            if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c276e3c(iVar5,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c276d7c(iVar5,auStack_2c);
              *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
            FUN_0c276e3c(iVar5,0xe);
            iVar4 = *(int *)(param_1 + 0x40);
            iVar5 = iVar4 + 0x100;
            if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c276e3c(iVar5,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c276d7c(iVar5,auStack_2c,4);
              *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
            FUN_0c276e3c(iVar5,0xe);
            iVar4 = *(int *)(param_1 + 0x40);
            iVar5 = iVar4 + 0x100;
            if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c276e3c(iVar5,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c276d7c(iVar5,auStack_2c,4);
              *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
            FUN_0c276e3c(iVar5,0x42);
            auStack_2c[0] = 6;
            FUN_0c276d7c(*(int *)(param_1 + 0x40) + 0x100,auStack_2c,4);
            iVar4 = *(int *)(param_1 + 0x40);
            iVar5 = iVar4 + 0x100;
            if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c276e3c(iVar5,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c276d7c(iVar5,auStack_2c,4);
              *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
            FUN_0c276e3c(iVar5,0x11);
            iVar4 = *(int *)(param_1 + 0x40);
            iVar5 = iVar4 + 0x100;
            if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c276e3c(iVar5,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c276d7c(iVar5,auStack_2c,4);
              *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
            FUN_0c276e3c(iVar5,0xb0);
            uVar2 = FUN_0c22d5b0(param_1,0x6a);
            iVar4 = *(int *)(param_1 + 0x40);
            iVar5 = iVar4 + 0x100;
            if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c276e3c(iVar5,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c276d7c(iVar5,auStack_2c,4);
              *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
            FUN_0c276e3c(iVar5,0x24);
            auStack_2c[0] = auStack_2c[0] & 0xffff0000;
            FUN_0c276d7c(*(int *)(param_1 + 0x40) + 0x100,auStack_2c,2);
            iVar4 = *(int *)(param_1 + 0x40);
            iVar5 = iVar4 + 0x100;
            if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c276e3c(iVar5,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c276d7c(iVar5,auStack_2c,4);
              *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
            FUN_0c276e3c(iVar5,0x81);
            iVar4 = *(int *)(param_1 + 0x40);
            iVar5 = iVar4 + 0x100;
            if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c276e3c(iVar5,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c276d7c(iVar5,auStack_2c,4);
              *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
            FUN_0c276e3c(iVar5,0x8b);
            uVar1 = FUN_0c22d5b0(param_1,0x6b);
            FUN_0c211f18(param_1,uVar2);
            iVar4 = *(int *)(param_1 + 0x40);
            iVar5 = iVar4 + 0x100;
            if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c276e3c(iVar5,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c276d7c(iVar5,auStack_2c,4);
              *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
            FUN_0c276e3c(iVar5,0xe);
            FUN_0c211f18(param_1,uVar1);
            iVar4 = *(int *)(param_1 + 0x40);
            iVar5 = iVar4 + 0x100;
            if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c276e3c(iVar5,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c276d7c(iVar5,auStack_2c,4);
              *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
            FUN_0c276e3c(iVar5,0xe);
          }
          else {
            if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
              FUN_0c276e3c(iVar5,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c276d7c(iVar5,auStack_2c);
              *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
            }
            *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
            FUN_0c276e3c(iVar5,0x83);
          }
          iVar4 = -3;
          param_2 = 1;
        }
        iVar4 = iVar4 + piVar7[4];
        if (piVar7[5] == -1) break;
        if (iVar4 != 0) {
          uVar8 = param_2 + 0xeU & 0xff;
          do {
            while( true ) {
              iVar5 = *(int *)(param_1 + 0x40);
              iVar9 = iVar5 + 0x100;
              if (*(int *)(iVar5 + 0x11c) == *(int *)(param_1 + 4)) break;
              FUN_0c276e3c(iVar9,0xc0);
              auStack_2c[0] = *(uint *)(param_1 + 4);
              FUN_0c276d7c(iVar9,auStack_2c);
              uVar2 = *(undefined4 *)(param_1 + 4);
              *(undefined4 *)(iVar5 + 0x118) = *(undefined4 *)(iVar5 + 0x104);
              *(undefined4 *)(iVar5 + 0x11c) = uVar2;
              FUN_0c276e3c(iVar9,uVar8);
              iVar4 = iVar4 + -1;
              if (iVar4 == 0) goto LAB_0c22db04;
            }
            *(undefined4 *)(iVar5 + 0x118) = *(undefined4 *)(iVar5 + 0x104);
            FUN_0c276e3c(iVar9,uVar8);
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
LAB_0c22db04:
        if (param_2 == 0) {
          iVar4 = *(int *)(param_1 + 0x40);
          iVar5 = iVar4 + 0x100;
          if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
            FUN_0c276e3c(iVar5,0xc0);
            auStack_2c[0] = *(uint *)(param_1 + 4);
            FUN_0c276d7c(iVar5,auStack_2c);
            *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
          }
          *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
          FUN_0c276e3c(iVar5,6);
        }
        FUN_0c22d8d4(param_1,0x6d,piVar7[5]);
        piVar7 = (int *)*piVar7;
        iVar4 = 0;
        param_2 = 1;
        if (piVar7 == (int *)0x0) goto LAB_0c22db28;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
LAB_0c22db28:
    iVar4 = *(int *)(param_1 + 0x40);
  }
  if (*(int *)(iVar4 + 0x60) == 0) {
    if (*(char *)(iVar4 + 0x6c) == '\0') {
      cVar3 = ')' - (char)param_2;
      piVar7 = (int *)(iVar4 + 0x100);
      if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
        FUN_0c276e3c(piVar7,0xc0);
        auStack_2c[0] = *(uint *)(param_1 + 4);
        FUN_0c276d7c(piVar7,auStack_2c);
        *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
      }
      uVar2 = *(undefined4 *)(iVar4 + 0x104);
    }
    else {
      if (param_2 == 0) {
        FUN_0c210694(param_1,6);
        iVar4 = *(int *)(param_1 + 0x40);
      }
      else if (*(char *)(iVar4 + 0x6c) == '\x03') {
        FUN_0c210694(param_1,0x8b);
        iVar4 = *(int *)(param_1 + 0x40);
      }
      piVar7 = (int *)(iVar4 + 0x100);
      if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
        FUN_0c276e3c(piVar7,0xc0);
        auStack_2c[0] = *(uint *)(param_1 + 4);
        FUN_0c276d7c(piVar7,auStack_2c);
        *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
      }
      cVar3 = '.';
      uVar2 = *(undefined4 *)(iVar4 + 0x104);
    }
    *(undefined4 *)(iVar4 + 0x118) = uVar2;
  }
  else {
    if (param_2 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar5 = iVar4 + 0x100;
      if (*(int *)(param_1 + 4) != *(int *)(iVar4 + 0x11c)) {
        FUN_0c276e3c(iVar5,0xc0);
        auStack_2c[0] = *(uint *)(param_1 + 4);
        FUN_0c276d7c(iVar5,auStack_2c);
        *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
      }
      *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
      FUN_0c276e3c(iVar5,0x2a);
      uVar2 = FUN_0c22d5b0(param_1,0x69);
      iVar4 = *(int *)(param_1 + 0x40);
      iVar5 = iVar4 + 0x100;
      if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
        FUN_0c276e3c(iVar5,0xc0);
        auStack_2c[0] = *(uint *)(param_1 + 4);
        FUN_0c276d7c(iVar5,auStack_2c,4);
        *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
      }
      *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
      FUN_0c276e3c(iVar5,0xe);
      iVar4 = *(int *)(param_1 + 0x40);
    }
    iVar5 = iVar4 + 0x100;
    if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
      FUN_0c276e3c(iVar5,0xc0);
      auStack_2c[0] = *(uint *)(param_1 + 4);
      FUN_0c276d7c(iVar5,auStack_2c,4);
      *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
    }
    *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
    FUN_0c276e3c(iVar5,0xb6);
    auStack_2c[0] = 8;
    FUN_0c276d7c(*(int *)(param_1 + 0x40) + 0x100,auStack_2c,4);
    auStack_2c[0] = auStack_2c[0] & 0xffff0000;
    FUN_0c276d7c(*(int *)(param_1 + 0x40) + 0x100,auStack_2c,2);
    FUN_0c211f18(param_1,uVar2);
    iVar4 = *(int *)(param_1 + 0x40);
    piVar7 = (int *)(iVar4 + 0x100);
    if (*(int *)(iVar4 + 0x11c) != *(int *)(param_1 + 4)) {
      FUN_0c276e3c(piVar7,0xc0);
      auStack_2c[0] = *(uint *)(param_1 + 4);
      FUN_0c276d7c(piVar7,auStack_2c,4);
      *(undefined4 *)(iVar4 + 0x11c) = *(undefined4 *)(param_1 + 4);
    }
    cVar3 = '(';
    *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
  }
  iVar4 = piVar7[1];
  uVar8 = iVar4 + 1;
  if ((uint)piVar7[2] < uVar8) {
    if (piVar7[3] == 0) {
      uVar6 = (uint)(piVar7[2] * 3) >> 1;
      if (uVar6 < uVar8) {
        uVar6 = uVar8;
      }
      iVar5 = (*(code *)piVar7[4])(piVar7[5],*piVar7,uVar6);
      if (iVar5 != 0) {
        iVar4 = piVar7[1];
        *piVar7 = iVar5;
        piVar7[2] = uVar6;
        goto LAB_0c276e50;
      }
      piVar7[3] = 1;
    }
    return 0xffffffff;
  }
  iVar5 = *piVar7;
LAB_0c276e50:
  *(char *)(iVar5 + iVar4) = cVar3;
  piVar7[1] = piVar7[1] + 1;
  return 0;
}


