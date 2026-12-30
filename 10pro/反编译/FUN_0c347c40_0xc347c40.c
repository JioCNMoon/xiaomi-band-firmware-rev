// FUN_0c347c40 @ 0xc347c40  (thumb)

void FUN_0c347c40(void)

{
  int *piVar1;
  undefined4 *puVar2;
  short sVar3;
  code *pcVar4;
  int iVar5;
  int unaff_r4;
  short *unaff_r7;
  float fVar6;
  float fVar7;
  float fVar8;
  
  piVar1 = *(int **)(*(int *)(unaff_r4 + 0x150) + 0xc);
  (**(code **)(*piVar1 + 8))(piVar1,*(undefined4 *)(*(int *)(unaff_r4 + 0x150) + 4));
  piVar1 = *(int **)(*(int *)(unaff_r4 + 0x150) + 0xc);
  pcVar4 = *(code **)(*piVar1 + 0xc);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(piVar1,3);
  }
  unaff_r7[0] = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  FUN_0c3469dc();
  iVar5 = (int)*(short *)(unaff_r4 + 0x1c8) * (int)unaff_r7[2];
  if (iVar5 < 0) {
    iVar5 = iVar5 + 0x1ff;
  }
  iVar5 = (int)*unaff_r7 - ((iVar5 << 7) >> 0x10);
  if (iVar5 < 0x8000) {
    if (iVar5 + 0x8000 < 0 == SCARRY4(iVar5,0x8000)) {
      sVar3 = (short)iVar5;
    }
    else {
      sVar3 = -0x8000;
    }
  }
  else {
    sVar3 = 0x7fff;
  }
  *unaff_r7 = sVar3;
  FUN_0c346c5c();
  fVar8 = *(float *)(unaff_r4 + 0xcc) * 3.0517578e-05;
  fVar6 = *(float *)(unaff_r4 + 0xd8);
  fVar7 = *(float *)(unaff_r4 + 0xdc);
  *(float *)(unaff_r7 + 8) = *(float *)(unaff_r4 + 0xd4) + fVar8 * (float)(longlong)(int)*unaff_r7;
  *(float *)(unaff_r7 + 10) = fVar6 + fVar8 * (float)(longlong)(int)unaff_r7[1];
  *(float *)(unaff_r7 + 0xc) = fVar7 + fVar8 * (float)(longlong)(int)unaff_r7[2];
  unaff_r7[0] = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  FUN_0c3469dc();
  *(float *)(unaff_r7 + 0xe) = (float)(longlong)(int)*unaff_r7 * 0.001953125 + 23.0;
  puVar2 = *(undefined4 **)(*(int *)(unaff_r4 + 0x150) + 0xc);
  (**(code **)*puVar2)(puVar2,0);
  (**(code **)(unaff_r4 + 0x80))(*(undefined4 *)(unaff_r4 + 0x8c),unaff_r7 + 4,0x18);
  return;
}


