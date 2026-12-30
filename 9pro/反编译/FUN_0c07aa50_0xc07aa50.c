// FUN_0c07aa50 @ 0xc07aa50  (thumb)

undefined4
FUN_0c07aa50(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined1 param_5
            ,byte *param_6)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint uVar13;
  bool bVar14;
  undefined1 uStack_ce;
  undefined1 uStack_cd;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [104];
  
  uStack_bc = *(undefined4 *)(param_4 + 0x1c);
  FUN_0c076d6a();
  piVar3 = (int *)FUN_0c0735ec(&uStack_bc,0x200b7928);
  uVar8 = (uint)*param_6;
  uVar13 = uVar8 & 1;
  if ((*param_6 & 1) == 0) goto LAB_0c07ab22;
  if (*(int *)(param_6 + 4) != 0) {
    pbVar9 = *(byte **)(param_6 + 8);
    goto LAB_0c07ab2c;
  }
  uVar13 = 0;
  while( true ) {
    uStack_a0 = 0;
    uStack_9c = 0;
    uStack_ac = 0;
    uStack_a8 = 0;
    uStack_b8 = 0;
    uStack_b4 = 0;
    uStack_98 = 0;
    uStack_a4 = 0;
    uStack_b0 = 0;
    FUN_0c075258(param_3,uVar13,&uStack_bc,auStack_c0,&uStack_cd,&uStack_ce,&uStack_a0,&uStack_ac,
                 &uStack_b8,&iStack_c4);
    iVar2 = iStack_c4;
    uVar4 = (uint)*param_6;
    bVar14 = (int)(uVar4 << 0x1f) < 0;
    if (bVar14) {
      uVar4 = *(uint *)(param_6 + 4);
    }
    if (!bVar14) {
      uVar4 = uVar4 >> 1;
    }
    uVar10 = uStack_ac & 0xff;
    uVar8 = uStack_b4;
    uVar11 = uStack_a8;
    if (iStack_c4 < (int)uVar4) {
      if ((uStack_b8 & 1) == 0) {
        uVar8 = (uint)((byte)uStack_b8 >> 1);
      }
      if (-1 < (int)(uVar10 << 0x1f)) {
        uVar11 = uVar10 >> 1;
      }
      iVar5 = (uVar4 * 2 - iStack_c4) + 1;
    }
    else {
      if ((uStack_b8 & 1) == 0) {
        uVar8 = (uint)((byte)uStack_b8 >> 1);
      }
      if (-1 < (int)(uVar10 << 0x1f)) {
        uVar11 = uVar10 >> 1;
      }
      iVar5 = iStack_c4 + 2;
    }
    if (iVar5 + uVar8 + uVar11 < 0x65) break;
    puVar6 = (undefined1 *)FUN_0c071170();
    puVar12 = puVar6;
    if (puVar6 != (undefined1 *)0x0) goto LAB_0c07ab6a;
    FUN_0c064b80();
    param_3 = 0;
LAB_0c07ab22:
    if (uVar8 >> 1 != 0) {
      pbVar9 = param_6 + 1;
LAB_0c07ab2c:
      bVar1 = *pbVar9;
      uVar13 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x2d);
      uVar13 = (uint)(bVar1 == uVar13);
    }
  }
  puVar6 = auStack_94;
  puVar12 = (undefined1 *)0x0;
LAB_0c07ab6a:
  if ((int)((uint)*param_6 << 0x1f) < 0) {
    uVar8 = *(uint *)(param_6 + 4);
    pbVar9 = *(byte **)(param_6 + 8);
  }
  else {
    pbVar9 = param_6 + 1;
    uVar8 = (uint)(*param_6 >> 1);
  }
  FUN_0c075578(puVar6,&uStack_c8,&uStack_cc,*(undefined4 *)(param_4 + 4),pbVar9,pbVar9 + uVar8,
               piVar3,uVar13,auStack_c0,uStack_cd,uStack_ce,&uStack_a0,&uStack_ac,&uStack_b8,iVar2);
  uVar7 = getOwnPropertyNames(param_2,puVar6,uStack_c8,uStack_cc,param_4,param_5);
  if (puVar12 != (undefined1 *)0x0) {
    FUN_0c070790(puVar12);
  }
  FUN_0c0761d8(&uStack_b8);
  FUN_0c0761d8(&uStack_ac);
  FUN_0c0761d8(&uStack_a0);
  FUN_0c06f082(&uStack_bc);
  return uVar7;
}


