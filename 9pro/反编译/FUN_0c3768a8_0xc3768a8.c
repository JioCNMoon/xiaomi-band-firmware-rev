//  @ 0xc3768a8  (thumb)

void FUN_0c3768a8(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 auStack_34 [8];
  int *piStack_2c;
  
  if (param_2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc3769a2);
    (*pcVar1)();
  }
  piVar9 = *(int **)(param_1 + 0x54);
  iVar5 = *(int *)(param_2 + -4);
  piVar4 = *(int **)(param_1 + 0x50);
  do {
    piVar7 = piVar4;
    if (piVar7 == piVar9) goto LAB_0c376916;
    piVar4 = piVar7 + 3;
  } while (((param_2 != *piVar7) || (param_3 != piVar7[1])) || (piVar7[2] != iVar5));
  for (; piVar4 != piVar9; piVar4 = piVar4 + 3) {
    piVar4[-3] = *piVar4;
    piVar4[-2] = piVar4[1];
    piVar4[-1] = piVar4[2];
  }
  *(int **)(param_1 + 0x54) =
       piVar7 + (((uint)((int)(piVar4 + -3) - (int)piVar7) >> 2) * 0x2aaaaaab & 0x3fffffff) * 3;
LAB_0c376916:
  piVar4 = *(int **)(param_1 + 0x54);
  if (piVar4 < *(int **)(param_1 + 0x58)) {
    if (piVar4 != (int *)0x0) {
      *piVar4 = param_2;
      piVar4[1] = param_3;
      piVar4[2] = iVar5;
    }
    *(int **)(param_1 + 0x54) = piVar4 + 3;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x50);
    iVar10 = -0x55555555;
    uVar11 = CONCAT44(0x15555555,*(int **)(param_1 + 0x58));
    uVar8 = ((int)piVar4 - iVar6 >> 2) * -0x55555555 + 1;
    if (0x15555555 < uVar8) {
      iVar10 = 0xc376959;
      uVar11 = func_0x0c064b80();
    }
    uVar2 = (int)uVar11 - iVar6;
    uVar3 = (uint)((ulonglong)uVar11 >> 0x20);
    if ((uVar2 < 0x7fffffed) && (uVar3 = iVar10 * ((int)uVar2 >> 2) * 2, uVar3 < uVar8)) {
      uVar3 = uVar8;
    }
    func_0x0c187e34(auStack_34,uVar3);
    if (piStack_2c != (int *)0x0) {
      *piStack_2c = param_2;
      piStack_2c[1] = param_3;
      piStack_2c[2] = iVar5;
    }
    piStack_2c = piStack_2c + 3;
    func_0x0c187582(param_1 + 0x50,auStack_34);
    func_0x0c34d42e(auStack_34);
  }
  return;
}


