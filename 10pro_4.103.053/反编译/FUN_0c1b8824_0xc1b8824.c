// FUN_0c1b8824 @ 0xc1b8824  (thumb)

int FUN_0c1b8824(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 unaff_r4;
  undefined4 uVar8;
  longlong lVar9;
  
  iVar1 = FUN_0c19dce0(param_1,1);
  if (iVar1 != 0) {
    return *(int *)(param_1 + 0xc) - (**(int **)(param_1 + 0x14) + 0x10) >> 4;
  }
  FUN_0c1a0208(param_1,1);
  FUN_0c19d430(param_1,1,0xffffffff);
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0c19e154(param_1,0x2cbbdc64);
  FUN_0c19d3c4(param_1,1);
  uVar7 = 0;
  iVar1 = FUN_0c1a03b4(param_1,2,1);
  FUN_0c19d3c4(param_1,1);
  iVar2 = FUN_0c19d6c0(param_1,1);
  if ((iVar2 == 4) && (0 < iVar1)) {
    FUN_0c19fb60(param_1,iVar1);
    FUN_0c19d650(param_1,1);
    FUN_0c19f2f4(param_1,2);
  }
  uVar8 = 0xc19f251;
  lVar9 = FUN_0c1a60ec(param_1);
  iVar2 = (int)((ulonglong)lVar9 >> 0x20);
  iVar1 = (int)lVar9;
  puVar3 = *(undefined4 **)(iVar1 + 0xc);
  if (lVar9 < 0x100000000) {
    if (-0xf462700000001 < lVar9) {
      puVar4 = puVar3 + iVar2 * 4;
      goto LAB_0c19f268;
    }
    if (iVar2 == -0xf4628) {
      puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x10) + 0x28);
      goto LAB_0c19f268;
    }
    piVar5 = (int *)**(int **)(iVar1 + 0x14);
    if ((char)piVar5[2] != '\x16') {
      iVar6 = *piVar5;
      if (-0xf4628 - iVar2 <= (int)(uint)*(byte *)(iVar6 + 6)) {
        puVar4 = (undefined4 *)(iVar6 + (-0xf4628 - iVar2) * 0x10);
        goto LAB_0c19f268;
      }
    }
  }
  else {
    puVar4 = (undefined4 *)(**(int **)(iVar1 + 0x14) + iVar2 * 0x10);
    if (puVar4 < puVar3) goto LAB_0c19f268;
  }
  puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x10) + 0x38);
LAB_0c19f268:
  iVar2 = FUN_0c1b1cb0(iVar1,*puVar4,puVar3 + -4,puVar4,uVar7,unaff_r4,&stack0xfffffff8,uVar8);
  if (iVar2 != 0) {
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 0x10;
    return iVar2;
  }
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + -0x10;
  return 0;
}


