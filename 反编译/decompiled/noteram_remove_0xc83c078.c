/* noteram_remove @ 0xc83c078 */

int * noteram_remove(int *param_1,undefined4 *param_2,code *param_3,code *param_4)

{
  bool bVar1;
  int *piVar2;
  uint extraout_r1;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  int *unaff_r4;
  int *piVar8;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int iVar9;
  code *unaff_r8;
  undefined4 unaff_r9;
  code *unaff_r10;
  int *unaff_r11;
  undefined4 uVar10;
  
  while( true ) {
    (*param_4)(param_1,param_2);
    unaff_r4 = (int *)unaff_r4[1];
    piVar2 = (int *)unaff_r7[6];
    if (unaff_r6 == unaff_r4) break;
    while( true ) {
      while( true ) {
        if (unaff_r4 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = unaff_r4 + -2;
        }
        unaff_r7[1] = piVar8;
        if (piVar2 == (int *)0x0) break;
        param_4 = *(code **)(*piVar2 + 0x18);
        param_1 = piVar2;
        if (param_4 != unaff_r8) goto code_r0x0c83c076;
        param_4 = (code *)0x143;
        *(int **)register0x00000054 = piVar8;
        param_3 = unaff_r10;
        func_0x0c8547b0(3,unaff_r9);
        unaff_r4 = (int *)unaff_r4[1];
        piVar2 = (int *)unaff_r7[6];
        if (unaff_r6 == unaff_r4) {
          piVar8 = unaff_r5;
          if (piVar2 != unaff_r11) goto code_r0x0c83bf8c;
          goto code_r0x0c83c088;
        }
      }
      uVar10 = 0xc83c0a1;
      func_0x0c12bd0c();
      pcVar5 = pcRam0c83c0a0;
      software_hlt(0x15);
      software_hlt(9);
      software_hlt(0x21);
      unaff_r7 = (undefined4 *)(extraout_r1 >> 0x12);
      unaff_r4 = (int *)((int)param_3 >> 0x1c);
      param_1 = *(int **)(param_4 + 0x20);
      if (unaff_r4 == (int *)0xda) break;
      piVar8 = param_1 + -4;
      *(undefined4 *)((int)register0x00000054 + -4) = uVar10;
      *(int **)((int)register0x00000054 + -8) = unaff_r11;
      *(code **)((int)register0x00000054 + -0xc) = unaff_r10;
      *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r9;
      *(code **)((int)register0x00000054 + -0x14) = unaff_r8;
      *(undefined4 **)((int)register0x00000054 + -0x18) = unaff_r7;
      *(int **)((int)register0x00000054 + -0x1c) = unaff_r6;
      *(int **)((int)register0x00000054 + -0x20) = unaff_r5;
      *(int **)((int)register0x00000054 + -0x24) = unaff_r4;
      unaff_r4 = (int *)param_1[0x14];
      unaff_r7 = (undefined4 *)((int)register0x00000054 + -0x48);
      unaff_r6 = param_1 + 0x13;
      param_3 = pcRam0c83c0a0 + 0x3c;
      piVar2 = (int *)((int)register0x00000054 + -0x40);
      *(undefined4 *)((int)register0x00000054 + -0x40) = uRam0c83c0a4;
      *(int **)((int)register0x00000054 + -0x30) = piVar2;
      *piVar8 = (int)pcRam0c83c0a0;
      *param_1 = (int)param_3;
      param_4 = pcVar5;
      unaff_r5 = piVar8;
      unaff_r8 = pcRam0c83c0b0;
      unaff_r9 = uRam0c83c0b8;
      unaff_r10 = pcRam0c83c0b4;
      unaff_r11 = piVar2;
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x50);
      if (unaff_r4 == unaff_r6) goto code_r0x0c83bf9e;
    }
code_r0x0c83c076:
    param_2 = unaff_r7 + 1;
  }
  piVar8 = unaff_r5;
  if (piVar2 == unaff_r11) {
code_r0x0c83c088:
    pcVar5 = *(code **)(unaff_r7[2] + 0x10);
    if (pcVar5 == pcRam0c83c0ac) goto code_r0x0c83bf9e;
  }
  else {
code_r0x0c83bf8c:
    if (piVar2 == (int *)0x0) goto code_r0x0c83bf9e;
    pcVar5 = *(code **)(*piVar2 + 0x14);
    if (pcVar5 == pcRam0c83c0a8) {
      func_0x0c6888b8(piVar2,8);
      goto code_r0x0c83bf9e;
    }
  }
  (*pcVar5)();
code_r0x0c83bf9e:
  func_0x0c809360(piVar8 + 0xc);
  iVar9 = piVar8[9];
  if (iVar9 != 0) {
    iVar6 = piVar8[10];
    if (iVar9 != iVar6) {
      do {
        while( true ) {
          piVar2 = *(int **)(iVar6 + -4);
          iVar6 = iVar6 + -8;
          if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0))
          break;
          if (iVar9 == iVar6) goto code_r0x0c83bfec;
        }
        (**(code **)(*piVar2 + 8))(piVar2);
        func_0x0c15cab4(piVar2);
      } while (iVar9 != iVar6);
code_r0x0c83bfec:
      iVar6 = piVar8[9];
    }
    piVar8[10] = iVar9;
    func_0x0c6888b8(iVar6,piVar8[0xb] - iVar6);
  }
  iVar9 = iRam0c83c0bc;
  piVar8[4] = iRam0c83c0bc;
  if (((int *)piVar8[6] != (int *)0x0) && (iVar6 = piVar8[5], iVar6 != 0)) {
    *(int *)piVar8[6] = iVar6;
    *(int *)(iVar6 + 4) = piVar8[6];
  }
  pcVar5 = pcRam0c83c0c0;
  piVar2 = (int *)piVar8[3];
  piVar7 = (int *)piVar2[1];
  if (piVar8 + 2 == piVar2) {
    piVar8[1] = iVar9;
  }
  else {
    do {
      iVar6 = *piVar2;
      *piVar7 = iVar6;
      *(int *)(iVar6 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      if (*(code **)(piVar2[-1] + 0xc) == pcVar5) {
        piVar4 = (int *)piVar7[1];
      }
      else {
        (**(code **)(piVar2[-1] + 0xc))(piVar2 + -1,piVar8 + 1);
        piVar4 = (int *)piVar7[1];
      }
      bVar1 = piVar8 + 2 != piVar7;
      piVar2 = piVar7;
      piVar7 = piVar4;
    } while (bVar1);
    piVar2 = (int *)piVar8[3];
    piVar8[1] = iVar9;
    if (piVar2 == (int *)0x0) {
      return piVar8;
    }
  }
  iVar9 = piVar8[2];
  if (iVar9 != 0) {
    *piVar2 = iVar9;
    *(int *)(iVar9 + 4) = piVar8[3];
  }
  return piVar8;
}

