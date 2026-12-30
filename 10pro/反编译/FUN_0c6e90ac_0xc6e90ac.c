// FUN_0c6e90ac @ 0xc6e90ac  (thumb)

uint FUN_0c6e90ac(undefined1 param_1,uint param_2,int param_3,int param_4,undefined4 param_5,
                 float *param_6,undefined4 param_7,int param_8,int param_9)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  undefined1 unaff_r4;
  uint uVar6;
  int *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  float *unaff_r8;
  float *unaff_r9;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  undefined8 unaff_d8;
  float fVar10;
  float fVar11;
  undefined8 unaff_d9;
  char *in_stack_00000060;
  
  *(undefined1 *)(param_4 + 0x15) = param_1;
  *(undefined1 *)((int)unaff_r5 + 9) = 0x13;
  *(undefined1 *)(unaff_r6 + 9) = unaff_r4;
  uVar6 = param_2 >> 0x1d;
  *(byte *)(param_3 + 0x15) = (byte)(param_2 >> 0x1d);
  *(undefined1 *)((int)unaff_r7 + 9) = 0x13;
  FUN_0c6e8628(*unaff_r5,*unaff_r7,iRam20137574);
  FUN_0c6e8628(*unaff_r5,*unaff_r7,iRam20137574);
  iRam2013757c = FUN_0c6e87c0();
  uVar4 = FUN_0c67ddd8(param_8 * param_8 + param_9 * param_9);
  uVar7 = FUN_0c681464(uVar4);
  iRam20137580 = FUN_0c67e40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  iRam20137578 = iRam20137274 - *(int *)(unaff_r6 + 0xc);
  if (iRam20137578 < 0) {
    iRam20137578 = -iRam20137578;
  }
  if (((iRam2013757c < 0x9d) && (iRam20137580 < 0x9d)) && (iRam20137578 < 0x9d)) {
    iRam20136fb4 = iRam20136fb4 + 1;
  }
  else {
    iRam20136fb4 = 0;
  }
  if (*(int *)(unaff_r6 + 0xc) - 0x1d5U < 0x88c) {
    if (iRam20136fb4 < 2) {
      uVar6 = 0;
      iRam20137264 = 0;
      FUN_0c6e8898();
      iRam20136fb4 = 0;
    }
    else {
      FUN_0c6e87fc();
      uRam20137268 = uRam20137558;
      uRam2013726c = uRam2013755c;
      uRam20137270 = uRam20137560;
      iRam20137274 = iRam20137564;
      iRam200e0f48 = iRam20137564;
      FUN_0c6e8628(*unaff_r5,iRam20137570,iRam20137574);
    }
  }
  else {
    uVar6 = 0;
    iRam20137264 = 0;
    iRam200e0f4c = 1;
    iRam20136fb4 = 0;
    cRam20137278 = '\0';
    FUN_0c6e8898();
  }
  if (0x2f < iRam20137264) {
    FUN_0c6e891c(0x18);
  }
  fVar10 = (float)unaff_d9;
  fVar9 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar11 = (float)((ulonglong)unaff_d9 >> 0x20);
  uVar4 = FUN_0c67ddfc(fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11);
  uVar7 = FUN_0c681464(uVar4);
  cVar2 = cRam20137278;
  if (iRam200e0f4c == 1) goto LAB_0c6e8fe2;
  iVar3 = FUN_0c67e40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  iVar3 = iVar3 - iRam200e0f48;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  if (iVar3 < 0xfa) {
    cVar5 = '\x03';
LAB_0c6e91f8:
    cVar2 = cRam20137278;
    if (cVar5 == cRam20137278) goto LAB_0c6e8fe2;
  }
  else {
    if (iVar3 < 500) {
      cVar5 = '\x02';
      goto LAB_0c6e91f8;
    }
    if (iVar3 < 1000) {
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
    iRam20136fb4 = 0;
    iRam200e0f4c = 1;
    iRam20137264 = 0;
    cVar2 = '\0';
  }
LAB_0c6e8fe2:
  cRam20137278 = cVar2;
  fVar8 = (float)unaff_d8;
  cRam20136fb0 = cRam20137278;
  *unaff_r8 = fVar9 / fVar8;
  unaff_r8[1] = fVar10 / fVar8;
  unaff_r8[2] = fVar11 / fVar8;
  *unaff_r9 = (float)(longlong)*unaff_r5 / fVar8;
  lVar1 = (longlong)iRam20137574;
  unaff_r9[1] = (float)(longlong)iRam20137570 / fVar8;
  cVar2 = cRam20136fb0;
  unaff_r9[2] = (float)lVar1 / fVar8;
  *in_stack_00000060 = cVar2;
  *param_6 = (float)(longlong)iRam200e0f48;
  return uVar6;
}


