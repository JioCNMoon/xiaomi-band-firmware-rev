// FUN_0c904174 @ 0xc904174  (thumb)

void FUN_0c904174(int *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r5;
  int unaff_r7;
  
  *(int *)(unaff_r5 + (param_4 & param_2) * 4) = unaff_r7 + 0xc;
  if (param_1[3] != 0) {
    uVar2 = param_1[1];
    uVar3 = *(uint *)(param_1[2] + 4);
    if ((uVar2 & uVar2 - 1) == 0) {
      uVar3 = uVar3 & uVar2 - 1;
    }
    else if (uVar2 <= uVar3) {
      uVar3 = uVar3 - uVar2 * (uVar3 / uVar2);
    }
    *(int **)(*param_1 + uVar3 * 4) = param_1 + 2;
  }
  piVar1 = (int *)*(int *)(unaff_r7 + 0xc);
  while (piVar1 != (int *)0x0) {
    iVar4 = *piVar1;
    FUN_0c688864(piVar1,0x10);
    piVar1 = (int *)iVar4;
  }
  iVar4 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar4 != 0) {
    FUN_0c688864(iVar4,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


