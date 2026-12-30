// FUN_0c42391c @ 0xc42391c  (thumb)

int FUN_0c42391c(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  uint uVar3;
  int unaff_r7;
  int iVar4;
  int iVar5;
  uint unaff_r10;
  
  FUN_0c130d20();
  if (unaff_r10 < 8) {
    FUN_0c141fe0();
    uVar2 = unaff_r10 * 0x15180;
    uVar3 = uVar2 + *(uint *)(unaff_r7 + 0x18);
    iVar4 = *(int *)(unaff_r7 + 0x1c) +
            ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,*(uint *)(unaff_r7 + 0x18));
    *(uint *)(unaff_r7 + 0x80) = uVar3;
    *(int *)(unaff_r7 + 0x84) = iVar4;
    FUN_0c1349ac(unaff_r7 + 0x80,unaff_r7 + 0x28);
    iVar1 = func_0x0c4c8c50(0x200cf55c);
    if (iVar1 == 0) {
      *(undefined4 *)(unaff_r7 + 8) = 0;
    }
    else {
      iVar5 = *(int *)(unaff_r7 + 0xc);
      do {
        if (((*(char *)(iVar1 + 0x14) != '\0') &&
            ((int)(uint)(uVar3 < *(uint *)(iVar1 + 0xc)) <= iVar4)) &&
           (iVar4 < (int)(uint)(uVar3 < *(uint *)(iVar1 + 0x10)))) {
          if (iVar5 == unaff_r4) {
            return iVar1;
          }
          unaff_r4 = unaff_r4 + 1;
        }
        iVar1 = func_0x0c4c84f8(0x200cf55c);
      } while (iVar1 != 0);
      *(int *)(unaff_r7 + 8) = unaff_r4;
    }
    iVar1 = func_0x0c4c8c50(0x200cf55c);
    if (iVar1 != 0) {
      *(uint *)(unaff_r7 + 4) = unaff_r10;
      iVar5 = *(int *)(unaff_r7 + 8);
      do {
        while( true ) {
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
          *(undefined4 *)(unaff_r7 + 0x14) = 0;
          FUN_0c1349ac(unaff_r7 + 0x10,unaff_r7 + 0x54);
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
          *(undefined4 *)(unaff_r7 + 0x14) = 0;
          FUN_0c1349ac(unaff_r7 + 0x10,unaff_r7 + 0x80);
          if (((*(int *)(unaff_r7 + 0x60) != *(int *)(unaff_r7 + 0x34)) ||
              (*(int *)(unaff_r7 + 100) != *(int *)(unaff_r7 + 0x38))) ||
             (*(int *)(unaff_r7 + 0x68) != *(int *)(unaff_r7 + 0x3c))) break;
          iVar1 = func_0x0c4c84f8(0x200cf55c,iVar1);
          if (iVar1 == 0) goto LAB_0c423a40;
        }
        if ((-iVar4 < (int)(uint)(*(uint *)(iVar1 + 0xc) < uVar3)) &&
           ((((*(int *)(unaff_r7 + 0x34) != *(int *)(unaff_r7 + 0x8c) ||
              (*(int *)(unaff_r7 + 0x90) != *(int *)(unaff_r7 + 0x38))) ||
             (*(int *)(unaff_r7 + 0x94) != *(int *)(unaff_r7 + 0x3c))) &&
            ((iVar4 < (int)(uint)(uVar3 < *(uint *)(iVar1 + 0x10)) &&
             (*(char *)(iVar1 + 0x14) == '\0')))))) {
          if (*(int *)(unaff_r7 + 0xc) == iVar5) {
            return iVar1;
          }
          iVar5 = iVar5 + 1;
        }
        iVar1 = func_0x0c4c84f8(0x200cf55c,iVar1);
      } while (iVar1 != 0);
LAB_0c423a40:
      unaff_r10 = *(uint *)(unaff_r7 + 4);
      *(int *)(unaff_r7 + 8) = iVar5;
    }
    iVar1 = func_0x0c4c8c50(0x200cf55c);
    if (iVar1 != 0) {
      do {
        while( true ) {
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
          *(undefined4 *)(unaff_r7 + 0x14) = 0;
          FUN_0c1349ac(unaff_r7 + 0x10,unaff_r7 + 0x54);
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
          *(undefined4 *)(unaff_r7 + 0x14) = 0;
          FUN_0c1349ac(unaff_r7 + 0x10,unaff_r7 + 0x80);
          if (((*(int *)(unaff_r7 + 0x60) != *(int *)(unaff_r7 + 0x34)) ||
              (*(int *)(unaff_r7 + 100) != *(int *)(unaff_r7 + 0x38))) ||
             (*(int *)(unaff_r7 + 0x68) != *(int *)(unaff_r7 + 0x3c))) break;
          iVar1 = func_0x0c4c84f8(0x200cf55c,iVar1);
          if (iVar1 == 0) goto LAB_0c423acc;
        }
        if ((((-iVar4 < (int)(uint)(*(uint *)(iVar1 + 0xc) < uVar3)) &&
             (*(int *)(unaff_r7 + 0x34) == *(int *)(unaff_r7 + 0x8c))) &&
            ((*(int *)(unaff_r7 + 0x90) == *(int *)(unaff_r7 + 0x38) &&
             ((*(int *)(unaff_r7 + 0x94) == *(int *)(unaff_r7 + 0x3c) &&
              (*(char *)(iVar1 + 0x14) == '\0')))))) &&
           ((*(int *)(unaff_r7 + 0x88) != 0 || *(int *)(unaff_r7 + 0x84) != 0) ||
            *(int *)(unaff_r7 + 0x80) != 0)) {
          if (*(int *)(unaff_r7 + 0xc) == *(int *)(unaff_r7 + 8)) {
            return iVar1;
          }
          *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
        }
        iVar1 = func_0x0c4c84f8(0x200cf55c,iVar1);
      } while (iVar1 != 0);
    }
LAB_0c423acc:
    if (unaff_r10 == 0) {
      iVar1 = func_0x0c4c8c50(0x200cf55c);
      if (iVar1 != 0) {
        do {
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
          *(undefined4 *)(unaff_r7 + 0x14) = 0;
          FUN_0c1349ac(unaff_r7 + 0x10,unaff_r7 + 0x54);
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
          *(undefined4 *)(unaff_r7 + 0x14) = 0;
          FUN_0c1349ac(unaff_r7 + 0x10,unaff_r7 + 0x80);
          if (((((*(int *)(unaff_r7 + 0x60) == *(int *)(unaff_r7 + 0x34)) &&
                (*(int *)(unaff_r7 + 100) == *(int *)(unaff_r7 + 0x38))) &&
               (*(int *)(unaff_r7 + 0x68) == *(int *)(unaff_r7 + 0x3c))) &&
              ((*(int *)(unaff_r7 + 0x60) == *(int *)(unaff_r7 + 0x8c) &&
               (*(int *)(unaff_r7 + 100) == *(int *)(unaff_r7 + 0x90))))) &&
             ((*(int *)(unaff_r7 + 0x68) == *(int *)(unaff_r7 + 0x94) &&
              (iVar4 < (int)(uint)(uVar3 < *(uint *)(iVar1 + 0x10)))))) {
            if (*(int *)(unaff_r7 + 0xc) == *(int *)(unaff_r7 + 8)) {
              return iVar1;
            }
            *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
          }
          iVar1 = func_0x0c4c84f8(0x200cf55c,iVar1);
        } while (iVar1 != 0);
      }
    }
    else {
      iVar1 = func_0x0c4c8c50(0x200cf55c);
      if (iVar1 != 0) {
        *(uint *)(unaff_r7 + 4) = uVar3;
        do {
          FUN_0c130d20(6,0x2cb92df0,0x2cb9406c,0x2cd1d914);
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
          *(undefined4 *)(unaff_r7 + 0x14) = 0;
          FUN_0c1349ac(unaff_r7 + 0x10,unaff_r7 + 0x54);
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
          *(undefined4 *)(unaff_r7 + 0x14) = 0;
          FUN_0c1349ac(unaff_r7 + 0x10,unaff_r7 + 0x80);
          if (((*(int *)(unaff_r7 + 0x60) == *(int *)(unaff_r7 + 0x34)) &&
              (*(int *)(unaff_r7 + 100) == *(int *)(unaff_r7 + 0x38))) &&
             ((*(int *)(unaff_r7 + 0x68) == *(int *)(unaff_r7 + 0x3c) &&
              (((*(int *)(unaff_r7 + 0x60) == *(int *)(unaff_r7 + 0x8c) &&
                (*(int *)(unaff_r7 + 100) == *(int *)(unaff_r7 + 0x90))) &&
               (*(int *)(unaff_r7 + 0x68) == *(int *)(unaff_r7 + 0x94))))))) {
            if (*(int *)(unaff_r7 + 0xc) == *(int *)(unaff_r7 + 8)) {
              return iVar1;
            }
            *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
          }
          iVar1 = func_0x0c4c84f8(0x200cf55c,iVar1);
        } while (iVar1 != 0);
        uVar3 = *(uint *)(unaff_r7 + 4);
      }
    }
    iVar1 = func_0x0c4c8c50(0x200cf55c);
    if (iVar1 != 0) {
      do {
        while( true ) {
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
          *(undefined4 *)(unaff_r7 + 0x14) = 0;
          FUN_0c1349ac(unaff_r7 + 0x10,unaff_r7 + 0x54);
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
          *(undefined4 *)(unaff_r7 + 0x14) = 0;
          FUN_0c1349ac(unaff_r7 + 0x10,unaff_r7 + 0x80);
          if (((((*(int *)(unaff_r7 + 0x60) == *(int *)(unaff_r7 + 0x34)) &&
                (*(int *)(unaff_r7 + 100) == *(int *)(unaff_r7 + 0x38))) &&
               (*(int *)(unaff_r7 + 0x68) == *(int *)(unaff_r7 + 0x3c))) &&
              (((*(int *)(unaff_r7 + 0x60) != *(int *)(unaff_r7 + 0x8c) ||
                (*(int *)(unaff_r7 + 100) != *(int *)(unaff_r7 + 0x90))) ||
               (*(int *)(unaff_r7 + 0x68) != *(int *)(unaff_r7 + 0x94))))) &&
             ((iVar4 < (int)(uint)(uVar3 < *(uint *)(iVar1 + 0x10)) &&
              (*(char *)(iVar1 + 0x14) == '\0')))) break;
          iVar1 = func_0x0c4c84f8(0x200cf55c,iVar1);
          if (iVar1 == 0) goto LAB_0c423d28;
        }
        if (*(int *)(unaff_r7 + 0xc) == *(int *)(unaff_r7 + 8)) {
          return iVar1;
        }
        *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
        iVar1 = func_0x0c4c84f8(0x200cf55c,iVar1);
      } while (iVar1 != 0);
    }
LAB_0c423d28:
    FUN_0c130d20(3,0x2cb92e0c,0x2cb9406c,0x2cd1d914);
  }
  else {
    FUN_0c130d20(3,0x2cb92d64,0x2cb9406c,0x2cd1d914);
  }
  return 0x2010eb30;
}


