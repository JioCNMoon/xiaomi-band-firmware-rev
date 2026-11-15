//  @ 0xc308668  (thumb)

int * FUN_0c308668(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  undefined8 uVar12;
  
  if ((int)param_2 < 0) {
    iVar4 = 10;
    param_2 = 999;
    uVar8 = *(uint *)(param_1 + 0xd6c);
    iVar5 = 999999;
    do {
      uVar8 = uVar8 + 1 & 0xff;
      iVar1 = *(int *)(uVar8 * 0xc + param_1 + 0x174);
      if (iVar1 < iVar5) {
        iVar5 = iVar1;
        param_2 = uVar8;
      }
      iVar4 = iVar4 + -1;
    } while ((iVar4 != 0) && (4 < iVar5));
    *(uint *)(param_1 + 0xd6c) = uVar8;
    iVar5 = param_2 * 0xc;
    do {
      bVar3 = true;
      param_2 = param_2 + 0x100;
      for (piVar6 = (int *)*(int *)(param_1 + iVar5 + 0x16c);
          piVar6 != (int *)(iVar5 + 0x16c + param_1); piVar6 = (int *)*piVar6) {
        if ((piVar6 != (int *)0x0) && (param_2 == piVar6[9])) {
          bVar3 = false;
        }
      }
    } while (!bVar3);
  }
  if (param_3 == 1) {
    iVar5 = FUN_0c307d80(param_1);
    if (iVar5 == 0) {
      return (int *)0x0;
    }
  }
  else {
    iVar5 = 0;
  }
  iVar4 = *(int *)(param_1 + 0x15c);
  if (iVar4 == 0) {
    FUN_0c30241c(0x2c6f2519,0x125);
  }
  else {
    piVar6 = (int *)(iVar4 + 0x14);
    if (piVar6 == *(int **)(iVar4 + 0x14)) {
      iVar1 = func_0x0c071170(16000);
      puVar2 = (undefined4 *)func_0x0c071170(8);
      if ((iVar1 == 0) || (puVar2 == (undefined4 *)0x0)) {
        func_0x0c070790(iVar1);
        func_0x0c070790(puVar2);
      }
      else {
        piVar9 = (int *)(iVar1 + 0x20);
        do {
          iVar7 = *(int *)(iVar4 + 0x14);
          *(int **)(iVar4 + 0x14) = piVar9;
          *piVar9 = iVar7;
          piVar9[1] = (int)piVar6;
          *(int **)(iVar7 + 4) = piVar9;
          piVar9 = piVar9 + 0x28;
        } while ((int *)(iVar1 + 0x3ea0) != piVar9);
        *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + 100;
        *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 100;
        puVar2[1] = iVar1;
        *puVar2 = *(undefined4 *)(iVar4 + 0x20);
        *(undefined4 **)(iVar4 + 0x20) = puVar2;
      }
    }
    piVar9 = *(int **)(iVar4 + 0x14);
    if (piVar6 != piVar9) {
      FUN_0c3073e2(piVar9);
      piVar11 = piVar9 + -8;
      *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + -1;
      *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + 1;
      func_0x0c4349c0(piVar11,0,0xa0);
      piVar6 = piVar9 + -5;
      *(byte *)((int)piVar9 + -0x1f) = *(byte *)((int)piVar9 + -0x1f) | 4;
      piVar9[2] = 0;
      piVar9[0x16] = 0;
      piVar9[-3] = (int)(piVar9 + -3);
      piVar9[-2] = (int)(piVar9 + -3);
      piVar9[-5] = (int)piVar6;
      piVar9[-4] = (int)piVar6;
      *piVar9 = (int)piVar9;
      piVar9[1] = (int)piVar9;
      piVar9[-6] = param_1;
      iVar4 = *(int *)(param_1 + 0xda4);
      if (iVar4 != 0) {
        piVar9[-1] = iVar4;
        iVar1 = *(int *)(iVar4 + 0x80);
        *(undefined4 *)(iVar4 + 0x80) = piVar9;
        *piVar9 = iVar1;
        piVar9[1] = iVar4 + 0x80;
        *(int **)(iVar1 + 4) = piVar9;
      }
      if (*(int *)(param_1 + 0xda8) != 0) {
        FUN_0c3085bc(*(int *)(param_1 + 0xda8),piVar11);
      }
      *(byte *)((int)piVar9 + -0x1f) = *(byte *)((int)piVar9 + -0x1f) & 0xfb;
      *(undefined4 *)(param_1 + 0x138) = 0;
      piVar9[4] = param_2;
      *(byte *)(piVar9 + -8) = *(byte *)(piVar9 + -8) & 0xf7 | 0x30;
      if ((int)param_2 < 0) {
        param_2 = -param_2;
      }
      iVar10 = (param_2 & 0xff) * 0xc;
      iVar1 = piVar9[-6];
      iVar7 = iVar1 + iVar10;
      iVar4 = *(int *)(iVar7 + 0x16c);
      *(int **)(iVar7 + 0x16c) = piVar6;
      piVar9[-5] = iVar4;
      piVar9[-4] = iVar1 + iVar10 + 0x16c;
      *(int **)(iVar4 + 4) = piVar6;
      *(int *)(iVar7 + 0x174) = *(int *)(iVar7 + 0x174) + 1;
      piVar9[0x16] = param_3;
      uVar12 = func_0x0c06b470(0);
      *(undefined8 *)(piVar9 + 0x10) = uVar12;
      *(undefined8 *)(piVar9 + 0xe) = uVar12;
      *(undefined8 *)(piVar9 + 0x12) = uVar12;
      if (param_3 == 1) {
        piVar9[0x18] = 0;
        piVar9[0x19] = 0;
        piVar9[0x1a] = 0;
        piVar9[0x1b] = 0;
        uVar8 = *(uint *)(param_1 + 0xc0);
        piVar9[0x1e] = 0;
        piVar9[0x1f] = iVar5;
        *(ulonglong *)(piVar9 + 0x1c) = (ulonglong)uVar8 * 0xfffffff;
        return piVar11;
      }
      if (param_3 == 3) {
        piVar9[0x18] = (int)(piVar9 + 0x18);
        piVar9[0x19] = (int)(piVar9 + 0x18);
        piVar9[0x1a] = (int)(piVar9 + 0x1a);
        piVar9[0x1b] = (int)(piVar9 + 0x1a);
        return piVar11;
      }
      return piVar11;
    }
  }
  if (iVar5 != 0) {
    FUN_0c307468(param_1,iVar5);
  }
  return (int *)0x0;
}


