// FUN_0c93de44 @ 0xc93de44  (thumb)

void FUN_0c93de44(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (*(int *)(param_1 + 200) == 1) {
    fVar9 = 0.5;
  }
  else {
    if (*(int *)(param_1 + 200) != 2) {
      return;
    }
    fVar9 = 0.3;
  }
  iVar4 = *(int *)(param_1 + 0x3c);
joined_r0x0c93de6a:
  if (iVar4 == param_1 + 0x38) {
    return;
  }
  do {
    iVar5 = *(int *)(iVar4 + 8);
    if (*(char *)(param_1 + 0x26c) == '\0') {
      iVar1 = func_0x0ca007b8();
      iVar2 = func_0x0ca010c8(*(undefined4 *)(iVar5 + 0x14));
      if ((iVar2 <= iVar1) &&
         (iVar2 = func_0x0ca012c0(*(undefined4 *)(iVar5 + 0x14)), iVar1 < iVar2)) {
        fVar8 = (float)(longlong)iVar1;
        iVar1 = func_0x0ca010c8(*(undefined4 *)(iVar5 + 0x14));
        iVar2 = func_0x0ca009b8(*(undefined4 *)(iVar5 + 0x14));
        fVar7 = (float)(longlong)iVar1 + (float)(longlong)iVar2 * (1.0 - fVar9);
        if (fVar8 < fVar7 == (NAN(fVar8) || NAN(fVar7))) break;
        iVar1 = func_0x0ca010c8(*(undefined4 *)(iVar5 + 0x14));
        iVar2 = func_0x0ca009b8(*(undefined4 *)(iVar5 + 0x14));
        if ((int)((uint)(fVar8 < (float)(longlong)iVar1 + (float)(longlong)iVar2 * fVar9) << 0x1f) <
            0) {
          uVar6 = *(undefined4 *)(param_1 + 0x14);
          uVar3 = func_0x0ca010c8(*(undefined4 *)(iVar5 + 0x14));
          func_0x0ca00a70(uVar6,uVar3,1);
        }
      }
    }
    else {
      iVar1 = func_0x0ca00400(*(undefined4 *)(param_1 + 0x14));
      iVar2 = func_0x0ca00890(*(undefined4 *)(iVar5 + 0x14));
      if ((iVar2 <= iVar1) &&
         (iVar2 = func_0x0ca00ce0(*(undefined4 *)(iVar5 + 0x14)), iVar1 < iVar2)) {
        fVar8 = (float)(longlong)iVar1;
        iVar1 = func_0x0ca00890(*(undefined4 *)(iVar5 + 0x14));
        iVar2 = func_0x0ca00438(*(undefined4 *)(iVar5 + 0x14));
        fVar7 = (float)(longlong)iVar1 + (float)(longlong)iVar2 * (1.0 - fVar9);
        if (fVar8 < fVar7 == (NAN(fVar8) || NAN(fVar7))) {
          uVar6 = *(undefined4 *)(param_1 + 0x14);
          uVar3 = func_0x0ca00ce0();
          func_0x0ca00948(uVar6,uVar3,1);
        }
        else {
          iVar1 = func_0x0ca00890(*(undefined4 *)(iVar5 + 0x14));
          iVar2 = func_0x0ca00438(*(undefined4 *)(iVar5 + 0x14));
          if ((int)((uint)(fVar8 < (float)(longlong)iVar1 + (float)(longlong)iVar2 * fVar9) << 0x1f)
              < 0) {
            uVar6 = *(undefined4 *)(param_1 + 0x14);
            uVar3 = func_0x0ca00890(*(undefined4 *)(iVar5 + 0x14));
            func_0x0ca00948(uVar6,uVar3,1);
          }
        }
      }
    }
    iVar4 = *(int *)(iVar4 + 4);
    if (iVar4 == param_1 + 0x38) {
      return;
    }
  } while( true );
  uVar6 = *(undefined4 *)(param_1 + 0x14);
  uVar3 = func_0x0ca012c0();
  func_0x0ca00a70(uVar6,uVar3,1);
  iVar4 = *(int *)(iVar4 + 4);
  goto joined_r0x0c93de6a;
}


