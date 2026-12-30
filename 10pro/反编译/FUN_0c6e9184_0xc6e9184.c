// FUN_0c6e9184 @ 0xc6e9184  (thumb)

void FUN_0c6e9184(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,float *param_6)

{
  longlong lVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  int *unaff_r5;
  int *unaff_r6;
  float *unaff_r8;
  float *unaff_r9;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined8 unaff_d8;
  float fVar9;
  float fVar10;
  undefined8 unaff_d9;
  char *in_stack_00000060;
  
  FUN_0c6e8628(param_1,*param_4);
  if (0x2f < *unaff_r6) {
    FUN_0c6e891c(0x18);
  }
  fVar9 = (float)unaff_d9;
  fVar8 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar10 = (float)((ulonglong)unaff_d9 >> 0x20);
  uVar3 = FUN_0c67ddfc(fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10);
  uVar6 = FUN_0c681464(uVar3);
  cVar2 = cRam20137278;
  if (iRam200e0f4c == 1) goto LAB_0c6e8fe2;
  iVar4 = FUN_0c67e40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  iVar4 = iVar4 - iRam200e0f48;
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  if (iVar4 < 0xfa) {
    cVar5 = '\x03';
LAB_0c6e91f8:
    cVar2 = cRam20137278;
    if (cVar5 == cRam20137278) goto LAB_0c6e8fe2;
  }
  else {
    if (iVar4 < 500) {
      cVar5 = '\x02';
      goto LAB_0c6e91f8;
    }
    if (iVar4 < 1000) {
      cVar5 = '\x01';
      goto LAB_0c6e91f8;
    }
    cVar5 = '\0';
  }
  sRam20137554 = sRam20137554 + 1;
  cVar2 = cVar5;
  if (0x18 < sRam20137554) {
    sRam20137554 = 0;
    FUN_0c6e8898();
    uRam20136fb4 = 0;
    iRam200e0f4c = 1;
    uRam20137264 = 0;
    cVar2 = '\0';
  }
LAB_0c6e8fe2:
  cRam20137278 = cVar2;
  fVar7 = (float)unaff_d8;
  cRam20136fb0 = cRam20137278;
  *unaff_r8 = fVar8 / fVar7;
  unaff_r8[1] = fVar9 / fVar7;
  unaff_r8[2] = fVar10 / fVar7;
  *unaff_r9 = (float)(longlong)*unaff_r5 / fVar7;
  lVar1 = (longlong)iRam20137574;
  unaff_r9[1] = (float)(longlong)iRam20137570 / fVar7;
  cVar2 = cRam20136fb0;
  unaff_r9[2] = (float)lVar1 / fVar7;
  *in_stack_00000060 = cVar2;
  *param_6 = (float)(longlong)iRam200e0f48;
  return;
}


