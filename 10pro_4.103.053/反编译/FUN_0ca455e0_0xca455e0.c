// FUN_0ca455e0 @ 0xca455e0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca456c2) */

int FUN_0ca455e0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *unaff_r6;
  undefined4 uVar7;
  int iStack_18;
  
  iStack_18 = param_4;
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccfce14,0x9e,0);
LAB_0ca4565a:
    param_1[6] = param_4;
    FUN_0ca6818c(unaff_r6,1);
    return 0x82;
  }
  if ((int)((uint)*(byte *)(param_1 + 1) << 0x1e) < 0) {
    return 0x82;
  }
  uVar5 = param_1[2] & 0x7fffffff;
  if (uVar5 == 0x7fffffff) {
    uVar5 = 0xffffffff;
  }
  if ((*(uint *)(iRam200b8060 + 0x34) == uVar5) && (*(char *)((int)param_1 + 5) != '\x02')) {
    return 0x23;
  }
  unaff_r6 = param_1 + 2;
  iVar2 = FUN_0ca42614(unaff_r6,1,param_2);
  if (iVar2 != 0) {
    return -iVar2;
  }
  param_4 = 0;
  if ((*(byte *)(param_1 + 1) & 2) != 0) goto LAB_0ca4565a;
  if (1 < (uint)param_1[6]) {
    return 0;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1f)) {
    return 0;
  }
  iVar2 = *(int *)(iRam200b8060 + 0x74);
  if (*param_1 == 0) {
    *param_1 = *(int *)(iVar2 + 0x48);
    *(int **)(iVar2 + 0x48) = param_1;
    return 0;
  }
  uVar7 = 0xca45671;
  uVar1 = FUN_0ca3dfe4(0x2ccfce14,0x47);
  *(undefined2 *)((int)param_1 + 2) = uVar1;
  piVar3 = (int *)0xb;
  if ((1 < uRam00000023) || (-1 < (int)((uint)bRam0000000f << 0x1f))) goto LAB_0ca456b8;
  piVar6 = *(int **)(*(int *)(iRam200b8060 + 0x74) + 0x48);
  if (piVar6 == (int *)0x0) {
LAB_0ca456a6:
    piVar4 = (int *)0x0;
    piVar3 = (int *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,piVar6,&iStack_18,uVar7);
LAB_0ca456b0:
    *piVar4 = *piVar3;
  }
  else {
    if (piVar6 != (int *)0xb) {
      do {
        piVar4 = piVar6;
        piVar6 = (int *)*piVar4;
        if (piVar6 == (int *)0x0) goto LAB_0ca456a6;
      } while (piVar6 != (int *)0xb);
      goto LAB_0ca456b0;
    }
    *(undefined4 *)(*(int *)(iRam200b8060 + 0x74) + 0x48) = uRam0000000b;
  }
  *piVar3 = 0;
LAB_0ca456b8:
  iVar2 = FUN_0ca42720(piVar3 + 2);
  return -iVar2;
}


