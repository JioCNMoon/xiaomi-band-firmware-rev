// algo_osahs @ 0xc7ba50d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void algo_osahs(int param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  byte bVar11;
  undefined4 *puVar12;
  uint uVar13;
  longlong lVar14;
  uint uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  
  iVar5 = func_0x0c596428(param_2);
  iVar6 = func_0x0c596030(param_2);
  if (iVar5 == iVar6) {
    return;
  }
  iVar5 = func_0x0c596b58(param_1);
  if (iVar5 == 0) {
    uStack_20 = _DAT_0c7ba6a0;
    func_0x0ca4ef40(3,0,_DAT_0c7ba6b0,_DAT_0c7ba6a4);
    return;
  }
  puVar12 = *(undefined4 **)(param_1 + 0xc);
  if (puVar12 == (undefined4 *)0x0) {
    uStack_20 = _DAT_0c7ba6a0;
    func_0x0ca4ef40(3,0,_DAT_0c7ba6a8,_DAT_0c7ba6a4);
    return;
  }
  piVar7 = (int *)func_0x0c7b0cb0();
  if (piVar7 == (int *)0x0) {
    uStack_20 = _DAT_0c7ba6a0;
    func_0x0ca4ef40(3,0,_DAT_0c7ba6b8,_DAT_0c7ba6a4);
    return;
  }
  if (*piVar7 == 0) {
    uStack_20 = _DAT_0c7ba6a0;
    func_0x0ca4ef40(3,0,_DAT_0c7ba6bc,_DAT_0c7ba6a4);
    return;
  }
  if (piVar7[1] == 0) {
    uStack_20 = _DAT_0c7ba6a0;
    func_0x0ca4ef40(3,0,_DAT_0c7ba6ac,_DAT_0c7ba6a4);
    return;
  }
  bVar3 = func_0x0c76ba24(2);
  if ((((*(char *)(puVar12 + 1) != '\x02') && (9 < bVar3 - 1)) && (bVar3 != 0x14)) &&
     (((iVar6 = func_0x0c7a11ac(puVar12[0xd],0x2a), iVar6 == 0 &&
       (iVar6 = func_0x0c778590(*puVar12), iVar6 != 0)) &&
      ((**(code **)(piVar7[1] + 0x54))(piVar7[1],puVar12), puVar12[0xe] == 0)))) {
    uStack_20 = _DAT_0c7ba6a0;
    func_0x0ca4ef40(3,0,_DAT_0c7ba6b4,_DAT_0c7ba6a4);
    return;
  }
  func_0x0c895248(iVar5);
  func_0x0c7b9fdc(iVar5,puVar12);
  uVar8 = func_0x0c76ba24(8);
  if (*(char *)((int)piVar7 + 0x46) != '\0') {
    iVar6 = func_0x0c778694();
    if (iVar6 != 0) {
      uVar9 = func_0x0c597210(iVar5,1);
      func_0x0c7bb520(0,0x11,uVar9);
    }
    if (((char)piVar7[2] == '\0') &&
       (((iVar6 = func_0x0c7786ac(uVar8), iVar6 != 0 || (iVar6 = func_0x0c7786c4(uVar8), iVar6 != 0)
         ) || (iVar6 = func_0x0c7786dc(uVar8), iVar6 != 0)))) {
      if (*(char *)(*piVar7 + 0x3d) == '\0') {
        uVar8 = func_0x0c597210(iVar5,1);
        func_0x0c7bb460(0,uVar8);
      }
      else {
        uVar8 = func_0x0c597210(iVar5,0);
        func_0x0c7bb460(0,uVar8);
      }
    }
  }
  iVar5 = *(int *)(*piVar7 + 0x14);
  if (iVar5 == 0) {
    return;
  }
  if (iVar5 == 0) {
    return;
  }
  piVar7 = (int *)func_0x0c7b0cb0();
  uVar8 = func_0x0c76ba24(8);
  cVar1 = func_0x0c76ba24(0);
  cVar2 = func_0x0c76ba24(1);
  if (piVar7 == (int *)0x0) {
    bVar3 = 0;
    uVar13 = 0;
    uStack_3c = 0;
  }
  else if (*piVar7 == 0) {
    bVar3 = 0;
    uVar13 = 0;
    uStack_3c = 0;
  }
  else {
    bVar3 = *(byte *)(*piVar7 + 0x3d);
    uStack_3c = (uint)*(byte *)((int)piVar7 + 0x47);
    uVar13 = (uint)*(byte *)((int)piVar7 + 0x46);
    if (bVar3 == 0) {
      lVar14 = func_0x0c76ba24(5);
      bVar3 = lVar14 == 2;
    }
  }
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_34 = 0;
  iVar6 = func_0x0c778554(uVar8);
  uVar10 = 0;
  if ((iVar6 != 0) && (uVar10 = 0, cVar2 != '\x02')) {
    uVar10 = 1;
  }
  uStack_34 = uVar10 | (uint)(cVar1 == '\x03') << 8 | uVar13 << 0x10 | uStack_3c << 0x18;
  iVar6 = func_0x0c77857c(uVar8);
  bVar11 = 0;
  if (iVar6 != 0) {
    bVar11 = bVar3 ^ 1;
  }
  uStack_30 = CONCAT31(uStack_30._1_3_,bVar11);
  uVar4 = func_0x0c76ba24(9);
  uStack_2c = CONCAT22(uStack_2c._2_2_,uVar4);
  uVar13 = func_0x0c76e3d8();
  uStack_30._0_2_ = CONCAT11((char)uVar13,(char)uStack_30);
  if ((piVar7 != (int *)0x0) && (iVar6 = *piVar7, iVar6 != 0)) {
    if ((*(char *)(iVar6 + 0x24) != '\0') &&
       ((((*(short *)(iVar6 + 0x18) == (short)uStack_34 &&
          (*(short *)(iVar6 + 0x1a) == uStack_34._2_2_)) &&
         (*(char *)(iVar6 + 0x1c) == (char)uStack_30)) &&
        ((*(short *)(iVar6 + 0x20) == (short)uStack_2c && (*(byte *)(iVar6 + 0x1d) == uVar13)))))) {
      return;
    }
    *(uint *)(iVar6 + 0x18) = uStack_34;
    *(undefined4 *)(iVar6 + 0x1c) = uStack_30;
    *(undefined4 *)(iVar6 + 0x20) = uStack_2c;
    *(undefined1 *)(*piVar7 + 0x24) = 1;
  }
  func_0x0c7ae254(iVar5,&uStack_34);
  return;
}


