// algo_stress @ 0xc7b9f34  (thumb)

void algo_stress(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  uint uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar7 = *(int *)(param_1 + 0xc);
  if (iVar7 == 0) {
    return;
  }
  piVar3 = (int *)FUN_0c7b0cb0();
  uVar4 = FUN_0c76ba24(8);
  cVar1 = FUN_0c76ba24(0);
  uVar5 = FUN_0c76ba24(1);
  if (piVar3 == (int *)0x0) {
    uVar9 = 0;
    uVar10 = 0;
    uStack_3c = 0;
  }
  else if (*piVar3 == 0) {
    uVar9 = 0;
    uVar10 = 0;
    uStack_3c = 0;
  }
  else {
    uVar9 = (uint)*(byte *)(*piVar3 + 0x3d);
    uStack_3c = (uint)*(byte *)((int)piVar3 + 0x47);
    uVar10 = (uint)*(byte *)((int)piVar3 + 0x46);
    if (uVar9 == 0) {
      lVar11 = FUN_0c76ba24(5);
      uVar9 = (uint)(lVar11 == 2);
    }
  }
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_34 = 0;
  uVar6 = FUN_0c778554(uVar4);
  if ((uVar6 != 0) && (uVar6 = (uVar5 & 0xff) - 2, uVar6 != 0)) {
    uVar6 = 1;
  }
  uStack_34 = uVar6 & 0xff | (uint)(cVar1 == '\x03') << 8 | uVar10 << 0x10 | uStack_3c << 0x18;
  uVar5 = FUN_0c77857c(uVar4);
  if (uVar5 != 0) {
    uVar5 = uVar9 ^ 1;
  }
  uStack_30 = CONCAT31(uStack_30._1_3_,(char)uVar5);
  uVar2 = FUN_0c76ba24(9);
  uStack_2c = CONCAT22(uStack_2c._2_2_,uVar2);
  uVar5 = FUN_0c76e3d8();
  uStack_30._0_2_ = CONCAT11((char)uVar5,(char)uStack_30);
  if ((piVar3 != (int *)0x0) && (iVar8 = *piVar3, iVar8 != 0)) {
    if (((*(char *)(iVar8 + 0x24) != '\0') &&
        (((*(short *)(iVar8 + 0x18) == (short)uStack_34 &&
          (*(short *)(iVar8 + 0x1a) == uStack_34._2_2_)) &&
         (*(char *)(iVar8 + 0x1c) == (char)uStack_30)))) &&
       ((*(short *)(iVar8 + 0x20) == (short)uStack_2c && (*(byte *)(iVar8 + 0x1d) == uVar5)))) {
      return;
    }
    *(uint *)(iVar8 + 0x18) = uStack_34;
    *(undefined4 *)(iVar8 + 0x1c) = uStack_30;
    *(undefined4 *)(iVar8 + 0x20) = uStack_2c;
    *(undefined1 *)(*piVar3 + 0x24) = 1;
  }
  FUN_0c7ae254(iVar7,&uStack_34);
  return;
}


