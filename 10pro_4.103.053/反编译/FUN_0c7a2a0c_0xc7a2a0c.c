// FUN_0c7a2a0c @ 0xc7a2a0c  (thumb)

void FUN_0c7a2a0c(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  ushort uVar10;
  ushort uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  bool bVar14;
  int iStack_44;
  int iStack_30;
  int iStack_2c;
  
  piVar2 = (int *)FUN_0c79f5b8();
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc991d0,0x2cc966e4,0x2cde2bdc,param_1);
    return;
  }
  puVar9 = (uint *)(piVar2 + 2);
  iStack_30 = *piVar2 * 0x12;
  puVar8 = puVar9;
  if (iStack_30 == 0) {
    iStack_2c = iStack_30;
    iVar3 = FUN_0c778728(param_1);
  }
  else {
    do {
      iStack_30 = FUN_0c7984a8(1,*puVar8);
      if (iStack_30 != 0) {
        iStack_30 = 0;
        iStack_2c = 0;
        iVar3 = FUN_0c778728(param_1);
        if (iVar3 != 0) {
          FUN_0c7989d8(param_1,&iStack_30);
        }
        iStack_44 = 0;
        uVar1 = 1;
        goto LAB_0c7a2a60;
      }
      puVar8 = (uint *)((int)puVar8 + 0x12);
    } while (puVar8 != (uint *)((int)puVar9 + *piVar2 * 0x12));
    iStack_2c = iStack_30;
    iVar3 = FUN_0c778728(param_1);
  }
  if (iVar3 != 0) {
    FUN_0c7989d8(param_1,&iStack_30);
  }
  FUN_0ca57f88(piVar2);
joined_r0x0c7a2c32:
  if (iRam20111538 == 0) {
    return;
  }
  iVar3 = *(int *)(iRam20111538 + 8);
  puVar6 = (undefined4 *)FUN_0c7981ec(7);
  if (puVar6 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2f78);
LAB_0c7a2b28:
    iVar4 = FUN_0c7981ec(0x17);
    if (iVar4 != 0) {
      switch(iVar3) {
      case 1:
      case 3:
      case 0xe:
        *(undefined4 *)(iVar4 + 0xc) = 0xb4;
        break;
      default:
        goto LAB_0c7a2b68;
      case 0xb:
        *(undefined4 *)(iVar4 + 0xc) = 0x78;
        break;
      case 0xd:
        *(undefined4 *)(iVar4 + 0xc) = 0x1e;
      }
      goto LAB_0c7a2b6c;
    }
  }
  else {
    if (iVar3 != 2) {
      *puVar6 = 0xb4;
      puVar6[1] = 600;
      puVar6[3] = 0x14a;
      goto LAB_0c7a2b28;
    }
    *puVar6 = 0x168;
    puVar6[1] = 0x4b0;
    puVar6[3] = 600;
    iVar4 = FUN_0c7981ec(0x17);
    if (iVar4 != 0) {
LAB_0c7a2b68:
      *(undefined4 *)(iVar4 + 0xc) = 100;
      goto LAB_0c7a2b6c;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2f08);
LAB_0c7a2b6c:
  FUN_0c79e6cc(iVar3);
  return;
LAB_0c7a2a60:
  uVar10 = uVar1;
  if (*puVar8 < 0x54) {
    iVar4 = FUN_0c7981ec();
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
    }
    uVar12 = *(undefined4 *)((int)puVar8 + 10);
    uVar5 = FUN_0c77d08c(*puVar8,param_2);
    uVar13 = uVar12;
    if (iVar3 != 0) goto LAB_0c7a2bba;
LAB_0c7a2a8a:
    FUN_0ca4ef40(6,0,0x2cc991f4,0x2cc966e4,0x2cde2bdc,param_1,*puVar8,uVar13,iVar3,uVar5);
  }
  else {
    uVar5 = FUN_0c77d08c(*puVar8,param_2);
    uVar13 = 0;
    uVar12 = 0;
    if (iVar3 == 0) goto LAB_0c7a2a8a;
LAB_0c7a2bba:
    uVar7 = FUN_0c798c7c(&iStack_30,*puVar8);
    FUN_0ca4ef40(6,0,0x2cc991f4,0x2cc966e4,0x2cde2bdc,param_1,*puVar8,uVar12,uVar7,uVar5);
    if (uVar7 < uVar5) {
      FUN_0c798ca4(&iStack_30,*puVar8,uVar5);
      iStack_44 = iVar3;
    }
  }
  if (*piVar2 * 0x12 == 0) goto LAB_0c7a2ae8;
  uVar11 = 0;
  puVar8 = puVar9;
  while( true ) {
    iVar4 = FUN_0c7984a8(1,*puVar8);
    if ((iVar4 != 0) &&
       (bVar14 = uVar10 == uVar11, uVar11 = uVar11 + 1, uVar1 = uVar10 + 1 & 0xff, bVar14)) break;
    puVar8 = (uint *)((int)puVar8 + 0x12);
    if (puVar8 == (uint *)((int)puVar9 + *piVar2 * 0x12)) goto LAB_0c7a2ae8;
  }
  goto LAB_0c7a2a60;
LAB_0c7a2ae8:
  FUN_0ca57f88(piVar2);
  if ((iVar3 != 0) && (iStack_44 != 0)) {
    FUN_0c798ad0(param_1,&iStack_30);
  }
  goto joined_r0x0c7a2c32;
}


