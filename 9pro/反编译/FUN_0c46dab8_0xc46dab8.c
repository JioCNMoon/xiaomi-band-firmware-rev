// FUN_0c46dab8 @ 0xc46dab8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46dab8(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint uVar8;
  undefined4 unaff_r10;
  int iVar9;
  
  uVar6 = *(uint *)(unaff_r7 + 0x20);
  if (param_3 == 0) {
    uVar3 = 0x2c799a82;
LAB_0c46dac4:
    FUN_0c06b0e8(3,uVar3,_FUN_0c46dbf0,0x2c79b37a);
    return;
  }
  if (param_1 == 0) {
    uVar3 = 0x2c799a97;
    goto LAB_0c46dac4;
  }
  puVar1 = (undefined4 *)FUN_0c071170(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0x2c799ab0;
    goto LAB_0c46dac4;
  }
  func_0x0c4349c0(puVar1,0,0x1c);
  puVar1[3] = param_3;
  puVar1[4] = unaff_r10;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
  uVar8 = unaff_r8 >> 0xc;
  *(ushort *)(puVar1 + 2) = (ushort)unaff_r8;
  puVar1[5] = uVar6;
  puVar1[6] = uVar3;
  if (uVar8 != 1) goto LAB_0c46db2c;
  uVar4 = (unaff_r8 << 0x14) >> 0x1c;
  uVar6 = uVar6 & 0xffff;
  if (uVar4 == 1) {
    if ((unaff_r8 << 0x18) >> 0x1b != 4) goto LAB_0c46db6a;
    *(undefined1 *)(unaff_r6 + 0x1c) = 1;
    if (uVar6 == 0) {
      uVar3 = 100;
    }
    else {
      uVar3 = puVar1[5];
    }
    puVar1[5] = uVar3;
  }
  else {
    if (uVar4 != 4) goto LAB_0c46db2c;
LAB_0c46db6a:
    if ((unaff_r8 << 0x18) >> 0x1b != 3) goto LAB_0c46db2c;
    *(undefined1 *)(unaff_r6 + 0x1c) = 1;
    if (uVar6 == 0) {
      uVar6 = 1000;
      puVar1[5] = 1000;
    }
    *(bool *)(unaff_r6 + 0x1d) = uVar6 < 1000;
  }
  FUN_0c3d426c();
LAB_0c46db2c:
  iVar9 = unaff_r6 + uVar8 * 8;
  for (iVar7 = *(int *)(iVar9 + 0x24); iVar7 != unaff_r6 + (uVar8 + 4) * 8;
      iVar7 = *(int *)(iVar7 + 4)) {
    if ((uint)*(ushort *)(iVar7 + 0x18) == (unaff_r8 & 0xfffffff8)) {
      *puVar1 = *(undefined4 *)(iVar7 + 8);
      puVar1[1] = (undefined4 *)(iVar7 + 8);
      *(undefined4 **)(*(int *)(iVar7 + 8) + 4) = puVar1;
      *(undefined4 **)(iVar7 + 8) = puVar1;
      return;
    }
  }
  puVar2 = (undefined4 *)FUN_0c071170(0x28);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c06b0e8(3,0x2c799ad3,_FUN_0c46dbf0,0x2c79b37a);
    FUN_0c070790(puVar1);
    return;
  }
  puVar2[4] = puVar2 + 4;
  puVar2[5] = puVar2 + 4;
  puVar2[8] = 0x80000000;
  puVar5 = puVar2 + 2;
  puVar2[2] = puVar5;
  puVar2[3] = puVar5;
  *(ushort *)(puVar2 + 6) = (ushort)unaff_r8 & 0xfff8;
  *(undefined1 *)(puVar2 + 9) = 0;
  *puVar2 = *(undefined4 *)(iVar9 + 0x20);
  puVar2[1] = iVar7;
  *(undefined4 **)(*(int *)(iVar9 + 0x20) + 4) = puVar2;
  *(undefined4 **)(iVar9 + 0x20) = puVar2;
  *puVar1 = puVar2[2];
  puVar1[1] = puVar5;
  *(undefined4 **)(puVar2[2] + 4) = puVar1;
  puVar2[2] = puVar1;
  return;
}


