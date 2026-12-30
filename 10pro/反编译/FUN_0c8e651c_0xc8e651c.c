// FUN_0c8e651c @ 0xc8e651c  (thumb)

undefined4 FUN_0c8e651c(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  char cVar16;
  char cVar17;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined4 uStack_90;
  uint uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  int iStack_7c;
  int aiStack_78 [4];
  int *piStack_68;
  undefined *puStack_60;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined1 uStack_30;
  
  iVar4 = FUN_0c8ce33c();
  if (iVar4 == 0) {
    return 0;
  }
  uVar10 = *param_3;
  piVar11 = (int *)param_3[1];
  iVar7 = *piVar11;
  iVar4 = piVar11[1];
  uVar9 = param_3[2];
  if (iVar7 != 0x800 || iVar4 != 0) {
    if (iVar7 == 0x1000 && iVar4 == 0) {
      return 0;
    }
    if (iVar7 != 0x400 || iVar4 != 0) {
      return 1;
    }
  }
  uVar14 = *(undefined4 *)piVar11[2];
  uVar5 = func_0x0ca00c88(uVar14);
  if (uVar5 < 0xb) {
    uStack_90 = CONCAT31(uStack_90._1_3_,(char)(uVar5 << 1));
    iVar4 = (int)&uStack_90 + 1;
    if (uVar5 != 0) goto LAB_0c8e66fc;
  }
  else {
    uVar15 = uVar5 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar15);
    uStack_90 = uVar15 | 1;
    uStack_8c = uVar5;
    iStack_88 = iVar4;
LAB_0c8e66fc:
    iVar4 = func_0x0ca00680(iVar4,uVar14,uVar5);
  }
  *(undefined1 *)(iVar4 + uVar5) = 0;
  uVar14 = *(undefined4 *)(piVar11[2] + 4);
  uVar5 = func_0x0ca00c88(uVar14);
  if (uVar5 < 0xb) {
    uStack_84 = CONCAT31(uStack_84._1_3_,(char)(uVar5 << 1));
    iVar4 = (int)&uStack_84 + 1;
    if (uVar5 != 0) goto LAB_0c8e6724;
  }
  else {
    uVar15 = uVar5 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar15);
    uStack_84 = uVar15 | 1;
    uStack_80 = uVar5;
    iStack_7c = iVar4;
