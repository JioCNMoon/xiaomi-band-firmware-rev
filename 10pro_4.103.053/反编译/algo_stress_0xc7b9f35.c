// algo_stress @ 0xc7b9f35  (thumb)

void algo_stress(int param_1)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  longlong lVar12;
  uint uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar7 = *(int *)(param_1 + 0xc);
  if (iVar7 == 0) {
    return;
  }
  piVar4 = (int *)func_0x0c7b0cb0();
  uVar5 = func_0x0c76ba24(8);
  cVar1 = func_0x0c76ba24(0);
  cVar2 = func_0x0c76ba24(1);
  if (piVar4 == (int *)0x0) {
    bVar10 = 0;
    uVar11 = 0;
    uStack_3c = 0;
  }
  else if (*piVar4 == 0) {
    bVar10 = 0;
    uVar11 = 0;
    uStack_3c = 0;
  }
  else {
    bVar10 = *(byte *)(*piVar4 + 0x3d);
    uStack_3c = (uint)*(byte *)((int)piVar4 + 0x47);
    uVar11 = (uint)*(byte *)((int)piVar4 + 0x46);
    if (bVar10 == 0) {
      lVar12 = func_0x0c76ba24(5);
      bVar10 = lVar12 == 2;
    }
  }
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_34 = 0;
  iVar6 = func_0x0c778554(uVar5);
  uVar8 = 0;
  if ((iVar6 != 0) && (uVar8 = 0, cVar2 != '\x02')) {
    uVar8 = 1;
  }
  uStack_34 = uVar8 | (uint)(cVar1 == '\x03') << 8 | uVar11 << 0x10 | uStack_3c << 0x18;
  iVar6 = func_0x0c77857c(uVar5);
  bVar9 = 0;
  if (iVar6 != 0) {
    bVar9 = bVar10 ^ 1;
  }
  uStack_30 = CONCAT31(uStack_30._1_3_,bVar9);
  uVar3 = func_0x0c76ba24(9);
  uStack_2c = CONCAT22(uStack_2c._2_2_,uVar3);
  uVar11 = func_0x0c76e3d8();
  uStack_30._0_2_ = CONCAT11((char)uVar11,(char)uStack_30);
  if ((piVar4 != (int *)0x0) && (iVar6 = *piVar4, iVar6 != 0)) {
    if (((*(char *)(iVar6 + 0x24) != '\0') &&
        (((*(short *)(iVar6 + 0x18) == (short)uStack_34 &&
          (*(short *)(iVar6 + 0x1a) == uStack_34._2_2_)) &&
         (*(char *)(iVar6 + 0x1c) == (char)uStack_30)))) &&
       ((*(short *)(iVar6 + 0x20) == (short)uStack_2c && (*(byte *)(iVar6 + 0x1d) == uVar11)))) {
      return;
    }
    *(uint *)(iVar6 + 0x18) = uStack_34;
    *(undefined4 *)(iVar6 + 0x1c) = uStack_30;
    *(undefined4 *)(iVar6 + 0x20) = uStack_2c;
    *(undefined1 *)(*piVar4 + 0x24) = 1;
  }
  func_0x0c7ae254(iVar7,&uStack_34);
  return;
}


