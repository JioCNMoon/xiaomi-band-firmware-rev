//  @ 0xc197670  (thumb)

/* WARNING: Instruction at (ram,0x0c217808) overlaps instruction at (ram,0x0c217806)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c197670(int *param_1,undefined2 *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int unaff_r5;
  int iVar8;
  int unaff_r6;
  int iVar9;
  int *unaff_r8;
  int unaff_r9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  undefined8 uVar13;
  int iStack_14;
  undefined *puStack_10;
  
  *param_2 = (short)param_1[0x2c];
  *(int *)(param_2 + 2) = param_1[0x2d];
  *(int *)(param_2 + 4) = param_1[0x2f];
  *(char *)(param_2 + 6) = (char)param_1[0x18];
  param_2[7] = (short)param_1[0x37];
  if (*(char *)param_1[0xe8] == '\x7f') {
    *(undefined1 *)(param_2 + 0x1e) = 0;
  }
  else {
    *(undefined1 *)(param_2 + 0x1e) = 1;
    *(undefined1 *)(param_2 + 0x20) = *(undefined1 *)param_1[0xe8];
    *(int *)(param_2 + 0x22) = param_1[0xe9];
    iVar3 = param_1[0x7a];
    *(undefined1 *)(param_2 + 0x26) = 1;
    *(int *)(param_2 + 0x24) = iVar3;
    iVar3 = param_1[0x81];
    *(undefined1 *)(param_2 + 0x28) = 1;
    param_2[0x27] = (short)iVar3;
    pfVar12 = (float *)(param_1 + 0x127);
    fVar10 = *pfVar12;
    fVar11 = (float)param_1[0x70];
    if (fVar11 != fVar10 && fVar11 < fVar10 == (NAN(fVar11) || NAN(fVar10))) {
      pfVar12 = (float *)((uint)(0.0 < fVar11 - fVar10) * (int)(fVar11 - fVar10));
    }
    uVar4 = SUB42(pfVar12,0);
    if (fVar11 == fVar10 || fVar11 < fVar10 != (NAN(fVar11) || NAN(fVar10))) {
      uVar4 = 0;
    }
    param_2[0x29] = uVar4;
    uVar1 = uRam200be40e;
    *(undefined1 *)(param_2 + 0x2a) = 1;
    if (*(byte *)param_1[0xe8] < 2) {
      fVar10 = 0.5;
    }
    else {
      fVar10 = 0.6;
    }
    iStack_14 = (uint)(0.0 < (float)uVar1 * fVar10) * (int)((float)uVar1 * fVar10);
    *(undefined1 *)((int)param_2 + 0x55) = (undefined1)iStack_14;
    *(undefined1 *)(param_2 + 0x2b) = 1;
    if ((uint)param_1[0x128] < (uint)param_1[0x78]) {
      iVar3 = param_1[0x78] - param_1[0x128];
    }
    else {
      iVar3 = 0;
    }
    *(int *)(param_2 + 0x2c) = iVar3;
  }
  iVar3 = 1;
  if (*(ushort *)(param_1 + 0x2c) - 1 < 5) {
    *(undefined1 *)(param_2 + 8) = 1;
    iVar3 = param_1[0x6a];
    *(undefined1 *)(param_2 + 0xc) = 1;
    *(int *)(param_2 + 10) = iVar3;
    iVar3 = param_1[0x71];
    *(undefined1 *)(param_2 + 0x10) = 1;
    *(int *)(param_2 + 0xe) = iVar3;
    *(uint *)(param_2 + 0x12) = (uint)*(ushort *)((int)param_1 + 0x192);
    *(int *)(param_2 + 0x16) = param_1[0x75];
LAB_0c197770:
    *(undefined1 *)(param_2 + 0x2f) = 1;
    uVar5 = param_1[0x67];
    if (4 < uVar5) {
      uVar5 = 5;
    }
    *(char *)((int)param_2 + 0x5f) = (char)uVar5;
    return;
  }
  switch((uint)*(ushort *)(param_1 + 0x2c)) {
  case 6:
  case 0xf:
    if ((int)param_2 < (int)(uint)(param_1 < (int *)0x1f4)) {
      return;
    }
    unaff_r9 = *(int *)(unaff_r5 + 0x24);
    if (unaff_r6 != 0) {
      iVar3 = func_0x0c1d7f7a(0x200a35e0);
      param_1 = (int *)(iVar3 - 1);
      goto code_r0x0c2177ee;
    }
    if (unaff_r9 == 0) {
      return;
    }
    goto code_r0x0c2177f2;
  case 7:
  case 8:
  case 0xc:
    func_0x0c1d84c4();
    func_0x0c070790();
                    /* WARNING: Read-only address (ram,0x0c1977a0) is written */
    _UNK_0c1977a0 = 0;
    return;
  case 9:
  case 10:
code_r0x0c2177ee:
    if ((int)param_1 <= unaff_r9) {
      return;
    }
code_r0x0c2177f2:
    if (unaff_r6 == 0) {
      iVar3 = -1;
    }
    else {
      iVar3 = 1;
    }
    iVar3 = iVar3 + unaff_r9;
    break;
  case 0xb:
    break;
  case 0xd:
    break;
  case 0xe:
    goto code_r0x0c21786c;
  default:
    goto LAB_0c197770;
  }
  *(int *)(unaff_r5 + 0x24) = iVar3;
  iVar7 = *(int *)(unaff_r5 + 8);
  uVar13 = func_0x0c3e1a1c();
  *(undefined8 *)(unaff_r5 + 0x30) = uVar13;
  iVar3 = func_0x0c1c075e(iVar7);
  iVar9 = 0xf;
  for (iVar8 = 0; iVar8 < iVar3; iVar8 = iVar8 + 1) {
    uVar2 = func_0x0c1c073c(iVar7,iVar8);
    iVar6 = iVar9;
    if (*(int *)(*unaff_r8 + 0x24) <= iVar8) {
      iVar6 = iVar9 + 0x10;
    }
    func_0x0c43392c(uVar2,0,0x7fffffff,iVar6);
    iVar9 = iVar9 + 0x77;
  }
  iVar3 = func_0x0c216be0();
  func_0x0c1d8710(iVar7,&UNK_0c2978b1);
  iVar8 = func_0x0c1bbd02(iVar7);
  if (iVar8 != iVar3) {
    func_0x0c1d9218(&iStack_14);
    iStack_14 = iVar7;
    func_0x0c1bbd02(iVar7);
    puStack_10 = &UNK_0c2978b1;
    iVar3 = func_0x0c1c0ad4(iVar7,9,&iStack_14);
    if (iVar3 == 1) {
      param_1 = &iStack_14;
code_r0x0c21786c:
      func_0x0c1dbb58(param_1);
    }
  }
                    /* WARNING: Read-only address (ram,0x0c1977a0) is written */
  return;
}


