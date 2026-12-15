// FUN_0c92f658 @ 0xc92f658  (thumb)

code * FUN_0c92f658(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 uVar6;
  uint *unaff_r8;
  bool bVar7;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2cce04d8,0x21d,0);
LAB_0c92f7a4:
    pcVar2 = (code *)FUN_0ca3dfe4(0x2cce04d8,0x21e,param_4);
LAB_0c92f7b0:
    pcVar5 = (code *)0xffffffe7;
    goto LAB_0c92f6c2;
  }
  if (param_4 == 0) goto LAB_0c92f7a4;
  unaff_r8 = (uint *)(param_1 + 0xac);
  uVar4 = *(uint *)(iRam200b8060 + 0x34);
  uVar1 = *unaff_r8;
  while( true ) {
    bVar7 = uVar1 == 0x7fffffff;
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(unaff_r8), bVar7)) {
      *unaff_r8 = uVar4;
    }
    if (((bVar7) || (iVar3 = FUN_0ca67ca8(unaff_r8), -1 < iVar3)) ||
       ((iVar3 != -4 && (iVar3 != -0x7d)))) break;
    uVar4 = *(uint *)(iRam200b8060 + 0x34);
    uVar1 = *unaff_r8;
  }
  pcVar2 = (code *)FUN_0ca4ef40(6,0,0x2cce0564,param_3);
  switch(param_3) {
  case 0xaa9:
    *(undefined4 *)(param_4 + 4) = *(undefined4 *)(**(int **)(param_1 + 0x10) + 0x6cc);
    break;
  case 0xaaa:
    pcVar2 = (code *)func_0x0c595e30(param_4 + 4,
                                     **(int **)(param_1 + 0x10) +
                                     *(int *)(param_4 + 4) * 0x9c + 0x18);
    break;
  default:
    if ((iRam2011afb0 == 0) || (iRam2011afac == 0)) {
      iVar3 = FUN_0ca4ef40(3,0,0x2cce0584,iRam2011afb0,iRam2011afac);
      ExclusiveAccess(unaff_r8);
      bVar7 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
      if (!bVar7) {
        *unaff_r8 = 0x7fffffff;
        iVar3 = 0;
      }
      if (bVar7 || iVar3 != 0) {
        FUN_0ca67ffc(unaff_r8);
      }
      return (code *)0xffffffe7;
    }
    if (param_3 == 0xaab) {
LAB_0c92f73c:
      pcVar5 = (code *)0x0;
      goto LAB_0c92f6c2;
    }
    if (param_3 == 0xaac) {
      uVar6 = *(undefined4 *)(param_4 + 4);
      FUN_0ca4ef40(6,0,0x2cce05c0,uVar6);
      pcVar2 = (code *)FUN_0c933048(uVar6);
      goto LAB_0c92f73c;
    }
    if (param_3 == 0xaa8) {
      *(undefined4 *)(param_1 + 0x18c8) = *(undefined4 *)(param_4 + 4);
      FUN_0ca6c348(1,param_1 + 0x60);
      pcVar2 = (code *)FUN_0ca6c144(1,param_1 + 0x60,0xc92f5d5,param_1,0);
      goto LAB_0c92f73c;
    }
    goto LAB_0c92f7b0;
  case 0xaad:
    pcVar5 = *(code **)(*(int *)(*(int *)(param_1 + 0x10) + 8) + 0x2c);
    if (pcVar5 != (code *)0x0) {
      uRam200ebbd8 = *(undefined1 *)(param_4 + 4);
      pcVar2 = (code *)(*pcVar5)(*(undefined4 *)(*(int *)(param_1 + 0x10) + 4));
      pcVar5 = pcVar2;
    }
    goto LAB_0c92f6c2;
  case 0xaae:
    pcVar5 = *(code **)(*(int *)(*(int *)(param_1 + 0x10) + 8) + 0x30);
    if (pcVar5 != (code *)0x0) {
      pcVar2 = (code *)(*pcVar5)(*(undefined4 *)(*(int *)(param_1 + 0x10) + 4),
                                 *(undefined1 *)(param_4 + 4));
      pcVar5 = pcVar2;
    }
LAB_0c92f6c2:
    ExclusiveAccess(unaff_r8);
    bVar7 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
    if (!bVar7) {
      *unaff_r8 = 0x7fffffff;
      pcVar2 = (code *)0x0;
    }
    if (bVar7 || pcVar2 != (code *)0x0) {
      FUN_0ca67ffc(unaff_r8);
    }
    return pcVar5;
  }
  ExclusiveAccess(unaff_r8);
  bVar7 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
  if (!bVar7) {
    *unaff_r8 = 0x7fffffff;
    pcVar2 = (code *)0x0;
  }
  if (bVar7 || pcVar2 != (code *)0x0) {
    FUN_0ca67ffc(unaff_r8);
  }
  return (code *)0x0;
}


