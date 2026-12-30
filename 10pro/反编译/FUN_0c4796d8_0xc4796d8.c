// FUN_0c4796d8 @ 0xc4796d8  (thumb)

void FUN_0c4796d8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  undefined4 uStack_158;
  
  func_0x0c4c8980(auStack_168,0,0x150);
  uVar6 = *(undefined4 *)(param_1 + 0x1c);
  uVar7 = (uint)*(byte *)(param_1 + 0x1b);
  uVar8 = (uint)*(byte *)(param_1 + 0x1a);
  uVar9 = (uint)*(byte *)(param_1 + 0x18);
  uVar10 = (uint)*(byte *)(param_1 + 0x19);
  uVar11 = (uint)*(byte *)(param_1 + 0x21);
  uVar12 = (uint)*(byte *)(param_1 + 0x20);
  uVar13 = (uint)*(byte *)(param_1 + 0x13);
  uVar14 = (uint)*(byte *)(param_1 + 0x11);
  FUN_0c130d20(4,0x2cba35b0,0x2cba48a8,0x2cd22ea8,*(undefined1 *)(param_1 + 0x10),uVar14,uVar13,
               uVar12,uVar11,uVar10,uVar9,uVar8,uVar7,uVar6);
  func_0x0c4c8980(0x20111398,0,0x38);
  uRam2011139c = (uint)*(byte *)(param_1 + 0x10);
  uRam201113ac = *(uint *)((uint)*(byte *)(param_1 + 0x18) * 4 + 0x2cd2305c);
  uRam20111398 = (uint)*(byte *)(param_1 + 0x11);
  uRam201113a0 = *(undefined1 *)(param_1 + 0x1b);
  if ((*(char *)(param_1 + 0x19) != '\0') && (4 < *(byte *)(param_1 + 0x18))) {
    FUN_0c130d20(6,0x2cba3624,0x2cba48a8,0x2cd22ea8,*(undefined1 *)(param_1 + 0x1a),uVar14,uVar13,
                 uVar12,uVar11,uVar10,uVar9,uVar8,uVar7,uVar6);
    uRam201113ac = (uint)*(byte *)(param_1 + 0x1a);
  }
  if (*(char *)(param_1 + 0x20) != '\0') {
    cRam201113c0 = *(char *)(param_1 + 0x21);
  }
  iVar4 = FUN_0c479390(0x20111398);
  auStack_168[0] = 0x130111;
  uStack_160 = 8;
  iVar5 = FUN_0c477854(0x20111398);
  if (iVar5 == 0) {
LAB_0c4797ce:
    if (iVar4 == -0x10) {
      uStack_158 = CONCAT31(uStack_158._1_3_,1);
      goto LAB_0c4797d6;
    }
  }
  else {
    iVar3 = *(int *)(*(int *)(iVar5 + 0x34) + 4);
    iVar2 = *(int *)(iVar5 + 0x34);
    while (iVar1 = iVar3, iVar5 + 0x30 != iVar2) {
      if ((uRam201113ac == *(uint *)(iVar2 + -0x28)) && (*(char *)(iVar2 + -0x14) == cRam201113c0))
      {
        if (iVar4 < 0) goto LAB_0c4797ce;
        uStack_158 = *(undefined4 *)(iVar2 + -4);
        uStack_160 = 4;
        FUN_0c130d20(6,0x2cba3640,0x2cba2854,0x2cd22ea8,uStack_158);
        goto LAB_0c4797d6;
      }
      iVar3 = *(int *)(iVar1 + 4);
      iVar2 = iVar1;
    }
    if (iVar4 < 0) goto LAB_0c4797ce;
  }
  uStack_158 = CONCAT31(uStack_158._1_3_,3);
LAB_0c4797d6:
  FUN_0c9e5204(auStack_168,0);
  return;
}


