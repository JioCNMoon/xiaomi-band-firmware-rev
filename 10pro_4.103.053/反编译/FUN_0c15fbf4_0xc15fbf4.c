// FUN_0c15fbf4 @ 0xc15fbf4  (thumb)

void FUN_0c15fbf4(undefined4 *param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  
  piVar9 = (int *)*param_1;
  cVar2 = (char)piVar9[1];
  if (cVar2 == '\x02') {
    iVar3 = FUN_0c165cd0();
    if (iVar3 != 0) {
      FUN_0c175ce8(4,0x2cbdbda0,0x2e8,0x2cd81b9c,0x2cbdbe74);
    }
    iVar3 = func_0x0c195cd4(piVar9 + 0x1f);
    if (iVar3 != 0) {
      uVar7 = 0x2e8;
      uVar6 = 0x2cbdbeb8;
LAB_0c15fc76:
      FUN_0c175ce8(3,0x2cbdbda0,uVar7,0x2cd81b9c,uVar6,iVar3);
      FUN_0c164264(iVar3);
    }
  }
  else if (cVar2 == '\x03') {
    iVar3 = FUN_0c165cd0();
    if (iVar3 != 0) {
      FUN_0c175ce8(4,0x2cbdbda0,0x2ee,0x2cd81b9c,0x2cbdbefc);
    }
    iVar3 = func_0x0c1962d4(piVar9 + 0x1f);
    if (iVar3 != 0) {
      uVar7 = 0x2ee;
      uVar6 = 0x2cbdbf3c;
      goto LAB_0c15fc76;
    }
  }
  else if (cVar2 == '\x01') {
    iVar3 = FUN_0c165cd0();
    if (iVar3 != 0) {
      FUN_0c175ce8(4,0x2cbdbda0,0x2e2,0x2cd81b9c,0x2cbdbe00);
    }
    iVar3 = func_0x0c196254(piVar9 + 0x1f);
    if (iVar3 != 0) {
      uVar7 = 0x2e2;
      uVar6 = 0x2cbdbe38;
      goto LAB_0c15fc76;
    }
  }
  else {
    FUN_0c175ce8(3,0x2cbdbda0,0x2f3,0x2cd81b9c,0x2cbdbde4,cVar2);
  }
  *(undefined1 *)(piVar9 + 1) = 0;
  piVar4 = (int *)FUN_0c175b60(*piVar9 + 0xc);
  iVar3 = *piVar9;
  piVar5 = (int *)(iVar3 + 0xc);
  if (piVar9 == piVar4) {
    return;
  }
  if (piVar4 == (int *)0x0) {
    if (piVar5 == (int *)0x0) {
      if (piVar9 == (int *)0x0) {
        return;
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc175c90);
      (*pcVar1)();
    }
    piVar12 = *(int **)(iVar3 + 0x14);
    if (piVar9 == piVar12) {
      return;
    }
    iVar8 = *piVar5;
    if (piVar9 == *(int **)(iVar3 + 0x10)) goto LAB_0c175c32;
LAB_0c175bea:
    iVar11 = *(int *)((int)piVar9 + iVar8);
    iVar10 = *(int *)((int)piVar9 + iVar8 + 4);
    if (iVar11 != 0) {
      *(int *)(iVar11 + iVar8 + 4) = iVar10;
    }
    if (iVar10 != 0) {
      *(int *)(iVar10 + *piVar5) = iVar11;
    }
LAB_0c175bfa:
    if (piVar12 != (int *)0x0) {
LAB_0c175bfe:
      iVar8 = *piVar5;
      goto LAB_0c175c00;
    }
    if (piVar9 == (int *)0x0) {
      if (piVar4 == (int *)0x0) {
        *(undefined4 *)(iVar3 + 0x14) = 0;
        goto LAB_0c175c58;
      }
      iVar8 = *piVar5;
LAB_0c175c54:
      *(undefined4 *)((int)piVar4 + iVar8) = 0;
      goto LAB_0c175c58;
    }
    iVar8 = *piVar5;
LAB_0c175c7a:
    piVar12 = (int *)0x0;
  }
  else {
    iVar8 = *piVar5;
    piVar12 = *(int **)((int)piVar4 + iVar8);
    if (piVar9 == piVar12) {
      return;
    }
    if (piVar9 == *(int **)(iVar3 + 0x10)) {
LAB_0c175c32:
      iVar10 = *(int *)((int)piVar9 + iVar8 + 4);
      *(int *)(iVar3 + 0x10) = iVar10;
      if (iVar10 == 0) {
        *(undefined4 *)(iVar3 + 0x14) = 0;
      }
      else {
        *(undefined4 *)(iVar10 + iVar8) = 0;
      }
      goto LAB_0c175bfa;
    }
    if (piVar9 != *(int **)(iVar3 + 0x14)) goto LAB_0c175bea;
    iVar10 = *(int *)((int)piVar9 + iVar8);
    *(int *)(iVar3 + 0x14) = iVar10;
    if (iVar10 != 0) {
      *(undefined4 *)(iVar10 + iVar8 + 4) = 0;
      if (piVar12 == (int *)0x0) {
        iVar8 = *piVar5;
        goto LAB_0c175c52;
      }
      goto LAB_0c175bfe;
    }
    *(undefined4 *)(iVar3 + 0x10) = 0;
    if (piVar12 == (int *)0x0) {
LAB_0c175c52:
      if (piVar9 == (int *)0x0) goto LAB_0c175c54;
      goto LAB_0c175c7a;
    }
LAB_0c175c00:
    *(int **)((int)piVar12 + iVar8 + 4) = piVar9;
    if (piVar9 == (int *)0x0) {
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)piVar4 + *piVar5) = 0;
        return;
      }
      *(undefined4 *)(iVar3 + 0x14) = 0;
      return;
    }
    iVar8 = *piVar5;
  }
  *(int **)((int)piVar9 + iVar8) = piVar12;
  if (piVar4 == (int *)0x0) {
    *(undefined4 *)((int)piVar9 + *piVar5 + 4) = 0;
    *(int **)(iVar3 + 0x14) = piVar9;
  }
  else {
    *(int **)((int)piVar4 + *piVar5) = piVar9;
    *(int **)((int)piVar9 + *piVar5 + 4) = piVar4;
  }
  if (piVar12 != (int *)0x0) {
    return;
  }
LAB_0c175c58:
  *(int **)(iVar3 + 0x10) = piVar9;
  return;
}


