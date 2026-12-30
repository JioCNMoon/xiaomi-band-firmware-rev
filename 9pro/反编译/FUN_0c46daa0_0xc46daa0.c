// FUN_0c46daa0 @ 0xc46daa0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c46db14) */
/* WARNING: Removing unreachable block (ram,0x0c46db6a) */
/* WARNING: Removing unreachable block (ram,0x0c46db72) */
/* WARNING: Removing unreachable block (ram,0x0c46db0a) */
/* WARNING: Removing unreachable block (ram,0x0c46db66) */
/* WARNING: Removing unreachable block (ram,0x0c46db1c) */
/* WARNING: Removing unreachable block (ram,0x0c46db60) */
/* WARNING: Removing unreachable block (ram,0x0c46db22) */
/* WARNING: Removing unreachable block (ram,0x0c46db24) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46daa0(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r4;
  int iVar4;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  int iVar5;
  
  if ((int)unaff_r4 < 0x7a) {
    unaff_r8 = 0x3b;
    if (param_3 == 0) {
      uVar2 = 0x2c799a82;
    }
    else if (param_1 == 0) {
      uVar2 = 0x2c799a97;
    }
    else {
      unaff_r4 = (undefined4 *)FUN_0c071170(0x1c);
      if (unaff_r4 != (undefined4 *)0x0) {
        func_0x0c4349c0(unaff_r4,0,0x1c);
        unaff_r4[3] = param_3;
        unaff_r4[4] = param_4;
        unaff_r9 = 0;
        *(undefined2 *)(unaff_r4 + 2) = 0x3b;
        unaff_r4[5] = param_1;
        unaff_r4[6] = param_2;
        unaff_r6 = param_1;
        goto LAB_0c46db2c;
      }
      uVar2 = 0x2c799ab0;
    }
    FUN_0c06b0e8(3,uVar2,_FUN_0c46dbf0,0x2c79b37a);
  }
  else {
    if (param_2 == 0) {
      param_2 = 1000;
      unaff_r4[5] = 1000;
    }
    *(bool *)(unaff_r6 + 0x1d) = param_2 < 1000;
    FUN_0c3d426c(unaff_r6,param_2);
LAB_0c46db2c:
    iVar5 = unaff_r6 + unaff_r9 * 8;
    for (iVar4 = *(int *)(iVar5 + 0x24); iVar4 != unaff_r6 + (unaff_r9 + 4) * 8;
        iVar4 = *(int *)(iVar4 + 4)) {
      if ((uint)*(ushort *)(iVar4 + 0x18) == (unaff_r8 & 0xfffffff8)) {
        *unaff_r4 = *(undefined4 *)(iVar4 + 8);
        unaff_r4[1] = (undefined4 *)(iVar4 + 8);
        *(undefined4 **)(*(int *)(iVar4 + 8) + 4) = unaff_r4;
        *(undefined4 **)(iVar4 + 8) = unaff_r4;
        return;
      }
    }
    puVar1 = (undefined4 *)FUN_0c071170(0x28);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0c06b0e8(3,0x2c799ad3,_FUN_0c46dbf0,0x2c79b37a);
      FUN_0c070790(unaff_r4);
    }
    else {
      puVar1[4] = puVar1 + 4;
      puVar1[5] = puVar1 + 4;
      puVar1[8] = 0x80000000;
      puVar3 = puVar1 + 2;
      puVar1[2] = puVar3;
      puVar1[3] = puVar3;
      *(ushort *)(puVar1 + 6) = (ushort)unaff_r8 & 0xfff8;
      *(undefined1 *)(puVar1 + 9) = 0;
      *puVar1 = *(undefined4 *)(iVar5 + 0x20);
      puVar1[1] = iVar4;
      *(undefined4 **)(*(int *)(iVar5 + 0x20) + 4) = puVar1;
      *(undefined4 **)(iVar5 + 0x20) = puVar1;
      *unaff_r4 = puVar1[2];
      unaff_r4[1] = puVar3;
      *(undefined4 **)(puVar1[2] + 4) = unaff_r4;
      puVar1[2] = unaff_r4;
    }
  }
  return;
}


