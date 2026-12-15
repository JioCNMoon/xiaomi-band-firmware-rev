// algo_osahs @ 0xc7ba50c  (thumb)

void algo_osahs(int param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  uint uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  
  iVar6 = func_0x0c596428(param_2);
  iVar7 = func_0x0c596030(param_2);
  if (iVar6 == iVar7) {
    return;
  }
  iVar6 = func_0x0c596b58(param_1);
  if (iVar6 == 0) {
    uStack_20 = 0x2cde53b8;
    FUN_0ca4ef40(3,0,0x2cc9c220,0x2cc93848);
    return;
  }
  puVar11 = *(undefined4 **)(param_1 + 0xc);
  if (puVar11 == (undefined4 *)0x0) {
    uStack_20 = 0x2cde53b8;
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc93848);
    return;
  }
  piVar8 = (int *)FUN_0c7b0cb0();
  if (piVar8 == (int *)0x0) {
    uStack_20 = 0x2cde53b8;
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848);
    return;
  }
  if (*piVar8 == 0) {
    uStack_20 = 0x2cde53b8;
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848);
    return;
  }
  if (piVar8[1] == 0) {
    uStack_20 = 0x2cde53b8;
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848);
    return;
  }
  bVar2 = FUN_0c76ba24(2);
  if ((((*(char *)(puVar11 + 1) != '\x02') && (9 < bVar2 - 1)) && (bVar2 != 0x14)) &&
     (((iVar7 = FUN_0c7a11ac(puVar11[0xd],0x2a), iVar7 == 0 &&
       (iVar7 = FUN_0c778590(*puVar11), iVar7 != 0)) &&
      ((**(code **)(piVar8[1] + 0x54))(piVar8[1],puVar11), puVar11[0xe] == 0)))) {
    uStack_20 = 0x2cde53b8;
    FUN_0ca4ef40(3,0,0x2cc9c238,0x2cc93848);
    return;
  }
  FUN_0c895248(iVar6);
  FUN_0c7b9fdc(iVar6,puVar11);
  uVar9 = FUN_0c76ba24(8);
  if (*(char *)((int)piVar8 + 0x46) != '\0') {
    iVar7 = FUN_0c778694();
    if (iVar7 != 0) {
      uVar10 = func_0x0c597210(iVar6,1);
      FUN_0c7bb520(0,0x11,uVar10);
    }
    if (((char)piVar8[2] == '\0') &&
       (((iVar7 = FUN_0c7786ac(uVar9), iVar7 != 0 || (iVar7 = FUN_0c7786c4(uVar9), iVar7 != 0)) ||
        (iVar7 = FUN_0c7786dc(uVar9), iVar7 != 0)))) {
      if (*(char *)(*piVar8 + 0x3d) == '\0') {
        uVar9 = func_0x0c597210(iVar6,1);
        FUN_0c7bb460(0,uVar9);
      }
      else {
        uVar9 = func_0x0c597210(iVar6,0);
        FUN_0c7bb460(0,uVar9);
      }
    }
  }
  iVar6 = *(int *)(*piVar8 + 0x14);
  if (iVar6 != 0) {
    if (iVar6 == 0) {
      return;
    }
    piVar8 = (int *)FUN_0c7b0cb0();
    uVar9 = FUN_0c76ba24(8);
    cVar1 = FUN_0c76ba24(0);
    uVar4 = FUN_0c76ba24(1);
    if (piVar8 == (int *)0x0) {
      uVar12 = 0;
      uVar13 = 0;
      uStack_3c = 0;
    }
    else if (*piVar8 == 0) {
      uVar12 = 0;
      uVar13 = 0;
      uStack_3c = 0;
    }
    else {
      uVar12 = (uint)*(byte *)(*piVar8 + 0x3d);
      uStack_3c = (uint)*(byte *)((int)piVar8 + 0x47);
      uVar13 = (uint)*(byte *)((int)piVar8 + 0x46);
      if (uVar12 == 0) {
        lVar14 = FUN_0c76ba24(5);
        uVar12 = (uint)(lVar14 == 2);
      }
    }
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_34 = 0;
    uVar5 = FUN_0c778554(uVar9);
    if ((uVar5 != 0) && (uVar5 = (uVar4 & 0xff) - 2, uVar5 != 0)) {
      uVar5 = 1;
    }
    uStack_34 = uVar5 & 0xff | (uint)(cVar1 == '\x03') << 8 | uVar13 << 0x10 | uStack_3c << 0x18;
    uVar4 = FUN_0c77857c(uVar9);
    if (uVar4 != 0) {
      uVar4 = uVar12 ^ 1;
    }
    uStack_30 = CONCAT31(uStack_30._1_3_,(char)uVar4);
    uVar3 = FUN_0c76ba24(9);
    uStack_2c = CONCAT22(uStack_2c._2_2_,uVar3);
    uVar4 = FUN_0c76e3d8();
    uStack_30._0_2_ = CONCAT11((char)uVar4,(char)uStack_30);
    if ((piVar8 != (int *)0x0) && (iVar7 = *piVar8, iVar7 != 0)) {
      if ((*(char *)(iVar7 + 0x24) != '\0') &&
         ((((*(short *)(iVar7 + 0x18) == (short)uStack_34 &&
            (*(short *)(iVar7 + 0x1a) == uStack_34._2_2_)) &&
           (*(char *)(iVar7 + 0x1c) == (char)uStack_30)) &&
          ((*(short *)(iVar7 + 0x20) == (short)uStack_2c && (*(byte *)(iVar7 + 0x1d) == uVar4))))))
      {
        return;
      }
      *(uint *)(iVar7 + 0x18) = uStack_34;
      *(undefined4 *)(iVar7 + 0x1c) = uStack_30;
      *(undefined4 *)(iVar7 + 0x20) = uStack_2c;
      *(undefined1 *)(*piVar8 + 0x24) = 1;
    }
    FUN_0c7ae254(iVar6,&uStack_34);
    return;
  }
  return;
}


