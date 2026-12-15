// FUN_0c3d4464 @ 0xc3d4464  (thumb)

void FUN_0c3d4464(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 *in_stack_00000000;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  piVar3 = *(int **)*in_stack_00000000;
  FUN_0c3d4618(1,0x2cc11cb8,0x2cc17d98,0x19c,0x2cc17b80,0x2cc17d98);
  iVar1 = FUN_0c3a09a0(param_1);
  if (iVar1 == 0) {
    FUN_0ca4ef74(uRam2cda6c3c,0x2cc17db8);
    return;
  }
  iVar6 = *piVar3;
  if (iVar6 == 0) {
    puVar8 = (undefined1 *)((int)&uStack_38 + 1);
    uStack_38 = 0;
  }
  else {
    uVar2 = func_0x0c5975d8(iVar6);
    if (uVar2 < 0xb) {
      uStack_38 = CONCAT31(uStack_38._1_3_,(char)(uVar2 << 1));
      puVar8 = (undefined1 *)((int)&uStack_38 + uVar2 + 1);
      if (uVar2 == 0) goto LAB_0c3d5836;
      iVar4 = (int)&uStack_38 + 1;
    }
    else {
      uVar7 = uVar2 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar7);
      uStack_38 = uVar7 | 1;
      puVar8 = (undefined1 *)(iVar4 + uVar2);
      uStack_34 = uVar2;
      iStack_30 = iVar4;
    }
    func_0x0c595c58(iVar4,iVar6,uVar2);
  }
LAB_0c3d5836:
  iVar6 = piVar3[1];
  *puVar8 = 0;
  if (iVar6 == 0) {
    puVar8 = (undefined1 *)((int)&uStack_2c + 1);
    uStack_2c = 0;
  }
  else {
    uVar2 = func_0x0c5975d8(iVar6);
    if (uVar2 < 0xb) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar2 << 1));
      puVar8 = (undefined1 *)((int)&uStack_2c + uVar2 + 1);
      if (uVar2 != 0) {
        func_0x0c595c58((int)&uStack_2c + 1,iVar6,uVar2);
      }
    }
    else {
      uVar7 = uVar2 + 0x10 & 0xfffffff0;
      iStack_24 = FUN_0c9c1e5c(uVar7);
      uStack_2c = uVar7 | 1;
      puVar8 = (undefined1 *)(iStack_24 + uVar2);
      uStack_28 = uVar2;
      func_0x0c595c58(iStack_24,iVar6,uVar2);
    }
  }
  iVar9 = piVar3[5];
  iVar4 = piVar3[3];
  iVar5 = piVar3[4];
  iVar6 = piVar3[2];
  *puVar8 = 0;
  FUN_0c3d5020(iVar1,param_1,&uStack_38,&uStack_2c,(char)iVar6,iVar4,iVar5,iVar9);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
  }
  if (-1 < (int)(uStack_38 << 0x1f)) {
    return;
  }
  FUN_0c9c1eac(iStack_30,uStack_38 & 0xfffffffe);
  return;
}


