// FUN_0c34799c @ 0xc34799c  (thumb)

void FUN_0c34799c(void)

{
  char cVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  code *pcVar8;
  int unaff_r4;
  uint uVar9;
  short *unaff_r7;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  
  FUN_0c142194();
  uVar9 = *(uint *)(unaff_r7 + 4);
  iVar4 = *(int *)(unaff_r7 + 6);
  iVar7 = iVar4 + ((((iVar4 << 5 | uVar9 >> 0x1b) - iVar4) - (uint)(uVar9 * 0x20 < uVar9)) * 0x200 |
                  uVar9 * 0x1f >> 0x17) + (uint)CARRY4(uVar9 * 0x3e00,uVar9);
  uVar2 = *(int *)(unaff_r7 + 8) / 1000;
  cVar1 = *(char *)(unaff_r4 + 0x61);
  *(uint *)(unaff_r7 + 4) = uVar9 * 1000000 + uVar2;
  *(uint *)(unaff_r7 + 6) =
       iVar4 + (((iVar7 * 0x40 | uVar9 * 0x3e01 >> 0x1a) - iVar7) -
               (uint)(uVar9 * 0xf8040 < uVar9 * 0x3e01)) + (uint)CARRY4(uVar9 * 999999,uVar9) +
       ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar9 * 1000000,uVar2);
  if (cVar1 != '\0') {
    FUN_0c14a59c(0,unaff_r4 + 0x28,&UNK_0c407985);
  }
  puVar5 = *(undefined4 **)(*(int *)(unaff_r4 + 0x150) + 0xc);
  (**(code **)*puVar5)(puVar5,1);
  piVar6 = *(int **)(*(int *)(unaff_r4 + 0x150) + 0xc);
  (**(code **)(*piVar6 + 8))(piVar6,*(undefined4 *)(*(int *)(unaff_r4 + 0x150) + 4));
  piVar6 = *(int **)(*(int *)(unaff_r4 + 0x150) + 0xc);
  pcVar8 = *(code **)(*piVar6 + 0xc);
  if (pcVar8 != (code *)0x0) {
    (*pcVar8)(piVar6,3);
  }
  unaff_r7[0] = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  FUN_0c3469dc();
  FUN_0c346c5c();
  fVar10 = *(float *)(unaff_r4 + 0x5c);
  fVar11 = *(float *)(unaff_r4 + 100) +
           (float)(longlong)(int)*unaff_r7 * 9.80665 * fVar10 * 3.0517578e-05;
  fVar12 = (float)*(undefined8 *)(unaff_r4 + 0x68) +
           (float)(longlong)(int)unaff_r7[1] * 9.80665 * fVar10 * 3.0517578e-05;
  fVar10 = (float)((ulonglong)*(undefined8 *)(unaff_r4 + 0x68) >> 0x20) +
           (float)(longlong)(int)unaff_r7[2] * 9.80665 * fVar10 * 3.0517578e-05;
  iRam201070d4 = iRam201070d4 + (uint)(0xfffffffe < uRam201070d0);
  bVar3 = uRam201070d0 == 0x3b;
  uRam201070d0 = uRam201070d0 + 1;
  *(float *)(unaff_r7 + 8) = fVar11;
  *(float *)(unaff_r7 + 10) = fVar12;
  *(float *)(unaff_r7 + 0xc) = fVar10;
  if (bVar3 && iRam201070d4 == 0) {
    uVar13 = FUN_0c67ddfc(fVar11);
    FUN_0c67ddfc(fVar10);
    FUN_0c67ddfc(fVar12);
    FUN_0c130d20(6,0x2cb6cc64,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uRam201070d0 = 0;
    iRam201070d4 = 0;
  }
  unaff_r7[0] = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  FUN_0c3469dc();
  *(float *)(unaff_r7 + 0xe) = (float)(longlong)(int)*unaff_r7 * 0.001953125 + 23.0;
  puVar5 = *(undefined4 **)(*(int *)(unaff_r4 + 0x150) + 0xc);
  (**(code **)*puVar5)(puVar5,0);
  (**(code **)(unaff_r4 + 0x10))(*(undefined4 *)(unaff_r4 + 0x1c),unaff_r7 + 4,0x18);
  return;
}


