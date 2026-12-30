// FUN_0c21ffba @ 0xc21ffba  (thumb)

void FUN_0c21ffba(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int iVar6;
  int unaff_r8;
  int unaff_r9;
  uint uVar7;
  
code_r0x0c21ffba:
  *(int **)(unaff_r9 + 0xa8) = unaff_r4;
  FUN_0c21c4d0(*(undefined4 *)(unaff_r9 + 4),param_2);
  if (unaff_r8 < 1) {
    return;
  }
  unaff_r8 = unaff_r8 + -1;
  do {
    unaff_r4 = *(int **)(unaff_r5 + 0x9c);
    if (unaff_r4 == unaff_r6) {
      return;
    }
    if (unaff_r5 != unaff_r4[-1]) {
      FUN_0c124180(0x2cb3ea14,0x364,0);
      FUN_0c124180(0x2cb3ea14,0x356,0);
LAB_0c21fff8:
      uVar1 = FUN_0c124180(0x2cb3ea14,0x2bf);
LAB_0c220002:
      iVar4 = *unaff_r4;
      unaff_r4[5] = uVar1;
      iVar6 = unaff_r4[-1];
      *(int *)unaff_r4[1] = iVar4;
      *(int *)(iVar4 + 4) = unaff_r4[1];
      if (unaff_r4[5] == 0) {
        if ((int *)unaff_r4[3] != unaff_r4 + 6) {
          cardBag();
        }
        unaff_r4[3] = 0;
      }
      *unaff_r4 = iVar6 + 0xa4;
      puVar5 = *(undefined4 **)(iVar6 + 0xa8);
      unaff_r4[1] = (int)puVar5;
      *puVar5 = unaff_r4;
      *(int **)(iVar6 + 0xa8) = unaff_r4;
      FUN_0c21c4d0(*(undefined4 *)(iVar6 + 4),iVar6 + 0x74);
      FUN_0c21c32c(*(undefined4 *)(unaff_r5 + 4),unaff_r5 + 0x74,4);
      return;
    }
    uVar1 = FUN_0c21fc5c();
    if ((int)uVar1 < 0) {
      if (uVar1 != 0xfffffff5) goto LAB_0c220002;
    }
    else {
      unaff_r4[-2] = 0;
      if (*(uint *)(unaff_r5 + 0x60) < uVar1) goto LAB_0c21fff8;
      *(uint *)(unaff_r5 + 0x60) = *(uint *)(unaff_r5 + 0x60) - uVar1;
      piVar3 = (int *)(unaff_r4[3] + unaff_r4[2] * 8);
      do {
        uVar2 = piVar3[1];
        uVar7 = uVar2;
        if (uVar1 <= uVar2) {
          uVar7 = uVar1;
        }
        uVar1 = uVar1 - uVar7;
        *piVar3 = *piVar3 + uVar7;
        piVar3[1] = uVar2 - uVar7;
        piVar3 = piVar3 + (uint)(uVar2 - uVar7 == 0) * 2;
      } while (uVar1 != 0);
      iVar4 = (int)piVar3 - unaff_r4[3] >> 3;
      unaff_r4[2] = iVar4;
      if (iVar4 == unaff_r4[4]) break;
    }
    if (-1 < *(int *)(unaff_r5 + 0x5c) << 0xb) {
      FUN_0c21c1b0(*(undefined4 *)(unaff_r5 + 4),unaff_r5 + 0x74,4);
      return;
    }
  } while( true );
  iVar4 = *unaff_r4;
  unaff_r9 = unaff_r4[-1];
  *(int *)unaff_r4[1] = iVar4;
  *(int *)(iVar4 + 4) = unaff_r4[1];
  if (unaff_r4[5] == 0) {
    if ((int *)unaff_r4[3] != unaff_r4 + 6) {
      cardBag();
    }
    unaff_r4[3] = 0;
  }
  *unaff_r4 = unaff_r9 + 0xa4;
  puVar5 = *(undefined4 **)(unaff_r9 + 0xa8);
  param_2 = unaff_r9 + 0x74;
  unaff_r4[1] = (int)puVar5;
  *puVar5 = unaff_r4;
  goto code_r0x0c21ffba;
}


