// FUN_0c4b8a7a @ 0xc4b8a7a  (thumb)

void FUN_0c4b8a7a(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar7;
  
  FUN_0c4b89c0(param_1,param_2[7],param_3,param_4,param_4);
  FUN_0c4b796c(param_2[7]);
  FUN_0c4b89e4(param_1,param_2 + 1);
  miwear_gatt_char_write(param_1,*param_2);
  iVar1 = iRam200ec1f4;
  uVar2 = *param_2;
  if (iRam200ec1f4 == 0) {
    return;
  }
  if (uVar2 == 0) {
    return;
  }
  if (uVar2 < *(uint *)(iRam200ec1f4 + 0x20)) {
    return;
  }
  if (*(uint *)(iRam200ec1f4 + 0x24) <= uVar2) {
    return;
  }
  uVar4 = *(uint *)(uVar2 - 4);
  iVar6 = uVar2 - 8;
  if (-1 < (int)(uVar4 << 0x1e)) {
    return;
  }
  iVar7 = iVar6 + (uVar4 >> 2);
  uVar3 = *(uint *)(iVar7 + 4);
  if (*(int *)(iRam200ec1f4 + 0x1c) == iVar7) {
    uVar4 = uVar4 + uVar3;
    *(uint *)(uVar2 - 4) = uVar4;
    if ((int)(uVar4 * -0x80000000) < 0) {
      *(uint *)(uVar2 - 4) = uVar4 & 0xfffffffc;
      *(int *)(iVar1 + 0x1c) = iVar6;
      return;
    }
    iVar6 = iVar6 - *(int *)(uVar2 - 8);
    iVar1 = FUN_0c4b77d2(iVar1,iVar6,0x400 < (*(uint *)(iVar6 + 4) >> 2) - 8,uVar4,unaff_r4,unaff_r5
                        );
    *(uint *)(iVar6 + 4) = *(int *)(iVar6 + 4) + *(int *)(uVar2 - 4) & 0xfffffffc;
    *(int *)(iVar1 + 0x1c) = iVar6;
    return;
  }
  if ((uVar4 & 1) == 0) {
    if ((uVar3 & 2) == 0) goto LAB_0c4b7a1e;
  }
  else {
    if ((uVar3 & 2) != 0) {
      *(uint *)(uVar2 - 4) = uVar4 & 0xfffffffd;
      FUN_0c4b778c(iVar1,iVar6,0x400 < (uVar4 >> 2) - 8);
      *(uint *)(iVar6 + (uVar4 >> 2)) = *(uint *)(uVar2 - 4) >> 2;
      *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 0xfffffffe;
      return;
    }
LAB_0c4b7a1e:
    iVar1 = FUN_0c4b77d2(iRam200ec1f4,iVar7,0x400 < (uVar3 >> 2) - 8,uVar4,unaff_r4,unaff_r5);
    iVar5 = *(int *)(uVar2 - 4);
    *(uint *)(uVar2 - 4) = iVar5 + (*(uint *)(iVar7 + 4) & 0xfffffffc);
    uVar4 = iVar5 * -0x80000000;
    if ((int)uVar4 < 0) goto LAB_0c4b7a6a;
  }
  iVar6 = iVar6 - *(int *)(uVar2 - 8);
  iVar1 = FUN_0c4b77d2(iVar1,iVar6,0x400 < (*(uint *)(iVar6 + 4) >> 2) - 8,uVar4,unaff_r4,unaff_r5);
  *(uint *)(iVar6 + 4) = *(int *)(iVar6 + 4) + (*(uint *)(uVar2 - 4) & 0xfffffffc);
LAB_0c4b7a6a:
  uVar2 = *(uint *)(iVar6 + 4);
  *(uint *)(iVar6 + 4) = uVar2 & 0xfffffffd;
  FUN_0c4b778c(iVar1,iVar6,0x400 < (uVar2 >> 2) - 8);
  uVar2 = *(uint *)(iVar6 + 4) >> 2;
  iVar1 = iVar6 + (*(uint *)(iVar6 + 4) >> 2);
  *(uint *)(iVar6 + uVar2) = uVar2;
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffe;
  return;
}


