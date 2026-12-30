// FUN_0c892e1c @ 0xc892e1c  (thumb)

void FUN_0c892e1c(int *param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  *(int **)(unaff_r7 + 0xc) = unaff_r4;
  param_1[2] = param_4;
  *(int *)(unaff_r7 + 0x10) = param_2;
  if (param_2 != 0) {
    uVar5 = unaff_r4[1];
    if ((param_3 & param_3 - 1) == 0) {
      uVar5 = uVar5 & param_3 - 1;
    }
    else if (param_3 <= uVar5) {
      uVar5 = uVar5 - param_3 * (uVar5 / param_3);
    }
    *(int *)(unaff_r5 + uVar5 * 4) = unaff_r7 + 0xc;
    if (param_1[3] != 0) {
      uVar5 = param_1[1];
      uVar6 = *(uint *)(param_1[2] + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar6 = uVar6 & uVar5 - 1;
      }
      else if (uVar5 <= uVar6) {
        uVar6 = uVar6 - uVar5 * (uVar6 / uVar5);
      }
      *(int **)(*param_1 + uVar6 * 4) = param_1 + 2;
    }
    unaff_r4 = *(int **)(unaff_r7 + 0xc);
  }
  if (unaff_r4 != (int *)0x0) {
    bVar1 = *(byte *)(unaff_r4 + 5);
    piVar3 = (int *)*unaff_r4;
    while( true ) {
      piVar2 = piVar3;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r4[7],unaff_r4[5] & 0xfffffffe);
        FUN_0c688864(unaff_r4,0x24);
      }
      else {
        FUN_0c688864(unaff_r4,0x24);
      }
      if (piVar2 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar2 + 5);
      piVar3 = (int *)*piVar2;
      unaff_r4 = piVar2;
    }
  }
  iVar4 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar4 != 0) {
    FUN_0c688864(iVar4,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


