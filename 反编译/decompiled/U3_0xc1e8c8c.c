/* U3 @ 0xc1e8c8c */

undefined8 U3(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  int *piVar7;
  int iVar8;
  int *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  
code_r0x0c1e8c8c:
  iVar3 = func_0x0c1d0958(param_1,unaff_r7 + 3,param_3);
  if (iVar3 == 0) {
    piVar7 = (int *)unaff_r7[2];
    goto code_r0x0c1e8bba;
  }
  if (iVar3 != 3) {
    func_0x0c1ca020(unaff_r7[1],iVar3);
    goto code_r0x0c1e8ce6;
  }
  *(undefined1 *)(unaff_r9 + 4) = unaff_r6;
  while( true ) {
    iVar3 = unaff_r7[9];
    unaff_r4 = unaff_r4 + 1;
    if (iVar3 <= unaff_r4) break;
    while( true ) {
      unaff_r10 = unaff_r10 + 0xc;
      unaff_r9 = unaff_r7[7] + unaff_r10;
      piVar7 = *(int **)(unaff_r9 + 8);
      if (piVar7 == (int *)0x0) {
        param_1 = unaff_r7[1];
        param_3 = unaff_r7 + 2;
        unaff_r6 = 0;
        goto code_r0x0c1e8c8c;
      }
      unaff_r7[2] = (int)piVar7;
      unaff_r7[3] = unaff_r5;
code_r0x0c1e8bba:
      if (piVar7[3] != 0x7f) break;
      iVar3 = unaff_r7[3];
      *(undefined1 *)(unaff_r9 + 4) = 2;
      unaff_r4 = unaff_r4 + 1;
      *(undefined4 *)(unaff_r9 + 8) = *(undefined4 *)(*(int *)(iVar3 + 0x10) + *piVar7 * 8 + 4);
      iVar3 = unaff_r7[9];
      if (iVar3 <= unaff_r4) goto code_r0x0c1e8be4;
    }
    *(undefined1 *)(unaff_r9 + 4) = 1;
    iVar3 = piVar7[1];
    if (iVar3 == 0) {
      iVar3 = *(int *)(*(int *)(*(int *)(unaff_r7[3] + 0x48) + 0x24) + *piVar7 * 4);
    }
    *(int *)(unaff_r9 + 8) = iVar3;
  }
code_r0x0c1e8be4:
  iVar6 = *unaff_r7;
  iVar8 = unaff_r7[1];
  func_0x0c21a568(unaff_r7[7],iVar3,0xc,uRam0c1e8d84);
  iVar4 = unaff_r7[9];
  iVar3 = unaff_r7[7];
  if (iVar4 < 1) goto code_r0x0c1e8b12;
  if (unaff_r8 == 0xffffffff) {
    *unaff_r7 = unaff_r5;
    do {
      iVar5 = iVar3 + iVar6 * 0xc;
      cVar1 = *(char *)(iVar5 + 4);
      if (cVar1 == '\x01') {
        piVar7 = *(int **)(iVar5 + 8);
        puVar2 = (undefined4 *)func_0x0c1de9a8(iVar8);
        if (puVar2 == (undefined4 *)0x0) goto code_r0x0c1e8ce6;
        *piVar7 = *piVar7 + 1;
        *puVar2 = piVar7;
code_r0x0c1e8c3a:
        iVar4 = unaff_r7[9];
        iVar3 = unaff_r7[7];
      }
      else if (cVar1 == '\x02') {
        iVar3 = func_0x0c1deb6c(iVar8);
        if (-1 < iVar3) goto code_r0x0c1e8c3a;
        (**(code **)(*(int *)(unaff_r7[1] + 0x10) + 4))
                  (*(int *)(unaff_r7[1] + 0x10) + 0x10,unaff_r7[7]);
        goto code_r0x0c1e8d4c;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
    unaff_r5 = *unaff_r7;
  }
  else {
    iVar8 = unaff_r7[1];
    do {
      iVar5 = iVar3 + iVar6 * 0xc;
      if (*(char *)(iVar5 + 4) == '\x01') {
        piVar7 = *(int **)(iVar5 + 8);
        puVar2 = (undefined4 *)func_0x0c1de9a8(iVar8);
        if (puVar2 == (undefined4 *)0x0) goto code_r0x0c1e8ce6;
        *piVar7 = *piVar7 + 1;
        *puVar2 = piVar7;
        iVar4 = unaff_r7[9];
        iVar3 = unaff_r7[7];
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
code_r0x0c1e8b12:
  iVar3 = unaff_r7[1];
  (**(code **)(*(int *)(iVar3 + 0x10) + 4))(*(int *)(iVar3 + 0x10) + 0x10);
  func_0x0c1d4e7c(iVar3,0x80,1);
  func_0x0c1c8fbc(iVar3);
  *(byte *)((int)unaff_r11 + 5) = *(byte *)((int)unaff_r11 + 5) & 0xfe;
  *(int **)(unaff_r5 + 0x40) = unaff_r11;
  *(uint *)(unaff_r5 + 0x44) = unaff_r8;
  if (0xfffffff4 < unaff_r8) {
    *unaff_r11 = *unaff_r11 + 1;
  }
code_r0x0c1e8b22:
  return CONCAT44(unaff_r8,unaff_r11);
code_r0x0c1e8ce6:
  (**(code **)(*(int *)(unaff_r7[1] + 0x10) + 4))(*(int *)(unaff_r7[1] + 0x10) + 0x10,unaff_r7[7]);
  if (0xfffffff4 < unaff_r8) {
code_r0x0c1e8d4c:
    iVar3 = *unaff_r11;
    *unaff_r11 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      func_0x0c1b8234(*(undefined4 *)(unaff_r7[1] + 0x10));
    }
  }
  unaff_r11 = (int *)0x0;
  unaff_r8 = 6;
  goto code_r0x0c1e8b22;
}

