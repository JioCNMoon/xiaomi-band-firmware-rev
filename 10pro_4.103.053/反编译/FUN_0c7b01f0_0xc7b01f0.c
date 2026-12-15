// FUN_0c7b01f0 @ 0xc7b01f0  (thumb)

void FUN_0c7b01f0(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  code *pcVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  FUN_0ca4ef40(6,0,0x2cc9aee8,0x2cc93848,0x2cde48f8);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc65754,0x2cc93848,0x2cde48f8);
    return;
  }
  piVar7 = piRam2011208c;
  if (piRam2011208c == (int *)0x0) {
    piVar7 = (int *)func_0x0c596910(0xbc);
    piRam2011208c = piVar7;
    if (piVar7 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc9af08,0x2cc93848,0x2cde48f8);
      return;
    }
    iVar4 = func_0x0c596910(0x58);
    *piVar7 = iVar4;
    piVar1 = piRam2011208c;
    if (*piRam2011208c == 0) {
      FUN_0ca4ef40(3,0,0x2cc9af24,0x2cc93848,0x2cde48f8);
      if (piRam2011208c != (int *)0x0) {
        func_0x0c596b38();
      }
      piRam2011208c = (int *)0x0;
      return;
    }
    iVar4 = FUN_0c78a9f0();
    piVar7 = piRam2011208c;
    piVar1[1] = iVar4;
  }
  if (piVar7[1] == 0) {
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde48f8);
    if (*piRam2011208c != 0) {
      func_0x0c596b38();
    }
    piVar7 = piRam2011208c;
    *piRam2011208c = 0;
    func_0x0c596b38(piVar7);
    piRam2011208c = (int *)0x0;
  }
  else {
    *(int *)(*piVar7 + 4) = param_2;
    *(undefined4 *)*piVar7 = param_1;
    (**(code **)(piVar7[1] + 0x164))(piVar7[1],&UNK_0c7b0a35,param_2,0);
    (**(code **)(piRam2011208c[1] + 0x170))(piRam2011208c[1],&UNK_0c7b0761,param_2,0);
    piVar7 = piRam2011208c;
    if (piRam2011208c[3] == 0) {
      iVar4 = (**(code **)(piRam2011208c[1] + 0x120))(piRam2011208c[1],0,param_2);
      piVar7[3] = iVar4;
    }
    piVar7 = piRam2011208c;
    if (piRam2011208c[0x2d] == 0) {
      iVar4 = (**(code **)(piRam2011208c[1] + 0x118))(piRam2011208c[1],&UNK_0c7b073d,param_2);
      piVar7[0x2d] = iVar4;
    }
    (*(code *)*puRam200eade4)(param_1,0);
    func_0x0c5974f0(param_2);
    iVar4 = FUN_0c76ba24(8);
    uVar2 = FUN_0c76ba24(1);
    func_0x0c596e18(&uStack_80,0,0x28);
    bVar3 = FUN_0c76ba24(2);
    uVar11 = (uint)bVar3;
    uStack_78 = FUN_0c76ba24(3);
    FUN_0ca4ef40(6,0,0x2cc9af48,0x2cc93848,0x2cde48f8,iVar4,uVar2,uVar11);
    if (iVar4 - 1U < 0x2712) {
      uStack_80 = CONCAT31(uStack_80._1_3_,bVar3);
      iVar5 = FUN_0c77df48(param_1,iVar4,uStack_80,uStack_7c,uStack_78,uStack_70,uStack_6c,uStack_68
                           ,uStack_64,uStack_60,uStack_5c,uVar2);
      *(int *)(*piRam2011208c + 0x38) = iVar4;
      FUN_0c77c378(iVar4);
      piVar7 = piRam2011208c;
      if ((piRam2011208c != (int *)0x0) && (*(char *)((int)piRam2011208c + 9) == '\0')) {
        FUN_0c77c5c0(0x94);
        piVar7 = piRam2011208c;
        *(undefined1 *)((int)piRam2011208c + 9) = 1;
      }
      uVar14 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_54 = *(undefined4 *)(iVar5 + 0x38);
      if (*(char *)(iVar5 + 4) == '\x02') {
        uStack_44 = 0x13;
        (**(code **)(piVar7[1] + 0x14))(piVar7[1],&uStack_54);
        piVar7 = piRam2011208c;
        pbVar8 = *(byte **)(iVar5 + 0x38);
        if ((pbVar8 != (byte *)0x0) && (pbVar13 = pbVar8, *pbVar8 != 0)) {
          do {
            if (pbVar13[2] == 0) {
              uVar15 = *(uint *)(pbVar8 + uVar14 * 0x11 + 7);
              if (uVar15 == 0) goto LAB_0c7b0638;
              uVar10 = 0;
              goto LAB_0c7b0604;
            }
            uVar14 = uVar14 + 1;
            pbVar13 = pbVar13 + 0x11;
          } while (uVar14 != *pbVar8);
        }
        uVar14 = 0;
        uVar2 = 0;
        FUN_0ca4ef40(3,0,0x2cc9af84,0x2cc93848,0x2cde48e4);
        piVar7 = piRam2011208c;
      }
      else if (((*(byte *)(iVar5 + 8) - 1 < 10) || (*(byte *)(iVar5 + 8) == 0x14)) ||
              ((char)piVar7[2] != '\0')) {
        uVar2 = 1;
      }
      else {
        uVar14 = FUN_0c7a11ac(*(undefined4 *)(iVar5 + 0x34),0x12);
        uVar2 = 1;
        piVar7 = piRam2011208c;
      }
      goto LAB_0c7b0350;
    }
  }
  return;
  while( true ) {
    if (*(short *)(iVar4 + 8) == 1) {
      *(byte *)(iVar4 + 10) = *(byte *)(iVar4 + 10) | 1;
      uVar15 = *(uint *)(pbVar8 + uVar14 * 0x11 + 7);
    }
    uVar10 = uVar10 + 1 & 0xff;
    if (uVar15 <= uVar10) break;
LAB_0c7b0604:
    iVar4 = *(int *)(pbVar8 + uVar14 * 0x11 + 0xe) + uVar10 * 0xc;
    if (*(short *)(iVar4 + 8) == 3) {
      *(undefined1 *)(iVar4 + 8) = 2;
      *(undefined1 *)(iVar4 + 9) = 0;
      uVar15 = *(uint *)(pbVar8 + uVar14 * 0x11 + 7);
      uVar10 = uVar10 + 1 & 0xff;
      if (uVar15 <= uVar10) break;
      goto LAB_0c7b0604;
    }
  }
