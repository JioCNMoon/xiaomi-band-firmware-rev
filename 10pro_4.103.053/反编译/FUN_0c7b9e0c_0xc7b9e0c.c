// FUN_0c7b9e0c @ 0xc7b9e0c  (thumb)

void FUN_0c7b9e0c(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  uint uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == 0) {
    return;
  }
  piVar3 = (int *)FUN_0c7b0cb0();
  uVar4 = FUN_0c76ba24(8);
  cVar1 = FUN_0c76ba24(0);
  uVar5 = FUN_0c76ba24(1);
  if (piVar3 == (int *)0x0) {
    uVar8 = 0;
    uVar9 = 0;
    uStack_3c = 0;
  }
  else if (*piVar3 == 0) {
    uVar8 = 0;
    uVar9 = 0;
    uStack_3c = 0;
  }
  else {
    uVar8 = (uint)*(byte *)(*piVar3 + 0x3d);
    uStack_3c = (uint)*(byte *)((int)piVar3 + 0x47);
    uVar9 = (uint)*(byte *)((int)piVar3 + 0x46);
    if (uVar8 == 0) {
      lVar10 = FUN_0c76ba24(5);
      uVar8 = (uint)(lVar10 == 2);
    }
  }
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_34 = 0;
  uVar6 = FUN_0c778554(uVar4);
  if ((uVar6 != 0) && (uVar6 = (uVar5 & 0xff) - 2, uVar6 != 0)) {
    uVar6 = 1;
  }
  uStack_34 = uVar6 & 0xff | (uint)(cVar1 == '\x03') << 8 | uVar9 << 0x10 | uStack_3c << 0x18;
  uVar5 = FUN_0c77857c(uVar4);
  if (uVar5 != 0) {
    uVar5 = uVar8 ^ 1;
  }
  uStack_30 = CONCAT31(uStack_30._1_3_,(char)uVar5);
  uVar2 = FUN_0c76ba24(9);
  uStack_2c = CONCAT22(uStack_2c._2_2_,uVar2);
  uVar5 = FUN_0c76e3d8();
  uStack_30._0_2_ = CONCAT11((char)uVar5,(char)uStack_30);
  if ((piVar3 != (int *)0x0) && (iVar7 = *piVar3, iVar7 != 0)) {
    if (((*(char *)(iVar7 + 0x24) != '\0') &&
        (((*(short *)(iVar7 + 0x18) == (short)uStack_34 &&
          (*(short *)(iVar7 + 0x1a) == uStack_34._2_2_)) &&
         (*(char *)(iVar7 + 0x1c) == (char)uStack_30)))) &&
       ((*(short *)(iVar7 + 0x20) == (short)uStack_2c && (*(byte *)(iVar7 + 0x1d) == uVar5)))) {
      return;
    }
    *(uint *)(iVar7 + 0x18) = uStack_34;
    *(undefined4 *)(iVar7 + 0x1c) = uStack_30;
    *(undefined4 *)(iVar7 + 0x20) = uStack_2c;
    *(undefined1 *)(*piVar3 + 0x24) = 1;
  }
  FUN_0c7ae254(param_1,&uStack_34);
  return;
}


