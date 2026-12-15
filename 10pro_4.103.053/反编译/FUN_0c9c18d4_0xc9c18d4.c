// FUN_0c9c18d4 @ 0xc9c18d4  (thumb)

int * FUN_0c9c18d4(undefined4 param_1,int *param_2,undefined4 param_3,int param_4,undefined1 param_5
                  ,byte *param_6)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined4 *puStack_e4;
  undefined1 uStack_d2;
  undefined1 uStack_d1;
  int iStack_d0;
  undefined1 auStack_cc [4];
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  uint auStack_bc [6];
  undefined4 *puStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  
  FUN_0c9b212c(&iStack_d0,param_4);
  uStack_84 = 0;
  uStack_8c = 0x20120084;
  uStack_88 = 0xc9b4495;
  if (iRam20120084 != -1) {
    puStack_a4 = &uStack_8c;
    uStack_98 = &puStack_a4;
    FUN_0c9c1ddc(0x20120084,&uStack_98,0xc9b446d);
  }
  if (((uint)(*(int *)(iStack_d0 + 0xc) - *(int *)(iStack_d0 + 8) >> 2) <= iRam20120088 - 1U) ||
     (piVar9 = *(int **)(*(int *)(iStack_d0 + 8) + (iRam20120088 - 1U) * 4), piVar9 == (int *)0x0))
  goto LAB_0c9c1c30;
  bVar1 = *param_6;
  uVar5 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    if (bVar1 >> 1 != 0) {
      pbVar8 = param_6 + 1;
      goto LAB_0c9c1a1e;
    }
  }
  else {
    uVar5 = *(uint *)(param_6 + 4);
    if (uVar5 != 0) {
      pbVar8 = *(byte **)(param_6 + 8);
LAB_0c9c1a1e:
      bVar1 = *pbVar8;
      if (*(code **)(*piVar9 + 0x1c) == (code *)0xc9b3809) {
        uVar5 = 0x2d;
      }
      else {
        uVar5 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x2d);
      }
      uVar5 = (uint)(bVar1 == uVar5);
    }
  }
  auStack_bc[0] = 0;
  auStack_bc[3] = 0;
  puStack_a4 = (undefined4 *)0x0;
  auStack_bc[1] = 0;
  auStack_bc[2] = 0;
  auStack_bc[4] = 0;
  auStack_bc[5] = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  FUN_0c9c0f88(param_3,uVar5,&iStack_d0,auStack_cc,&uStack_d2,&uStack_d1,auStack_bc,auStack_bc + 3,
               &puStack_a4,&iStack_c8);
  bVar1 = *param_6;
  uVar6 = (uint)bVar1;
  bVar13 = (bVar1 & 1) != 0;
  if (bVar13) {
    uVar6 = *(uint *)(param_6 + 4);
  }
  if (!bVar13) {
    uVar6 = uVar6 >> 1;
  }
  if (iStack_c8 < (int)uVar6) {
    uVar2 = uStack_a0;
    if (((uint)puStack_a4 & 1) == 0) {
      uVar2 = (uint)((byte)puStack_a4 >> 1);
    }
    bVar13 = (auStack_bc[3] & 1) != 0;
    uVar11 = auStack_bc[3] & 0xff;
    if (bVar13) {
      uVar11 = auStack_bc[4];
    }
    if (!bVar13) {
      uVar11 = uVar11 >> 1;
    }
    if (uVar2 + (uVar6 * 2 - iStack_c8) + 1 + uVar11 < 0x65) goto LAB_0c9c1a5e;
LAB_0c9c19f4:
    puVar3 = (undefined4 *)FUN_0ca57fd4();
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0c9c1f1c();
LAB_0c9c1c30:
      FUN_0ca47fd4();
      return (int *)0x0;
    }
    uVar12 = *(undefined4 *)(param_4 + 4);
    puStack_e4 = puVar3;
    if ((bVar1 & 1) != 0) goto LAB_0c9c1a70;
