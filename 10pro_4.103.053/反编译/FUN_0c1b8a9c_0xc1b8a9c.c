// FUN_0c1b8a9c @ 0xc1b8a9c  (thumb)

void FUN_0c1b8a9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 unaff_r4;
  longlong lVar10;
  
  uVar2 = FUN_0c19df98(param_1,0xfff0b9d7);
  uVar3 = FUN_0c19d3ac(param_1);
  iVar4 = FUN_0c1b8934(param_1,uVar2,uVar3);
  if (-1 < iVar4) {
    return;
  }
  uVar5 = FUN_0c19f0b0(uVar2);
  if (1 < uVar5) {
    FUN_0c1b12d0(uVar2);
  }
  iVar4 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar4 == 4) {
    FUN_0c19fb60(param_1,1);
    FUN_0c19d430(param_1,0xfffffffe,1);
    FUN_0c19f2f4(param_1,2);
  }
  uVar2 = 0xc19f251;
  lVar10 = FUN_0c1a60ec(param_1);
  iVar1 = (int)((ulonglong)lVar10 >> 0x20);
  iVar4 = (int)lVar10;
  puVar6 = *(undefined4 **)(iVar4 + 0xc);
  if (lVar10 < 0x100000000) {
    if (-0xf462700000001 < lVar10) {
      puVar7 = puVar6 + iVar1 * 4;
      goto LAB_0c19f268;
    }
    if (iVar1 == -0xf4628) {
      puVar7 = (undefined4 *)(*(int *)(iVar4 + 0x10) + 0x28);
      goto LAB_0c19f268;
    }
    piVar8 = (int *)**(int **)(iVar4 + 0x14);
    if ((char)piVar8[2] != '\x16') {
      iVar9 = *piVar8;
      if (-0xf4628 - iVar1 <= (int)(uint)*(byte *)(iVar9 + 6)) {
        puVar7 = (undefined4 *)(iVar9 + (-0xf4628 - iVar1) * 0x10);
        goto LAB_0c19f268;
      }
    }
  }
  else {
    puVar7 = (undefined4 *)(**(int **)(iVar4 + 0x14) + iVar1 * 0x10);
    if (puVar7 < puVar6) goto LAB_0c19f268;
  }
  puVar7 = (undefined4 *)(*(int *)(iVar4 + 0x10) + 0x38);
LAB_0c19f268:
  iVar1 = FUN_0c1b1cb0(iVar4,*puVar7,puVar6 + -4,puVar7,param_4,unaff_r4,&stack0xfffffff8,uVar2);
  if (iVar1 != 0) {
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 0x10;
    return;
  }
  *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -0x10;
  return;
}


