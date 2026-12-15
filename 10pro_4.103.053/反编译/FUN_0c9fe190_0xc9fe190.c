// FUN_0c9fe190 @ 0xc9fe190  (thumb)

int FUN_0c9fe190(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int unaff_r4;
  int *piVar4;
  int unaff_r6;
  uint *unaff_r8;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  
  piVar4 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  if (piVar4 == (int *)0x0) {
    param_3 = piVar4;
    FUN_0ca3dfe4(0x2ccf7f8c,0x160);
    param_2 = unaff_r4;
    param_1 = unaff_r6;
    goto LAB_0c9fe282;
  }
  if (((int *)*piVar4 == (int *)0x0) || (*(int *)*piVar4 == 0)) {
    param_3 = (int *)0x0;
    uVar7 = FUN_0ca3dfe4(0x2ccf7f8c,0x162,0);
LAB_0c9fe260:
    pcVar3 = *(code **)((int)((ulonglong)uVar7 >> 0x20) + 4);
    if (pcVar3 == (code *)0x0) goto LAB_0c9fe1ec;
    iVar1 = (*pcVar3)((int)uVar7,param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_0ca61630();
LAB_0c9fe24e:
      iVar5 = 0;
      goto LAB_0c9fe208;
    }
LAB_0c9fe238:
    iVar5 = iVar1;
    if (-1 < iVar1) goto LAB_0c9fe208;
  }
  else {
    unaff_r8 = (uint *)(piVar4 + 1);
    while( true ) {
      bVar6 = *unaff_r8 == 0x7fffffff;
      if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(unaff_r8), bVar6)) {
        *unaff_r8 = *(uint *)(iRam200b8060 + 0x34);
      }
      if (bVar6) break;
LAB_0c9fe282:
      iVar1 = FUN_0ca67ca8(unaff_r8);
      if (-1 < iVar1) break;
      if ((iVar1 != -4) && (iVar1 != -0x7d)) {
        return iVar1;
      }
    }
    piVar4 = (int *)*piVar4;
    puVar2 = (undefined4 *)*piVar4;
    uVar7 = CONCAT44(puVar2,piVar4);
    unaff_r4 = param_2;
    unaff_r6 = param_1;
    if (param_2 == 0x1902) goto LAB_0c9fe260;
    if (param_2 == 0x1903) {
      if ((code *)puVar2[2] == (code *)0x0) goto LAB_0c9fe1ec;
      iVar1 = (*(code *)puVar2[2])();
      *(char *)param_3 = (char)iVar1;
      goto LAB_0c9fe24e;
    }
    if ((param_2 == 0x1901) && ((code *)*puVar2 != (code *)0x0)) {
      iVar1 = (*(code *)*puVar2)(piVar4,param_3);
      goto LAB_0c9fe238;
    }
LAB_0c9fe1ec:
    iVar5 = -0x26;
  }
  iVar1 = FUN_0c9ef2d8(0x2604,0,0x3947df05,0x2ce25ee0,*(int *)(unaff_r6 + 0x10) + 0x24,unaff_r4,
                       iVar5);
LAB_0c9fe208:
  ExclusiveAccess(unaff_r8);
  bVar6 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
  if (!bVar6) {
    *unaff_r8 = 0x7fffffff;
    iVar1 = 0;
  }
  if (bVar6 || iVar1 != 0) {
    FUN_0ca67ffc(unaff_r8);
  }
  return iVar5;
}