LAB_0c9c1a10:
    param_6 = param_6 + 1;
  }
  else {
    uVar2 = uStack_a0;
    if (((uint)puStack_a4 & 1) == 0) {
      uVar2 = (uint)((byte)puStack_a4 >> 1);
    }
    bVar13 = (int)((auStack_bc[3] & 0xff) << 0x1f) < 0;
    uVar11 = auStack_bc[3] & 0xff;
    if (bVar13) {
      uVar11 = auStack_bc[4];
    }
    if (!bVar13) {
      uVar11 = uVar11 >> 1;
    }
    if (100 < iStack_c8 + 2 + uVar2 + uVar11) goto LAB_0c9c19f4;
LAB_0c9c1a5e:
    puStack_e4 = (undefined4 *)0x0;
    uVar12 = *(undefined4 *)(param_4 + 4);
    puVar3 = &uStack_8c;
    if ((bVar1 & 1) == 0) goto LAB_0c9c1a10;
LAB_0c9c1a70:
    param_6 = *(byte **)(param_6 + 8);
  }
  FUN_0c9c1154(puVar3,&iStack_c4,&iStack_c0,uVar12,param_6,param_6 + uVar6,piVar9,uVar5,auStack_cc,
               uStack_d2,uStack_d1,auStack_bc,auStack_bc + 3,&puStack_a4,iStack_c8);
  if (param_2 != (int *)0x0) {
    iVar10 = *(int *)(param_4 + 0xc);
    iVar7 = iStack_c4 - (int)puVar3;
    if (iStack_c0 - (int)puVar3 < iVar10) {
      if ((iVar7 < 1) || (iVar4 = (**(code **)(*param_2 + 0x30))(param_2,puVar3), iVar4 == iVar7)) {
        iVar10 = iVar10 - (iStack_c0 - (int)puVar3);
        if (iVar10 < 0xb) {
          uStack_98 = (undefined4 **)CONCAT31(uStack_98._1_3_,(char)iVar10 * '\x02');
          iVar7 = (int)&uStack_98 + 1;
        }
        else {
          uVar5 = iVar10 + 0x10U & 0xfffffff0;
          iVar7 = FUN_0c9c1e5c(uVar5);
          uStack_98 = (undefined4 **)(uVar5 | 1);
          iStack_94 = iVar10;
          iStack_90 = iVar7;
        }
        uVar14 = func_0x0cbbb510(iVar7,param_5,iVar10);
        *(undefined1 *)((int)uVar14 + iVar10) = 0;
        bVar13 = (int)uStack_98 << 0x1f < 0;
        iVar7 = (int)((ulonglong)uVar14 >> 0x20);
        if (bVar13) {
          iVar7 = iStack_90;
        }
        if (!bVar13) {
          iVar7 = (int)&uStack_98 + 1;
        }
        iVar7 = (**(code **)(*param_2 + 0x30))(param_2,iVar7,iVar10);
        if (iVar10 == iVar7) {
          if ((int)(((uint)uStack_98 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_90,(uint)uStack_98 & 0xfffffffe);
          }
          goto LAB_0c9c1ac6;
        }
        if ((int)(((uint)uStack_98 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_90,(uint)uStack_98 & 0xfffffffe);
        }
      }
    }
    else if ((iVar7 < 1) ||
            (iVar10 = (**(code **)(*param_2 + 0x30))(param_2,puVar3), iVar10 == iVar7)) {
LAB_0c9c1ac6:
      iVar7 = iStack_c0 - iStack_c4;
      if ((iVar7 < 1) ||
         (iVar10 = (**(code **)(*param_2 + 0x30))(param_2,iStack_c4,iVar7), iVar7 == iVar10)) {
        *(undefined4 *)(param_4 + 0xc) = 0;
        goto LAB_0c9c1ad2;
      }
    }
  }
  param_2 = (int *)0x0;
LAB_0c9c1ad2:
  if (puStack_e4 != (undefined4 *)0x0) {
    FUN_0ca57f88(puStack_e4);
  }
  if ((int)puStack_a4 << 0x1f < 0) {
    FUN_0c9c1eac(uStack_9c,(uint)puStack_a4 & 0xfffffffe);
  }
  if ((int)(auStack_bc[3] << 0x1f) < 0) {
    FUN_0c9c1eac(auStack_bc[5],auStack_bc[3] & 0xfffffffe);
  }
  if ((int)(auStack_bc[0] << 0x1f) < 0) {
    FUN_0c9c1eac(auStack_bc[2],auStack_bc[0] & 0xfffffffe);
  }
  FUN_0c9b60ec(&iStack_d0);
  return param_2;
}


