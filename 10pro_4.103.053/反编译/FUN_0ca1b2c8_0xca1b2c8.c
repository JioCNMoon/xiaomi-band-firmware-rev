// FUN_0ca1b2c8 @ 0xca1b2c8  (thumb)

int FUN_0ca1b2c8(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  int *piVar5;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined1 *puStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  piVar5 = &iStack_30;
  for (piVar2 = *(int **)(param_1 + 0x28); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    if (piVar2 == (int *)param_2) goto LAB_0ca1b2f2;
    unaff_r5 = param_1;
    unaff_r4 = param_2;
  }
  FUN_0ca3dfe4(0x2ccf87fc,0x1752,0);
  param_2 = unaff_r4;
  param_1 = unaff_r5;
LAB_0ca1b2f2:
  if (-1 < *(int *)(param_2 + 0x30) << 0xc) {
    iVar1 = FUN_0ca17e4c(param_1,param_2);
    uVar3 = *(uint *)(param_2 + 0x30);
    if (iVar1 != 0) {
LAB_0ca1b380:
      *(uint *)(param_2 + 0x30) = uVar3 | 0x80000;
      return iVar1;
    }
    if ((((int)(uVar3 << 0xf) < 0) && (*(int *)(param_2 + 8) != -1)) &&
       (*(int *)(param_2 + 0xc) != -1)) {
      if ((int)(uVar3 << 0xb) < 0) {
        piVar5 = *(int **)(param_2 + 0x4c);
        uVar4 = *(uint *)(param_2 + 0x2c);
        uVar3 = 0x20100000;
      }
      else {
        uVar4 = 8;
        iStack_30 = *(int *)(param_2 + 0x28);
        uStack_2c = *(undefined4 *)(param_2 + 0x2c);
        uVar3 = 0x20200000;
      }
      uStack_20 = *(uint *)(*(int *)(param_2 + 0x50) + 8) | (uint)*(ushort *)(param_2 + 4) << 10 |
                  0x10200000;
      uStack_1c = *(undefined4 *)(*(int *)(param_2 + 0x50) + 4);
      uStack_28 = uVar4 | uVar3 | (uint)*(ushort *)(param_2 + 4) << 10;
      puStack_24 = (undefined1 *)piVar5;
      iVar1 = FUN_0ca19764(param_1,param_2 + 8,&uStack_28,2);
      if ((iVar1 < 0) ||
         (((iVar1 != 0 && ((*(uint *)(param_1 + 0x30) & 0x3ff) != 0)) &&
          (iVar1 = FUN_0ca19b60(param_1,0), iVar1 != 0)))) {
        uVar3 = *(uint *)(param_2 + 0x30);
        goto LAB_0ca1b380;
      }
      *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffeffff;
    }
  }
  return 0;
}


