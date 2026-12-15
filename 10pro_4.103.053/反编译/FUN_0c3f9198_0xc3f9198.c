// FUN_0c3f9198 @ 0xc3f9198  (thumb)

void FUN_0c3f9198(int param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uStack_c4;
  uint uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 auStack_b0 [2];
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  int iStack_88;
  int iStack_84;
  uint uStack_80;
  undefined4 auStack_7c [18];
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 < 0xb) {
    uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)(uVar1 << 1));
    iVar3 = (int)&uStack_c4 + 1;
    if (uVar1 != 0) goto LAB_0c3f9324;
  }
  else {
    uVar5 = uVar1 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar5);
    uStack_c4 = uVar5 | 1;
    uStack_c0 = uVar1;
    iStack_bc = iVar3;
LAB_0c3f9324:
    iVar3 = func_0x0c595e30(iVar3,param_2,uVar1);
  }
  *(undefined1 *)(iVar3 + uVar1) = 0;
  auStack_7c[0] = 0x2cdaad24;
  uStack_b8 = 0x2cdaad10;
  uStack_b4 = 0;
  FUN_0c9b2158(auStack_7c,auStack_b0);
  uStack_34 = 0;
  uStack_30 = 0xffffffff;
  uStack_b8 = 0x2cdaad48;
  auStack_7c[0] = 0x2cdaad5c;
  FUN_0c9b2530(auStack_b0);
  uStack_8c = 0;
  iStack_88 = 0;
  uStack_90 = 0;
  iStack_84 = 0;
  uStack_80 = 8;
  auStack_b0[0] = 0x2cda430c;
  FUN_0c9c2ef4(&uStack_90,&uStack_c4);
  iStack_84 = 0;
  iVar3 = iStack_88;
  uVar1 = uStack_8c;
  if ((uStack_90 & 1) == 0) {
    iVar3 = (int)&uStack_90 + 1;
    uVar1 = uStack_90 >> 1 & 0x7f;
  }
  if ((int)(uStack_80 << 0x1c) < 0) {
    iStack_a0 = iVar3 + uVar1;
    iStack_a8 = iVar3;
    iStack_a4 = iVar3;
    iStack_84 = iStack_a0;
  }
  if ((int)(uStack_80 << 0x1b) < 0) {
    iVar6 = iVar3 + uVar1;
    if ((uStack_90 & 1) == 0) {
      iVar4 = 10;
    }
    else {
      iVar4 = (uStack_90 & 0xfffffffe) - 1;
    }
    iStack_84 = iVar6;
    FUN_0c9c3194(&uStack_90,iVar4,0);
    uVar5 = uStack_8c;
    if (-1 < (int)((uStack_90 & 0xff) << 0x1f)) {
      uVar5 = (uStack_90 & 0xff) >> 1;
    }
    iStack_94 = uVar5 + iVar3;
    iStack_9c = iVar3;
    iStack_98 = iVar3;
    if ((uStack_80 & 3) != 0) {
      if ((int)uVar1 < 0) {
        if ((int)(uVar1 + 0x80000001) < 0) {
          iVar6 = iVar3 + -1;
        }
        else {
          iVar6 = iVar3 + 0x7fffffff + uVar1 + 0x80000001;
        }
      }
      else if (uVar1 == 0) goto LAB_0c3f92a6;
      iStack_98 = iVar6;
    }
  }
LAB_0c3f92a6:
  if ((int)(uStack_c4 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_bc,uStack_c4 & 0xfffffffe);
  }
  piVar2 = (int *)FUN_0c9b2768(&uStack_b8,param_1 + 0xb4);
  if ((*(uint *)((int)piVar2 + *(int *)(*piVar2 + -0xc) + 0x10) & 5) == 0) {
    func_0x0c5970f8(*(float *)(param_1 + 0xb4) - 90.0,*(undefined4 *)(param_1 + 0xac));
  }
  uStack_b8 = 0x2cdaad48;
  auStack_7c[0] = 0x2cdaad5c;
  auStack_b0[0] = 0x2cda430c;
  if ((int)(uStack_90 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_88,uStack_90 & 0xfffffffe);
  }
  FUN_0c9b240c(auStack_b0);
  FUN_0c9b2558(&uStack_b8,0x2cdaad30);
  FUN_0c9b2284(auStack_7c);
  return;
}


