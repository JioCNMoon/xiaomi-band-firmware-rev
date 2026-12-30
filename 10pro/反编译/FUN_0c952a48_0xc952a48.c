// FUN_0c952a48 @ 0xc952a48  (thumb)

void FUN_0c952a48(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  int iStack_2c;
  
  iVar3 = *(int *)(param_1 + 0xc);
  fVar6 = *(float *)(iVar3 + 0x31c);
  fVar7 = *(float *)(iVar3 + 0x330);
  if ((int)((uint)(*(float *)(iVar3 + 0x324) < ABS(fVar6)) << 0x1f) < 0) {
    bVar1 = fVar6 < 0.0 == NAN(fVar6);
    fVar6 = fVar6 + (float)((uint)(fVar6 != 0.0 && bVar1) * -0x40800000 +
                           (uint)(fVar6 == 0.0 || !bVar1) * 0x3f800000) * *(float *)(iVar3 + 0x304)
                    * fVar7;
  }
  else {
    fVar6 = 0.0;
  }
  fVar5 = *(float *)(iVar3 + 800);
  *(float *)(iVar3 + 0x31c) = fVar6;
  if ((int)((uint)(*(float *)(iVar3 + 0x324) < ABS(fVar5)) << 0x1f) < 0) {
    bVar1 = fVar5 < 0.0 == NAN(fVar5);
    fVar5 = fVar5 + (float)((uint)(fVar5 != 0.0 && bVar1) * -0x40800000 +
                           (uint)(fVar5 == 0.0 || !bVar1) * 0x3f800000) * *(float *)(iVar3 + 0x308)
                    * fVar7;
  }
  else {
    fVar5 = 0.0;
  }
  *(float *)(iVar3 + 800) = fVar5;
  *(float *)(iVar3 + 0x328) = fVar6 * fVar7;
  *(float *)(iVar3 + 0x32c) = fVar5 * fVar7;
  if ((*(char *)(iVar3 + 0x2c7) == '\0') ||
     ((uint)(*(int *)(iVar3 + 0x26c) - *(int *)(iVar3 + 0x268)) < 9)) {
    if (*(char *)(iVar3 + 0x2cc) == '\0') {
      uVar2 = func_0x0ca00a78();
      uVar10 = CONCAT44(uVar2,fVar6 * fVar7);
      uVar2 = *(undefined4 *)(iVar3 + 0x25c);
      if (*(char *)(iVar3 + 0x2cc) == '\0') goto LAB_0c952bf4;
LAB_0c952b96:
      iStack_2c = func_0x0ca012c8();
    }
    else {
      uVar2 = func_0x0ca00ff8(*(undefined4 *)(iVar3 + 0x25c));
      uVar10 = CONCAT44(uVar2,fVar5 * fVar7);
      uVar2 = *(undefined4 *)(iVar3 + 0x25c);
      if (*(char *)(iVar3 + 0x2cc) != '\0') goto LAB_0c952b96;
LAB_0c952bf4:
      iStack_2c = func_0x0ca004f8(uVar2);
    }
    if (((float)(longlong)(int)((ulonglong)uVar10 >> 0x20) - (float)uVar10 <= 0.0) ||
       ((float)(longlong)iStack_2c + (float)uVar10 <= 0.0)) goto LAB_0c952bfc;
    fVar6 = *(float *)(iVar3 + 0x31c);
  }
  if ((fVar6 != 0.0) || (*(float *)(iVar3 + 800) != 0.0)) {
    iVar8 = (int)*(float *)(iVar3 + 0x328);
    iVar9 = (int)*(float *)(iVar3 + 0x32c);
    iVar4 = *(int *)(iVar3 + 0x25c);
    if (iVar8 != 0 || iVar9 != 0) {
      func_0x0ca00da8(iVar4);
      *(int *)(*(int *)(iVar4 + 8) + 0x20) = *(int *)(*(int *)(iVar4 + 8) + 0x20) + iVar8;
      *(int *)(*(int *)(iVar4 + 8) + 0x24) = iVar9 + *(int *)(*(int *)(iVar4 + 8) + 0x24);
      func_0x0ca00480(iVar4,iVar8,iVar9,1);
      func_0x0ca01028(iVar4);
      iVar4 = *(int *)(iVar3 + 0x25c);
    }
    func_0x0ca010e8(iVar4,0xc,iVar3);
    return;
  }
LAB_0c952bfc:
  func_0x0ca00aa0(param_1);
  *(undefined4 *)(iVar3 + 0x31c) = 0;
  *(undefined4 *)(iVar3 + 800) = 0;
  *(undefined4 *)(iVar3 + 0x328) = 0;
  *(undefined4 *)(iVar3 + 0x32c) = 0;
  FUN_0c95293c(iVar3,1);
  return;
}


