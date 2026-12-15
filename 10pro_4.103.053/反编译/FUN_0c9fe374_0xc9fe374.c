// FUN_0c9fe374 @ 0xc9fe374  (thumb)

uint FUN_0c9fe374(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  uint *unaff_r4;
  int *piVar3;
  int *unaff_r6;
  bool bVar4;
  
  piVar3 = *(int **)(param_1 + 0x20);
  if (piVar3 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccf7f8c,0x30d,0,param_4,param_4);
    goto LAB_0c9fe3e6;
  }
  unaff_r6 = (int *)0x200b8060;
  unaff_r4 = (uint *)(piVar3 + 1);
  do {
    bVar4 = *unaff_r4 == 0x7fffffff;
    if (bVar4) {
      bVar4 = (bool)hasExclusiveAccess(unaff_r4);
      if (bVar4) {
        *unaff_r4 = *(uint *)(*unaff_r6 + 0x34);
      }
      param_1 = (uint)!bVar4;
      bVar4 = param_1 == 0;
    }
    if (!bVar4) goto LAB_0c9fe3f0;
    do {
      *(undefined1 *)((int)piVar3 + 0x15) = 1;
      ExclusiveAccess(unaff_r4);
      bVar4 = *unaff_r4 != (*unaff_r4 & 0x7fffffff);
      if (!bVar4) {
        *unaff_r4 = 0x7fffffff;
        param_1 = 0;
      }
      if (bVar4 || param_1 != 0) {
        FUN_0ca67ffc(unaff_r4);
      }
      if ((char)piVar3[5] != '\0') {
        return 0;
      }
      if (((int *)*piVar3 != (int *)0x0) && (iVar1 = *(int *)*piVar3, iVar1 != 0)) {
        pcVar2 = *(code **)(iVar1 + 0xc);
        if (pcVar2 != (code *)0x0) {
          (*pcVar2)();
        }
        FUN_0ca67c64(unaff_r4);
        FUN_0ca57f88(piVar3);
        return 0;
      }
LAB_0c9fe3e6:
      FUN_0ca3dfe4(0x2ccf7f8c,0xa2,0);
LAB_0c9fe3f0:
      param_1 = FUN_0ca67ca8(unaff_r4);
    } while (-1 < (int)param_1);
    if ((param_1 != 0xfffffffc) && (param_1 != 0xffffff83)) {
      return param_1;
    }
  } while( true );
}