LAB_0c8e6724:
    iVar4 = func_0x0ca00680(iVar4,uVar14,uVar5);
  }
  iVar7 = iStack_88;
  uVar15 = uStack_8c;
  *(undefined1 *)(iVar4 + uVar5) = 0;
  iStack_54 = *(int *)(uVar9 + 8);
  puStack_60 = &UNK_0c99db79;
  iVar4 = piVar11[2];
  uVar9 = uStack_90 & 1;
  iStack_50 = *piVar11;
  uStack_4c = piVar11[1];
  uVar1 = *(undefined1 *)(iVar4 + 8);
  uStack_58 = uVar10;
  if ((uStack_90 & 1) == 0) {
    uStack_48 = uStack_90;
    uStack_44 = uStack_8c;
    iStack_40 = iStack_88;
    iVar4 = iStack_88;
  }
  else {
    if (uStack_8c < 0xb) {
      uStack_48 = CONCAT31(uStack_48._1_3_,(char)(uStack_8c << 1));
      iVar6 = (int)&uStack_48 + 1;
    }
    else {
      uVar5 = uVar9;
      if (0xffffffef < uStack_8c) goto LAB_0c8e6834;
      uVar5 = uStack_8c + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c689664(uVar5);
      uStack_48 = uVar5 | 1;
      uStack_44 = uVar15;
      iStack_40 = iVar6;
    }
    iVar4 = uVar15 + 1;
    func_0x0ca00680(iVar6,iVar7,iVar4);
  }
  iVar7 = iStack_7c;
  uVar15 = uStack_80;
  uVar5 = uStack_84 & 1;
  if ((uStack_84 & 1) == 0) {
    uStack_3c = uStack_84;
    uStack_38 = uStack_80;
    iStack_34 = iStack_7c;
  }
  else {
    if (uStack_80 < 0xb) {
      uStack_3c = CONCAT31(uStack_3c._1_3_,(char)(uStack_80 << 1));
      iVar4 = (int)&uStack_3c + 1;
    }
    else {
      if (0xffffffef < uStack_80) {
LAB_0c8e6834:
        cVar17 = SCARRY4(uVar15,0x11);
        cVar16 = (int)(uVar15 + 0x11) < 0;
        iVar7 = heapcheck();
        if (cVar16 != cVar17) {
          func_0x0ca00e18();
          func_0x0ca00f90(param_2,0xff,uVar10);
          uStack_9c = CONCAT13(uStack_9c._3_1_,0xd0000);
          uStack_9c = CONCAT22(uStack_9c._2_2_,0x84ff);
          func_0x0ca000a0(param_2,uStack_9c,uVar10);
          func_0x0ca00f90(param_2,0xb2,0x20);
          func_0x0ca00f90(param_2,0x66,0x80);
          uVar14 = func_0x0ca00e38(param_2);
          *(undefined4 *)(uVar15 + 8) = uVar14;
          func_0x0ca000e8(uVar14,9,uVar10,uVar10);
          return param_2;
        }
        software_interrupt(0x51);
        software_interrupt(0x1d);
        FUN_0c8d17f8();
        uVar14 = (**(code **)(**(int **)(iVar7 + 0x2c8) + 0x44))
                           (*(int **)(iVar7 + 0x2c8),uVar5 - 0x2c >> 0x12,iVar4,uVar5 - 0x2c,
                            uStack_a0);
        return uVar14;
      }
      uVar13 = uStack_80 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c689664(uVar13);
      uStack_3c = uVar13 | 1;
      uStack_38 = uVar15;
      iStack_34 = iVar4;
    }
    func_0x0ca00680(iVar4,iVar7,uVar15 + 1);
  }
  piStack_68 = (int *)0x0;
  uStack_30 = uVar1;
  piStack_68 = (int *)FUN_0c689664(0x40);
  iVar7 = iStack_34;
  uVar3 = uStack_38;
  uVar2 = uStack_3c;
  iVar4 = iStack_40;
  uVar13 = uStack_44;
  uVar15 = uStack_48;
  if (piStack_68 == (int *)0x0) {
    uStack_9c = uStack_3c & 1;
    uVar12 = uStack_48 & 1;
  }
  else {
    uVar12 = 0;
    *piStack_68 = 0x2cdb3b2c;
    piStack_68[2] = (int)puStack_60;
    piStack_68[4] = uStack_58;
    piStack_68[5] = iStack_54;
    piStack_68[6] = iStack_50;
    piStack_68[7] = uStack_4c;
    uStack_48 = 0;
    uStack_44 = 0;
    iStack_40 = 0;
    piStack_68[8] = uVar15;
    piStack_68[9] = uVar13;
    piStack_68[10] = iVar4;
    uStack_3c = 0;
    uStack_38 = 0;
    iStack_34 = 0;
    piStack_68[0xb] = uVar2;
    piStack_68[0xc] = uVar3;
    piStack_68[0xd] = iVar7;
    uStack_9c = 0;
    *(undefined1 *)(piStack_68 + 0xe) = uStack_30;
  }
  FUN_0c88eda0(param_2,uVar10,aiStack_78);
  piVar11 = piStack_68;
  if (piStack_68 == aiStack_78) {
    pcVar8 = *(code **)(aiStack_78[0] + 0x10);
    if (pcVar8 == (code *)&UNK_0c99df1d) {
      if ((int)(uStack_4c << 0x1f) < 0) {
        FUN_0c688864(uStack_44,uStack_4c & 0xfffffffe);
      }
      if ((int)(uStack_58 << 0x1f) < 0) {
        FUN_0c688864(iStack_50,uStack_58 & 0xfffffffe);
      }
      goto LAB_0c8e66aa;
    }
  }
  else {
    if (piStack_68 == (int *)0x0) goto LAB_0c8e66aa;
    pcVar8 = *(code **)(*piStack_68 + 0x14);
    if (pcVar8 == (code *)&UNK_0c99df51) {
      if ((int)((uint)*(byte *)(piStack_68 + 0xb) << 0x1f) < 0) {
        FUN_0c688864(piStack_68[0xd],piStack_68[0xb] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar11 + 8) << 0x1f) < 0) {
        FUN_0c688864(piVar11[10],piVar11[8] & 0xfffffffe);
      }
      FUN_0c688864(piVar11,0x40);
      goto LAB_0c8e66aa;
    }
  }
  (*pcVar8)(piStack_68);
LAB_0c8e66aa:
  if (uStack_9c != 0) {
    FUN_0c688864(iStack_34,uStack_3c & 0xfffffffe);
  }
  if (uVar12 != 0) {
    FUN_0c688864(iStack_40,uStack_48 & 0xfffffffe);
  }
  if (uVar5 != 0) {
    FUN_0c688864(iStack_7c,uStack_84 & 0xfffffffe);
  }
  if (uVar9 != 0) {
    FUN_0c688864(iStack_88,uStack_90 & 0xfffffffe);
  }
  return 0;
}