LAB_0c7b0638:
  uVar14 = 0;
  uVar2 = 0;
LAB_0c7b0350:
  uStack_48._0_2_ = CONCAT11(uVar2,(undefined1)uStack_48);
  uStack_4c = 5;
  (**(code **)(piVar7[1] + 0x10))(piVar7[1],&uStack_54);
  uStack_4c = 4;
  uStack_48._0_2_ = CONCAT11((char)uVar14,(undefined1)uStack_48);
  (**(code **)(piRam2011208c[1] + 0x10))(piRam2011208c[1],&uStack_54);
  if (((uVar11 == 0x14) && (piRam2011208c[1] != 0)) &&
     (pcVar12 = *(code **)(piRam2011208c[1] + 0x18c), pcVar12 != (code *)0x0)) {
    (*pcVar12)();
  }
  if (*(int *)(iVar5 + 0x34) == 0) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc93848,0x2cde48d4);
  }
  else {
    iVar4 = FUN_0c7a11ac(*(int *)(iVar5 + 0x34),0xf);
    FUN_0ca4ef40(6,0,0x2cc9afa0,0x2cc93848,0x2cde48d4,iVar4);
    FUN_0c54c618(0x2cc9afc0,(int)(char)iVar4);
    FUN_0ca4ef40(6,0,0x2cc9afe0,0x2cc93848,0x2cde48d4);
    if (iVar4 != 0) {
      (**(code **)(piRam2011208c[1] + 0x5c))(piRam2011208c[1],0);
      piVar7 = piRam2011208c;
      *(undefined1 *)(*piRam2011208c + 0x46) = 1;
      iVar4 = piVar7[1];
      if (iVar4 != 0) {
        (**(code **)(iVar4 + 0x168))(iVar4,0xc7affcd,*(undefined4 *)(*piVar7 + 4),0);
      }
      iVar4 = FUN_0c8d8c0c();
      if (iVar4 < 1) {
        FUN_0ca4ef40(3,0,0x2cc9b008,0x2cc93848,0x2cde48d4);
      }
      else {
        iVar9 = 10000;
        if (10000 < iVar4) {
          iVar9 = iVar4;
        }
        iVar4 = *piRam2011208c;
        uVar6 = func_0x0c596ed8(0xc7afea1,iVar9,0);
        *(undefined4 *)(iVar4 + 0x50) = uVar6;
      }
    }
  }
  FUN_0c86ef24(&UNK_0c7b0ad9);
  FUN_0c7baf24(param_2,iVar5,param_1);
  uVar14 = FUN_0c76ba24(2);
  FUN_0c76ba24(3);
  uVar6 = 0x2f0002;
  if ((9 < (uVar14 & 0xff) - 1) && ((uVar14 & 0xff) != 0x14)) {
    uVar6 = 0xf0003;
  }
  func_0x0c596e18(&uStack_54,0,0x2c);
  uStack_50 = uVar6;
  (*pcRam200eae90)(&uStack_54);
  if ((char)piRam2011208c[2] != '\0') {
    FUN_0c77daf4();
  }
  if ((uVar11 - 1 < 10) || (uVar11 == 0x14)) {
    FUN_0c77daf4();
  }
  FUN_0c76e098();
  *(undefined1 *)(*piRam2011208c + 0x47) = 1;
  return;
}


