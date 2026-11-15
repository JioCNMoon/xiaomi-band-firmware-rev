// FUN_0c21c4fc @ 0xc21c4fc  (FUN_0c3a2658)

uint FUN_0c21c4fc(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint extraout_r1;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *unaff_r4;
  int iVar8;
  char in_OV;
  char cVar9;
  bool bVar10;
  undefined1 uVar11;
  undefined8 uVar12;
  
  piVar7 = (int *)(param_2 & 0xffffffe8);
  cVar9 = (int)piVar7 < 0;
  uVar11 = piVar7 == (int *)0x0;
  if ((bool)uVar11) {
    if (param_2 != 0) {
      return (uint)((param_2 & *(uint *)(param_1 + 0x1c)) != 0);
    }
  }
  else {
    uVar11 = 1;
    cVar9 = '\0';
    func_0x0c124180(0x2cb3dcc4,0x3e9);
    param_2 = extraout_r1;
  }
  uVar12 = func_0x0c124180(0x2cb3dcc4,0x3ea);
  iVar8 = (int)((ulonglong)uVar12 >> 0x20);
  if ((bool)uVar11 || cVar9 != in_OV) {
    if (param_2 < *(uint *)((int)uVar12 + 0x3c)) {
      iVar2 = *(int *)((int)uVar12 + 0x38);
      for (piVar7 = *(int **)(iVar2 + param_2 * 8); (int *)(iVar2 + param_2 * 8) != piVar7;
          piVar7 = (int *)*piVar7) {
        if ((int *)iVar8 == piVar7 + -5) {
          return 1;
        }
      }
    }
    return 0;
  }
LAB_0c21c4b8:
  func_0x0c124180(0x2cb3dcc4,iVar8);
  bVar10 = true;
  cVar9 = '\0';
  iVar8 = 0xc21c4cb;
  uVar12 = func_0x0c124180(0x2cb3dcc4,0x3ba);
  piVar3 = (int *)((ulonglong)uVar12 >> 0x20);
  uVar1 = (uint)uVar12;
  piVar6 = piVar7;
  if (bVar10 || cVar9 != in_OV) {
    piVar7 = piVar3 + 1;
    if (piVar7 != (int *)piVar3[1]) {
      return uVar1;
    }
    piVar3[1] = uVar1 + 0x28;
    puVar5 = *(undefined4 **)(uVar1 + 0x2c);
    piVar3[2] = (int)puVar5;
    *puVar5 = piVar7;
    *(int **)(uVar1 + 0x2c) = piVar7;
    return uVar1;
  }
  do {
    piVar7 = (int *)*piVar6;
    in_OV = SBORROW4((int)piVar3,(int)(piVar6 + -5));
    if (piVar3 == piVar6 + -5) {
      unaff_r4 = (int *)piVar6[1];
      *unaff_r4 = (int)piVar7;
      piVar7[1] = piVar6[1];
      if (*(int *)(uVar1 + 0x40) == 0) break;
      *(int *)(uVar1 + 0x40) = *(int *)(uVar1 + 0x40) + -1;
      unaff_r4 = *(int **)(uVar1 + 0x38);
      iVar8 = piVar3[9] * 8;
      piVar4 = unaff_r4 + piVar3[9] * 2;
    }
    else {
      piVar4 = (int *)((int)unaff_r4 + iVar8);
    }
    piVar6 = piVar7;
    if (piVar7 == piVar4) {
      iVar8 = piVar3[1];
      *(int *)piVar3[2] = iVar8;
      *(int *)(iVar8 + 4) = piVar3[2];
      if (piVar3[9] == -1) {
        return uVar1;
      }
      uVar1 = func_0x0c21d67c();
      return uVar1;
    }
  } while( true );
  iVar8 = 0x3ce;
  goto LAB_0c21c4b8;
}


