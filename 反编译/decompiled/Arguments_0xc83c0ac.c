/* Arguments @ 0xc83c0ac */

int * Arguments(undefined4 param_1,uint param_2,code *param_3,code *param_4)

{
  bool bVar1;
  int *piVar2;
  uint extraout_r1;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *unaff_r5;
  int *unaff_r6;
  undefined1 *puVar8;
  int iVar9;
  code *unaff_r8;
  undefined4 unaff_r9;
  code *unaff_r10;
  int *piVar10;
  int *unaff_r11;
  undefined4 *puVar11;
  undefined4 in_lr;
  
  while( true ) {
    pcVar4 = pcRam0c83c0a0;
    software_hlt(9);
    software_hlt(0x21);
    puVar8 = (undefined1 *)(param_2 >> 0x12);
    piVar6 = (int *)((int)param_3 >> 0x1c);
    piVar2 = *(int **)(param_4 + 0x20);
    piVar10 = piVar2;
    piVar7 = unaff_r5;
    puVar11 = (undefined4 *)register0x00000054;
    if (piVar6 == (int *)0xda) goto code_r0x0c83c076;
    piVar7 = piVar2 + -4;
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(int **)((int)register0x00000054 + -8) = unaff_r11;
    *(code **)((int)register0x00000054 + -0xc) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r9;
    *(code **)((int)register0x00000054 + -0x14) = unaff_r8;
    *(undefined1 **)((int)register0x00000054 + -0x18) = puVar8;
    *(int **)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(int **)((int)register0x00000054 + -0x20) = unaff_r5;
    *(int **)((int)register0x00000054 + -0x24) = piVar6;
    puVar11 = (undefined4 *)((int)register0x00000054 + -0x50);
    piVar6 = (int *)piVar2[0x14];
    puVar8 = (undefined1 *)((int)register0x00000054 + -0x48);
    unaff_r6 = piVar2 + 0x13;
    param_3 = pcRam0c83c0a0 + 0x3c;
    piVar10 = (int *)((int)register0x00000054 + -0x40);
    *(undefined4 *)((int)register0x00000054 + -0x40) = uRam0c83c0a4;
    *(int **)((int)register0x00000054 + -0x30) = piVar10;
    *piVar7 = (int)pcRam0c83c0a0;
    *piVar2 = (int)param_3;
    if (piVar6 == unaff_r6) break;
    unaff_r10 = (code *)0x2cb81714;
    unaff_r9 = 0x2cca29f8;
    unaff_r8 = pcRam0c83c0b0;
    unaff_r11 = piVar10;
code_r0x0c83bf50:
    while( true ) {
      if (piVar6 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = piVar6 + -2;
      }
      *(int **)(puVar8 + 4) = piVar2;
      if (piVar10 == (int *)0x0) break;
      param_4 = *(code **)(*piVar10 + 0x18);
      if (*(code **)(*piVar10 + 0x18) != unaff_r8) goto code_r0x0c83c076;
      pcVar4 = (code *)0x143;
      *puVar11 = piVar2;
      param_3 = unaff_r10;
      func_0x0c8547b0(3,unaff_r9);
      piVar6 = (int *)piVar6[1];
      piVar10 = *(int **)(puVar8 + 0x18);
      if (unaff_r6 == piVar6) {
        if (piVar10 == unaff_r11) goto code_r0x0c83c088;
        goto code_r0x0c83bf8c;
      }
    }
    in_lr = 0xc83c0a1;
    func_0x0c12bd0c();
    software_hlt(0x15);
    param_2 = extraout_r1;
    param_4 = pcVar4;
    unaff_r5 = piVar7;
    register0x00000054 = (BADSPACEBASE *)puVar11;
  }
code_r0x0c83bf9e:
  func_0x0c809360(piVar7 + 0xc);
  iVar9 = piVar7[9];
  if (iVar9 != 0) {
    iVar5 = piVar7[10];
    if (iVar9 != iVar5) {
      do {
        while( true ) {
          piVar10 = *(int **)(iVar5 + -4);
          iVar5 = iVar5 + -8;
          if ((piVar10 != (int *)0x0) && (iVar3 = piVar10[1], piVar10[1] = iVar3 + -1, iVar3 == 0))
          break;
          if (iVar9 == iVar5) goto code_r0x0c83bfec;
        }
        (**(code **)(*piVar10 + 8))(piVar10);
        func_0x0c15cab4(piVar10);
      } while (iVar9 != iVar5);
code_r0x0c83bfec:
      iVar5 = piVar7[9];
    }
    piVar7[10] = iVar9;
    func_0x0c6888b8(iVar5,piVar7[0xb] - iVar5);
  }
  piVar7[4] = 0x2cda6a18;
  if (((int *)piVar7[6] != (int *)0x0) && (iVar9 = piVar7[5], iVar9 != 0)) {
    *(int *)piVar7[6] = iVar9;
    *(int *)(iVar9 + 4) = piVar7[6];
  }
  pcVar4 = pcRam0c83c0c0;
  piVar10 = (int *)piVar7[3];
  piVar2 = (int *)piVar10[1];
  if (piVar7 + 2 == piVar10) {
    piVar7[1] = 0x2cda6a18;
  }
  else {
    do {
      iVar9 = *piVar10;
      *piVar2 = iVar9;
      *(int *)(iVar9 + 4) = piVar10[1];
      *piVar10 = 0;
      piVar10[1] = 0;
      if (*(code **)(piVar10[-1] + 0xc) == pcVar4) {
        piVar6 = (int *)piVar2[1];
      }
      else {
        (**(code **)(piVar10[-1] + 0xc))(piVar10 + -1,piVar7 + 1);
        piVar6 = (int *)piVar2[1];
      }
      bVar1 = piVar7 + 2 != piVar2;
      piVar10 = piVar2;
      piVar2 = piVar6;
    } while (bVar1);
                    /* WARNING: Read-only address (ram,0x0c83c0b0) is written */
    piVar10 = (int *)piVar7[3];
    piVar7[1] = 0x2cda6a18;
    if (piVar10 == (int *)0x0) {
      return piVar7;
    }
  }
  iVar9 = piVar7[2];
  if (iVar9 != 0) {
    *piVar10 = iVar9;
    *(int *)(iVar9 + 4) = piVar7[3];
  }
                    /* WARNING: Read-only address (ram,0x0c83c0b0) is written */
  return piVar7;
code_r0x0c83c076:
  pcVar4 = param_4;
  (*pcVar4)(piVar10,puVar8 + 4);
  piVar6 = (int *)piVar6[1];
  piVar10 = *(int **)(puVar8 + 0x18);
  if (unaff_r6 == piVar6) {
    if (piVar10 == unaff_r11) {
code_r0x0c83c088:
      pcVar4 = *(code **)(*(int *)(puVar8 + 8) + 0x10);
      if (pcVar4 == (code *)0xc8fba89) goto code_r0x0c83bf9e;
    }
    else {
code_r0x0c83bf8c:
      if (piVar10 == (int *)0x0) goto code_r0x0c83bf9e;
      pcVar4 = *(code **)(*piVar10 + 0x14);
      if (pcVar4 == pcRam0c83c0a8) {
        func_0x0c6888b8(piVar10,8);
        goto code_r0x0c83bf9e;
      }
    }
    (*pcVar4)();
    goto code_r0x0c83bf9e;
  }
  goto code_r0x0c83bf50;
}

