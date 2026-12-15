// FUN_0cb583da @ 0xcb583da  (thumb)

undefined4 FUN_0cb583da(uint param_1,short *param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int unaff_r8;
  int iVar12;
  int iVar13;
  int in_r12;
  int iVar14;
  int in_lr;
  int iVar15;
  
  if ((((param_1 & 0xffff) < 0x21) &&
      (((((param_1 == 1 || (param_1 == 2)) || (param_1 == 4)) ||
        (((param_1 == 8 || (param_1 == 0x10)) || ((param_1 == 0x20 || (param_1 == 0)))))) &&
       ((iVar13 = (int)*param_2, iVar13 != -0x8000 && (iVar4 = (int)param_2[1], iVar4 != -0x8000))))
      )) && (iVar5 = (int)param_2[2], iVar5 != -0x8000)) {
    iVar10 = 1;
    iVar3 = 0;
    iVar7 = 0;
    iVar9 = 0;
    for (iVar11 = 0; (int)(short)iVar11 < (int)param_1; iVar11 = iVar11 + 1) {
      if (iVar10 == (short)iVar11) {
        iVar10 = (int)(short)(iVar10 << 1);
      }
      iVar2 = iVar4;
      iVar6 = iVar5;
      iVar8 = iVar13;
      iVar12 = iVar5;
      iVar14 = iVar13;
      iVar15 = iVar4;
      if (iVar11 != 0) {
        if (((*param_2 != -0x8000) && (param_2[1] != -0x8000)) && (param_2[2] != -0x8000)) {
          unaff_r8 = (int)param_2[2];
          in_r12 = (int)*param_2;
          in_lr = (int)param_2[1];
        }
        iVar2 = iVar3 + in_lr;
        iVar6 = iVar7 + unaff_r8;
        iVar8 = iVar9 + in_r12;
        iVar12 = unaff_r8;
        iVar14 = in_r12;
        iVar15 = in_lr;
      }
      param_2 = param_2 + 3;
      iVar3 = iVar2;
      iVar7 = iVar6;
      iVar9 = iVar8;
      unaff_r8 = iVar12;
      in_r12 = iVar14;
      in_lr = iVar15;
    }
    for (; 1 < iVar10; iVar10 = iVar10 >> 1) {
      iVar9 = iVar9 >> 1;
      iVar3 = iVar3 >> 1;
      iVar7 = iVar7 >> 1;
    }
    uVar1 = 1;
    *param_3 = (short)iVar9;
    param_3[1] = (short)iVar3;
    param_3[2] = (short)iVar7;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


