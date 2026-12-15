// FUN_0c9f79fc @ 0xc9f79fc  (thumb)

uint FUN_0c9f79fc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short *psVar1;
  uint *unaff_r5;
  int *unaff_r6;
  bool bVar2;
  
  psVar1 = *(short **)(param_1 + 0x20);
  if (psVar1 == (short *)0x0) {
    FUN_0ca3dfe4(0x2ccf7d04,0x89c,0,param_4,param_4);
    goto LAB_0c9f7aa6;
  }
  unaff_r6 = (int *)0x200b8060;
  unaff_r5 = (uint *)(psVar1 + 0x1e);
  while( true ) {
    bVar2 = *unaff_r5 == 0x7fffffff;
    if (bVar2) {
      bVar2 = (bool)hasExclusiveAccess(unaff_r5);
      if (bVar2) {
        *unaff_r5 = *(uint *)(*unaff_r6 + 0x34);
      }
      param_1 = (uint)!bVar2;
      bVar2 = param_1 == 0;
    }
    if (bVar2) break;
LAB_0c9f7aa6:
    param_1 = FUN_0ca67ca8(unaff_r5);
    if (-1 < (int)param_1) break;
    if ((param_1 != 0xfffffffc) && (param_1 != 0xffffff83)) {
      return param_1;
    }
  }
  if (*psVar1 == 0) {
    ExclusiveAccess(unaff_r5);
    bVar2 = *unaff_r5 != (*unaff_r5 & 0x7fffffff);
    if (!bVar2) {
      *unaff_r5 = 0x7fffffff;
      param_1 = 0;
    }
    if (bVar2 || param_1 != 0) {
      FUN_0ca67ffc(unaff_r5);
    }
    FUN_0ca67c64(psVar1 + 0x28);
    FUN_0ca67c64(psVar1 + 0x36);
    FUN_0ca67c64(unaff_r5);
    FUN_0ca67c64(psVar1 + 0xe);
    FUN_0ca67c64(psVar1 + 0x16);
    if (*(code **)(*(int *)(psVar1 + 0x58) + 0x40) != (code *)0x0) {
      (**(code **)(*(int *)(psVar1 + 0x58) + 0x40))(psVar1);
    }
  }
  else {
    *(undefined1 *)(psVar1 + 2) = 1;
    ExclusiveAccess(unaff_r5);
    bVar2 = *unaff_r5 == (*unaff_r5 & 0x7fffffff);
    if (bVar2) {
      *unaff_r5 = 0x7fffffff;
      param_1 = 0;
    }
    if (!bVar2 || param_1 != 0) {
      FUN_0ca67ffc(unaff_r5);
    }
  }
  return 0;
}


