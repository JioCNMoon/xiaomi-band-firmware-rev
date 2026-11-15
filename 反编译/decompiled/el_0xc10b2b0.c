/* el @ 0xc10b2b0 */

uint el(uint param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  int unaff_r4;
  int *piVar8;
  int *piVar9;
  uint unaff_r5;
  int iVar10;
  char *pcVar11;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r10;
  char *pcVar12;
  bool bVar13;
  undefined8 uVar14;
  int iStack_8c;
  
  piVar6 = (int *)((unaff_r10 - param_4) - (uint)(param_1 < param_3));
  if ((int)piVar6 < 0 !=
      (SBORROW4(unaff_r10,param_4) != SBORROW4(unaff_r10 - param_4,(uint)(param_1 < param_3)))) {
    unaff_r5 = param_1 - param_2;
  }
  if (unaff_r6[10] == 0) {
    if (param_1 != 0 || unaff_r5 != 0) {
      func_0x0c1241d4(uRam0c10b300,0x634);
      uVar14 = func_0x0c1241d4(uRam0c10b300,0x60a);
      iVar1 = (int)((ulonglong)uVar14 >> 0x20);
      if (((int)uVar14 == 0) || (iVar1 == 0)) {
        uVar7 = 0;
        func_0x0c1241d4(uRam0c10b330,0x874);
      }
      else {
        uVar7 = *(uint *)(iVar1 + 8);
        if (uVar7 != 0) {
          *(uint *)(iVar1 + 0xc) = (uint)*(ushort *)(uVar7 + 0x20);
          return 0;
        }
      }
      iVar1 = func_0x0c1241d4(uRam0c10b330,0x87a);
      if (*(int *)(iVar1 + 0x14) != 0) {
        if (unaff_r7 == 1) {
          bVar13 = CARRY4(uVar7,*(uint *)(iVar1 + 8));
          uVar7 = uVar7 + *(uint *)(iVar1 + 8);
          piVar6 = (int *)((int)piVar6 + *(int *)(iVar1 + 0xc) + (uint)bVar13);
        }
        else if (unaff_r7 == 2) {
          uVar2 = *(uint *)(*(int *)(iVar1 + 0x14) + 0x24);
          bVar13 = CARRY4(uVar2,uVar7);
          uVar7 = uVar2 + uVar7;
          piVar6 = (int *)((int)piVar6 + (uint)bVar13);
        }
        else if (unaff_r7 != 0) {
          return 0xffffffea;
        }
        *(uint *)(iVar1 + 8) = uVar7;
        *(int **)(iVar1 + 0xc) = piVar6;
        return uVar7;
      }
      uVar14 = func_0x0c1241d4(uRam0c10b380,0x694,0);
      iVar1 = (int)((ulonglong)uVar14 >> 0x20);
      iVar10 = *(int *)((int)uVar14 + 0x14);
      if ((((iVar10 != 0) && (piVar6 = *(int **)((int)uVar14 + 0x10), piVar6 != (int *)0x0)) &&
          (piVar6 = *(int **)(iVar1 + 0x14), piVar6 == (int *)0x0)) &&
         (piVar6 = *(int **)(iVar1 + 0x10), piVar6 != (int *)0x0)) {
        iVar3 = func_0x0c126ad4(iVar10);
        if (iVar3 < 0) {
          return 0;
        }
        *(char *)(iVar10 + 0x19) = *(char *)(iVar10 + 0x19) + '\x01';
        func_0x0c126bf4(iVar10);
        *(int *)(iVar1 + 0x14) = iVar10;
        return 0;
      }
      uVar14 = func_0x0c1241d4(uRam0c10b3c8,0x747,0);
      iVar1 = (int)((ulonglong)uVar14 >> 0x20);
      if (((int)uVar14 == 0) || (iVar1 == 0)) {
        func_0x0c1241d4(uRam0c10b410,0x80f,0);
      }
      else {
        iVar10 = *(int *)(iVar1 + 8);
        if (iVar10 != 0) {
          func_0x0c126ad4(iVar10);
          *(char *)(iVar10 + 0x19) = *(char *)(iVar10 + 0x19) + -1;
          func_0x0c126bf4(iVar10);
          func_0x0c13904c(iVar1);
          return 0;
        }
      }
      uVar14 = func_0x0c1241d4(uRam0c10b410,0x814,iVar10);
      iVar1 = (int)((ulonglong)uVar14 >> 0x20);
      if (iVar1 == 0) {
        func_0x0c1241d4(uRam0c10b488,0x772,0);
      }
      else {
        unaff_r6 = *(int **)((int)uVar14 + 0x14);
        if (unaff_r6 != (int *)0x0) {
          uVar7 = func_0x0c126ad4(unaff_r6);
          if (-1 < (int)uVar7) {
            func_0x0c4c89d4(iVar1,0,0x68);
            if ((char)unaff_r6[6] == '\x01') {
              *(undefined4 *)(iVar1 + 8) = 0x81ff;
              iVar10 = unaff_r6[9];
            }
            else {
              *(undefined4 *)(iVar1 + 8) = 0x41ff;
              iVar10 = (uint)*(ushort *)(unaff_r6 + 8) << 3;
            }
            *(int *)(iVar1 + 0x20) = iVar10;
            *(uint *)(iVar1 + 0x60) = iVar10 + 0x1ffU >> 9;
            *(undefined4 *)(iVar1 + 0x24) = 0;
            *(undefined2 *)(iVar1 + 0x58) = 0x200;
            *(undefined4 *)(iVar1 + 100) = 0;
            func_0x0c126bf4(unaff_r6);
            uVar7 = 0;
          }
          return uVar7;
        }
      }
      uVar14 = func_0x0c1241d4(uRam0c10b488,0x776);
      piVar8 = *(int **)((int)((ulonglong)uVar14 >> 0x20) + 100);
      if (((int)uVar14 == 0) && (unaff_r6 != (int *)0x0)) {
        piVar6 = (int *)func_0x0c139110(0x1c);
        if (piVar6 != (int *)0x0) {
          iVar1 = func_0x0c139110(0x28);
          if (iVar1 != 0) {
            *(undefined4 *)(iVar1 + 0x14) = 0;
            *(undefined2 *)(iVar1 + 0x18) = 0;
            *(undefined4 *)(iVar1 + 0x1c) = 0;
            *(undefined2 *)(iVar1 + 0x20) = 0;
            *(undefined4 *)(iVar1 + 0x24) = 0;
            func_0x0c126a2c();
            iVar10 = iRam0c10b4f0;
            *piVar6 = iVar1;
            piVar6[1] = iVar10;
            func_0x0c126a2c(piVar6 + 2);
            *unaff_r6 = (int)piVar6;
            return 0;
          }
          func_0x0c13904c(piVar6);
        }
        return 0xfffffff4;
      }
      pcVar5 = (char *)0x0;
      uVar14 = func_0x0c1241d4(uRam0c10b4f4,0x88d);
      pcVar12 = (char *)((ulonglong)uVar14 >> 0x20);
      iVar1 = *(int *)uVar14;
      if (pcVar5 == (char *)0x0) {
        if (piVar8 != (int *)0x0) {
          iStack_8c = 0;
code_r0x0c10b5d6:
          *piVar8 = iStack_8c;
        }
joined_r0x0c10b5dc:
        if (iVar1 != 0) {
code_r0x0c10b5f6:
          uVar7 = func_0x0c126ad4(iVar1);
          if ((int)uVar7 < 0) {
            return uVar7;
          }
          *(char *)(iVar1 + 0x19) = *(char *)(iVar1 + 0x19) + '\x01';
        }
        *piVar6 = iVar1;
        return 0;
      }
      pcVar4 = (char *)func_0x0c4c858c(pcVar12,0x2f,pcVar5);
      iStack_8c = iVar1;
      if (pcVar4 == (char *)0x0) goto code_r0x0c10b5a0;
code_r0x0c10b522:
      pcVar11 = pcVar4;
      pcVar5 = pcVar5 + -(int)(pcVar4 + (1 - (int)pcVar12));
      do {
        iVar1 = (int)pcVar11 - (int)pcVar12;
        if ((iVar1 == 0) ||
           ((iVar10 = iVar1 + -1, pcVar12[iVar10] == '/' && (iVar1 = iVar10, iVar10 == 0)))) {
          return 0xffffffea;
        }
        uVar7 = (uint)*(ushort *)(iStack_8c + 0x20);
        if (uVar7 == 0) {
          return 0xfffffffe;
        }
        uVar2 = 0;
        piVar9 = *(int **)(iStack_8c + 0x24);
        while( true ) {
          iVar3 = piVar9[1];
          iVar10 = func_0x0c130c9c(iVar3,pcVar12,iVar1);
          if ((iVar10 == 0) && (*(char *)(iVar3 + iVar1) == '\0')) break;
          uVar2 = uVar2 + 1;
          piVar9 = piVar9 + 2;
          if (uVar2 == uVar7) {
            return 0xfffffffe;
          }
        }
        if ((int)uVar7 <= (int)uVar2) {
          return 0xfffffffe;
        }
        iVar1 = *piVar9;
        if (*(char *)(iVar1 + 0x18) != '\0') {
          if ((pcVar5 != (char *)0x0) || (*pcVar11 == '/')) {
            return 0xffffffec;
          }
          if (piVar8 == (int *)0x0) goto code_r0x0c10b5f6;
code_r0x0c10b5c4:
          uVar7 = func_0x0c126ad4(iStack_8c);
          if ((int)uVar7 < 0) {
            return uVar7;
          }
          *(char *)(iStack_8c + 0x19) = *(char *)(iStack_8c + 0x19) + '\x01';
          goto code_r0x0c10b5d6;
        }
        pcVar12 = pcVar11 + 1;
        if (pcVar5 == (char *)0x0) {
          if (piVar8 != (int *)0x0) goto code_r0x0c10b5c4;
          goto joined_r0x0c10b5dc;
        }
        pcVar4 = (char *)func_0x0c4c858c(pcVar12,0x2f,pcVar5);
        iStack_8c = iVar1;
        if (pcVar4 != (char *)0x0) goto code_r0x0c10b522;
code_r0x0c10b5a0:
        pcVar11 = pcVar12 + (int)pcVar5;
        pcVar5 = pcVar4;
      } while( true );
    }
  }
  else {
    func_0x0c4c8e04();
    uVar7 = *(uint *)(unaff_r4 + 8);
    *(uint *)(unaff_r4 + 8) = uVar7 + unaff_r5;
    *(uint *)(unaff_r4 + 0xc) =
         *(int *)(unaff_r4 + 0xc) + ((int)unaff_r5 >> 0x1f) + (uint)CARRY4(uVar7,unaff_r5);
  }
  func_0x0c126bf4();
  return unaff_r5;
}

