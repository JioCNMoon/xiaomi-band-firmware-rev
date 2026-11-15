/* denied @ 0xc07e024 */

/* WARNING: Removing unreachable block (ram,0x0c07df58) */

undefined4 denied(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *unaff_r4;
  undefined4 uVar7;
  int *unaff_r5;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  
  do {
    if (*(char *)((int)unaff_r5 + 4) == '\x06') {
      piVar6 = *(int **)(*(int *)((int)unaff_r5 + 0x70) + 0x1c);
      if (*piVar6 != 0) {
        uVar5 = (uint)*(ushort *)(*piVar6 + 8);
        uVar5 = (piVar6[4] - piVar6[2]) * uVar5 + uVar5;
        if (uVar5 < 0x400) {
          uVar5 = 1;
        }
        else {
          uVar5 = uVar5 >> 10;
        }
        *(uint *)(iRam0c07e074 + 0x134) = *(int *)(iRam0c07e074 + 0x134) - uVar5;
        func_0x0c07ee58(*piVar6);
        *piVar6 = 0;
      }
      if (unaff_r10 != 0) {
        piVar2 = *(int **)(unaff_r10 + 0x2a8);
        do {
          piVar1 = piVar2;
          if (piVar1 == (int *)0x0) goto code_r0x0c07dfec;
          piVar2 = (int *)piVar1[0x1b];
        } while ((int *)piVar1[0x1b] != piVar6);
        piVar1[0x1b] = piVar6[0x1b];
code_r0x0c07dfec:
        if (*(code **)(unaff_r10 + 0x2b0) != (code *)0x0) {
          (**(code **)(unaff_r10 + 0x2b0))();
        }
        func_0x0c0adb38(piVar6);
      }
    }
    iVar3 = func_0x0c080328(unaff_r5);
    if ((iVar3 != 0) && ((int)((uint)*(byte *)(iVar3 + 0x5c) << 0x19) < 0)) {
      func_0x0c0adb38(*(undefined4 *)(iVar3 + 0x1c));
      *(undefined4 *)(iVar3 + 0x1c) = 0;
    }
    if (((*(char *)((int)unaff_r5 + 4) == '\x05') &&
        (iVar3 = *(int *)((int)unaff_r5 + 0x70), (int)((uint)*(byte *)(iVar3 + 0x4d) << 0x19) < 0))
       && (iVar4 = func_0x0c07fca8(*(undefined4 *)(iVar3 + 0x1c)), iVar4 == 1)) {
      func_0x0c0adb38(*(undefined4 *)(iVar3 + 0x1c));
      *(undefined4 *)(iVar3 + 0x1c) = 0;
    }
    func_0x0c0adb38(unaff_r5);
    iVar3 = iRam0c07e074;
    unaff_r5 = unaff_r9;
    do {
      unaff_r9 = unaff_r5;
      unaff_r5 = unaff_r4;
      if (unaff_r5 == (int *)0x0) {
        if (((*(int *)(unaff_r8 + 0x68) != 0) && (*(char *)(unaff_r8 + 0x70) != '\0')) &&
           (*(int *)(unaff_r8 + 100) == 0)) {
          piVar6 = *(int **)(*(int *)(unaff_r8 + 0x68) + 100);
          while( true ) {
            if (piVar6 == (int *)0x0) {
              return 0;
            }
            if (((*(char *)(piVar6 + 1) == '\x06') && (piVar6[0x1b] == 0)) &&
               (*(int *)(piVar6[0x1c] + 0x1c) == unaff_r8)) break;
            piVar6 = (int *)*piVar6;
          }
          piVar6[0x1b] = 1;
          *(undefined4 *)(iVar3 + 0x138) = 1;
          return 0;
        }
        piVar6 = *(int **)(iRam0c07e074 + 0x130);
        if (piVar6 == (int *)0x0) {
          return 0;
        }
        uVar7 = 0;
        do {
          iVar3 = (*(code *)piVar6[4])(piVar6);
          piVar6 = (int *)*piVar6;
          if (-1 < iVar3) {
            uVar7 = 1;
          }
        } while (piVar6 != (int *)0x0);
        return uVar7;
      }
      unaff_r4 = (int *)*unaff_r5;
    } while (unaff_r5[0x1b] != 3);
    if (unaff_r9 == (int *)0x0) {
      *(int **)(unaff_r8 + 100) = unaff_r4;
    }
    else {
      *unaff_r9 = (int)unaff_r4;
    }
  } while( true );
}

