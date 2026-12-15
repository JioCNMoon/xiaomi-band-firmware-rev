// FUN_0c9fb69c @ 0xc9fb69c  (thumb)

undefined4 FUN_0c9fb69c(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  bool bVar8;
  
  piVar7 = (int *)0x200b8060;
  piVar5 = *(int **)(param_1[4] + 0x20);
  uVar3 = *(uint *)(iRam200b8060 + 0x34);
  puVar6 = (uint *)(piVar5 + 0x20f);
  uVar1 = *puVar6;
  do {
    bVar8 = uVar1 == 0x7fffffff;
    if (bVar8) {
      bVar8 = (bool)hasExclusiveAccess(puVar6);
      if (bVar8) {
        *puVar6 = uVar3;
      }
      param_1 = (int *)(uint)!bVar8;
      bVar8 = param_1 == (int *)0x0;
    }
    if (!bVar8) goto LAB_0c9fb748;
    do {
      if (1 < *(byte *)(piVar5 + 0x213)) {
        *(byte *)(piVar5 + 0x213) = *(byte *)(piVar5 + 0x213) - 1;
LAB_0c9fb6ec:
        ExclusiveAccess(puVar6);
        bVar8 = *puVar6 != (*puVar6 & 0x7fffffff);
        if (!bVar8) {
          *puVar6 = 0x7fffffff;
          param_1 = (int *)0x0;
        }
        if (bVar8 || param_1 != (int *)0x0) {
          FUN_0ca67ffc(puVar6);
        }
        return 0;
      }
      piVar7 = (int *)0x0;
      *(undefined1 *)(piVar5 + 0x213) = 0;
      (**(code **)(*piVar5 + 0xc))();
      FUN_0ca28594(piVar5 + 0x22a,2,5);
      param_1 = piVar5 + 6;
      if (0 < *param_1) goto LAB_0c9fb6ec;
      iVar4 = *param_1;
      if (-1 < piVar5[7] << 0x1d) {
        if (-1 < iVar4) {
          if (iVar4 == 0x7fffffff) goto LAB_0c9fb6ec;
          ExclusiveAccess(param_1);
          iVar2 = *param_1;
          if (iVar2 == iVar4) {
            *param_1 = iVar4 + 1;
            piVar5 = (int *)0x0;
          }
          if (iVar2 == iVar4 && piVar5 == (int *)0x0) goto LAB_0c9fb6ec;
        }
        param_1 = (int *)FUN_0ca67ffc();
        goto LAB_0c9fb6ec;
      }
      FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0c9fb748:
      param_1 = (int *)FUN_0ca67ca8(puVar6);
    } while ((-1 < (int)param_1) ||
            ((param_1 != (int *)0xfffffffc && (param_1 != (int *)0xffffff83))));
    uVar3 = *(uint *)(*piVar7 + 0x34);
    uVar1 = *puVar6;
  } while( true );
}


