// FUN_0c36bc78 @ 0xc36bc78  (thumb)

undefined4 FUN_0c36bc78(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  bool bVar16;
  undefined4 uVar17;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined1 auStack_3c [24];
  
  puVar1 = (undefined4 *)FUN_0ca54430();
  uVar11 = 1;
  uVar12 = 0x32;
  uVar14 = 0;
  uStack_54 = 200;
  uStack_58 = 1;
  *puVar1 = 0;
  while( true ) {
    uVar17 = 0;
    iVar2 = FUN_0ca543e8(param_2,param_3,0x2cc04238,0x200d4088,0);
    if (iVar2 == -1) break;
    switch(iVar2) {
    case 99:
      puVar1 = (undefined4 *)FUN_0ca54424();
      uStack_58 = FUN_0ca4803c(*puVar1);
      break;
    case 100:
      puVar1 = (undefined4 *)FUN_0ca54424();
      uStack_54 = FUN_0ca4803c(*puVar1);
      break;
    default:
      puVar1 = (undefined4 *)FUN_0ca54424();
      FUN_0ca4ef40(6,0,0x2cc01958,0x2cda1b18,iVar2,*puVar1);
      break;
    case 0x70:
      puVar1 = (undefined4 *)FUN_0ca54424();
      uVar14 = FUN_0ca4803c(*puVar1);
      break;
    case 0x73:
      puVar1 = (undefined4 *)FUN_0ca54424();
      uVar12 = FUN_0ca4803c(*puVar1);
      break;
    case 0x74:
      puVar1 = (undefined4 *)FUN_0ca54424();
      uVar11 = FUN_0ca4803c(*puVar1);
    }
  }
  iVar2 = FUN_0ca58054(0x30);
  if (iVar2 == 0) {
    return 0xfffffff7;
  }
  *(undefined4 *)(iVar2 + 0x2c) = uVar11;
  *(undefined4 *)(iVar2 + 0x28) = uStack_54;
  *(undefined4 *)(iVar2 + 0x20) = uVar12;
  *(undefined4 *)(iVar2 + 0x24) = uStack_58;
  *(short *)(iVar2 + 10) = (short)uVar14;
  iVar3 = FUN_0c367338(7);
  if (iVar3 != 0) {
    FUN_0ca4ef40(7,0,0x2cc04244,uStack_54,uStack_58,uVar11,uVar12,uVar14);
    uVar17 = uStack_58;
  }
  uVar10 = *(uint *)(iVar2 + 0x20);
  uVar15 = *(uint *)(iVar2 + 0x24);
  iVar3 = *(int *)(iVar2 + 0x28);
  uVar13 = *(uint *)(iVar2 + 0x2c);
  uVar8 = (uint)*(ushort *)(iVar2 + 10);
  for (piVar9 = (int *)iRam200d40e8; piVar9 != (int *)0x200d40e8; piVar9 = (int *)*piVar9) {
    if (uVar8 == piVar9[4]) {
      uRam20102fe5 = 4;
      uRam20102fe0 = piVar9[2];
      uRam20102ff0 = uVar10;
      iRam20102fe8 = FUN_0ca57fd4(uVar10);
      if (iRam20102fe8 == 0) {
        FUN_0ca4ef40(6,0,0x2cc042b0);
        goto LAB_0c36beb0;
      }
      iVar4 = FUN_0c367338(7);
      uVar15 = uVar15 & 0xffff;
      if (iVar4 != 0) {
        FUN_0ca4ef40(7,0,0x2cc042d4,uVar15,uVar10,uVar13,iVar3);
      }
      iVar4 = iRam20102fe8;
      if (uVar15 == 0) goto LAB_0c36be92;
      uVar8 = 1;
      goto LAB_0c36be64;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc04288,uVar8,uVar17);
  FUN_0ca4ef40(6,0,0x2cc04288,uVar8);
  goto LAB_0c36beb0;
  while( true ) {
    uVar8 = uVar8 + 1;
    FUN_0ca545cc(iVar3 * 1000);
    iVar4 = iRam20102fe8;
    if (uVar15 < uVar8) break;
LAB_0c36be64:
    FUN_0ca46938(auStack_3c,0x14,0x2cc04320,uVar8);
    uVar10 = uRam20102ff0;
    uVar7 = func_0x0c5975d8(auStack_3c);
    iVar4 = iRam20102fe8;
    if (uVar10 < uVar7) {
      FUN_0ca4ef40(6,0,0x2cc0432c);
      iVar4 = iRam20102fe8;
      break;
    }
    uVar11 = func_0x0c5975d8(auStack_3c);
    func_0x0c595e30(iVar4,auStack_3c,uVar11);
    iVar4 = iRam20102fe8;
    iVar5 = func_0x0c5975d8(auStack_3c);
    uVar10 = uRam20102ff0;
    iVar6 = func_0x0c5975d8(auStack_3c);
    func_0x0c596e18(iVar4 + iVar5,0xa5,uVar10 - iVar6);
    uRam20103010 = uVar8;
    uRam20103000 = FUN_0c3683a8();
    uRam20103004 = 0;
    FUN_0c348acc(piVar9[2],iRam20102fe8,uRam20102ff0,0);
    FUN_0ca61a5c(1,&uStack_50);
    bVar16 = CARRY4(uStack_50,uVar13);
    uStack_50 = uStack_50 + uVar13;
    iStack_4c = iStack_4c + ((int)uVar13 >> 0x1f) + (uint)bVar16;
    iVar4 = FUN_0ca462d8(0x20103234,&uStack_50);
    if (iVar4 < 0) {
      FUN_0ca4ef40(6,0,0x2cc04350);
      func_0x0c596e18(0x20102fe0,0,0x38);
      iVar4 = 0;
      break;
    }
  }
LAB_0c36be92:
  FUN_0ca57f88(iVar4);
LAB_0c36beb0:
  FUN_0ca57f88(iVar2);
  return 0;
}


