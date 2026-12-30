// FUN_0c17a778 @ 0xc17a778  (thumb)

undefined4 FUN_0c17a778(undefined4 param_1,undefined4 param_2,int param_3)

{
  sbyte sVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r7;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar5 = *(int *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x2c);
  iVar6 = *(int *)(unaff_r7 + 0x30);
  iVar7 = *(int *)(unaff_r7 + 0x38);
  sVar1 = *(sbyte *)(param_3 + -0x15);
  uVar8 = FUN_0c14da68(param_1,0x18);
  piVar2 = (int *)uVar8;
  if (piVar2 == (int *)0x0) {
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar8 >> 0x20),iVar5,*(undefined4 *)(unaff_r7 + 4));
    uVar3 = 0xffffffff;
  }
  else {
    iVar4 = *(int *)(iVar5 + 0x28);
    piVar2[2] = unaff_r4;
    piVar2[3] = iVar5;
    piVar2[4] = iVar6;
    piVar2[5] = iVar7 << sVar1;
    iVar5 = *(int *)(iVar4 + 0xc);
    *(int **)(iVar5 + 4) = piVar2;
    *piVar2 = iVar5;
    piVar2[1] = iVar4 + 0xc;
    *(int **)(iVar4 + 0xc) = piVar2;
    *(int **)(unaff_r4 + 0x28) = piVar2;
    *(int *)(unaff_r4 + 0x30) = iVar7;
    uVar3 = 0;
    *(int *)(unaff_r4 + 0x2c) = *(int *)(iVar4 + 8) + iVar6;
  }
  return uVar3;
}


