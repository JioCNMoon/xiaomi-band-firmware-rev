// FUN_0c1a1f7a @ 0xc1a1f7a  (thumb)

int FUN_0c1a1f7a(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 uVar9;
  uint unaff_r7;
  int iVar10;
  int in_lr;
  undefined8 uVar11;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 auStack_30 [2];
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  uVar11 = FUN_0c1ac7e8(*(undefined4 *)(param_1 + 8),0x2cbbcf9c);
  piVar3 = (int *)uVar11;
  uStack_1c = in_stack_00000000;
  uVar7 = (int)((ulonglong)uVar11 >> 0x20) << 7;
  uVar4 = in_lr + (uint)(0xffff0000 < unaff_r7);
  if (uVar4 == 0 && (0x1ffff < unaff_r7 + 0xffff) <= uVar4) {
    uVar4 = uVar7 | (unaff_r7 + 0xffff) * 0x8000 | 1;
  }
  else {
    uStack_28 = CONCAT31(uStack_28._1_3_,3);
    uStack_38 = CONCAT31(uStack_38._1_3_,2);
    iVar2 = FUN_0c1a1298(piVar3,auStack_40,auStack_30);
    if (iVar2 < 0x20000) {
      uVar4 = uVar7 | iVar2 << 0xf | 3;
      in_stack_00000000 = uStack_1c;
    }
    else {
      FUN_0c1a1be4(piVar3,uVar7 | 4);
      uVar4 = iVar2 << 7 | 0x52;
      in_stack_00000000 = uStack_1c;
    }
  }
  uStack_1c = in_stack_00000004;
  iVar8 = *piVar3;
  uStack_38 = 4;
  uStack_34 = 0x3fffffff;
  auStack_30[0] = 0x2cbbcf78;
  uStack_28 = in_stack_00000000;
  iVar2 = FUN_0c1ac8fc(*(undefined4 *)(piVar3[2] + 0x34),*(undefined4 *)(iVar8 + 0x34),piVar3[4],
                       iVar8 + 0x14);
  *(int *)(iVar8 + 0x34) = iVar2;
  iVar5 = piVar3[4];
  piVar3[4] = iVar5 + 1;
  *(uint *)(iVar2 + iVar5 * 4) = uVar4;
  iVar2 = piVar3[2];
  iVar10 = *(int *)(iVar2 + 8);
  uVar4 = iVar10 - piVar3[6];
  iVar5 = piVar3[4] + -1;
  if (((int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) < 0x80) &&
     (bVar1 = *(byte *)((int)piVar3 + 0x35), *(byte *)((int)piVar3 + 0x35) = bVar1 + 1, bVar1 < 0x79
     )) {
    uVar9 = (undefined1)uVar4;
  }
  else {
    uStack_38 = 8;
    uStack_34 = 0x1fffffff;
    uVar9 = 0x80;
    auStack_30[0] = 0x2cbf56a4;
    iVar2 = FUN_0c1ac8fc(*(undefined4 *)(iVar2 + 0x34),*(undefined4 *)(iVar8 + 0x44),piVar3[9],
                         iVar8 + 0x24);
    *(int *)(iVar8 + 0x44) = iVar2;
    *(int *)(iVar2 + piVar3[9] * 8) = iVar5;
    iVar2 = *(int *)(iVar8 + 0x44);
    iVar6 = piVar3[9];
    piVar3[9] = iVar6 + 1;
    *(int *)(iVar2 + iVar6 * 8 + 4) = iVar10;
    iVar2 = piVar3[2];
    *(undefined1 *)((int)piVar3 + 0x35) = 0;
  }
  uStack_34 = 0x7fffffff;
  auStack_30[0] = 0x2cbbcf78;
  uStack_38 = 1;
  iVar2 = FUN_0c1ac8fc(*(undefined4 *)(iVar2 + 0x34),*(undefined4 *)(iVar8 + 0x40),iVar5,
                       iVar8 + 0x18);
  *(int *)(iVar8 + 0x40) = iVar2;
  *(undefined1 *)(iVar2 + iVar5) = uVar9;
  piVar3[6] = iVar10;
  return piVar3[4] + -1;
}


