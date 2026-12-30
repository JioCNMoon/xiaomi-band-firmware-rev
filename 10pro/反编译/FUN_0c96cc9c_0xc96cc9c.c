// FUN_0c96cc9c @ 0xc96cc9c  (thumb)

void FUN_0c96cc9c(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int unaff_r5;
  int unaff_r7;
  
  if (param_3 <= param_4) {
    param_4 = param_4 - param_3 * (param_4 / param_3);
  }
  *(int *)(unaff_r5 + param_4 * 4) = unaff_r7 + 0xc;
  if (param_1[3] != 0) {
    uVar4 = param_1[1];
    uVar5 = *(uint *)(param_1[2] + 4);
    if ((uVar4 & uVar4 - 1) == 0) {
      uVar5 = uVar5 & uVar4 - 1;
    }
    else if (uVar4 <= uVar5) {
      uVar5 = uVar5 - uVar4 * (uVar5 / uVar4);
    }
    *(int **)(*param_1 + uVar5 * 4) = param_1 + 2;
  }
  piVar6 = *(int **)(unaff_r7 + 0xc);
  if (piVar6 != (int *)0x0) {
    bVar1 = *(byte *)(piVar6 + 5);
    piVar2 = (int *)*piVar6;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar6[7],piVar6[5] & 0xfffffffe);
        FUN_0c688864(piVar6,0x24);
      }
      else {
        FUN_0c688864(piVar6,0x24);
      }
      if (piVar2 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar2 + 5);
      piVar6 = piVar2;
      piVar2 = (int *)*piVar2;
    }
  }
  iVar3 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar3 != 0) {
    FUN_0c688864(iVar3,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


