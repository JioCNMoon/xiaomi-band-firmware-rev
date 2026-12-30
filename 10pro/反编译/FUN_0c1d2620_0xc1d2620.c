// FUN_0c1d2620 @ 0xc1d2620  (thumb)

undefined4 FUN_0c1d2620(int param_1,int param_2,int *param_3,uint param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar6;
  byte *pbVar7;
  ushort *puVar8;
  uint uVar9;
  int *piVar10;
  undefined8 uVar11;
  uint uStack_48;
  int iStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  if (param_4 == 0xfffffff9) {
    uStack_48 = 0xfffffff9;
    piVar10 = param_3;
  }
  else {
    uVar4 = 0;
    uVar11 = FUN_0c1bdc28();
    uStack_48 = (uint)((ulonglong)uVar11 >> 0x20);
    piVar10 = (int *)uVar11;
    if ((0xfffffff4 < param_4) && (iVar2 = *param_3, *param_3 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uStack_48,param_3,param_4,uVar4);
    }
    if (uStack_48 == 6) {
      return 0;
    }
  }
  iVar2 = func_0x0c4c85b0(param_2);
  iVar3 = func_0x0c4c85b0(param_5);
  bVar1 = *(byte *)((int)piVar10 + 7) >> 7;
  uVar6 = (uint)bVar1;
  uVar9 = (piVar10[1] & 0x7fffffffU) + iVar2 + iVar3;
  iStack_38 = 0;
  uStack_2c = 0;
  iStack_40 = param_1;
  uStack_34 = uVar9;
  uStack_30 = uVar6;
  puStack_3c = (undefined4 *)
               (*(code *)**(undefined4 **)(param_1 + 0x10))
                         (*(undefined4 **)(param_1 + 0x10) + 4,(0x11 - uVar6) + (uVar9 << uVar6));
  if (puStack_3c == (undefined4 *)0x0) {
    FUN_0c1cfe3c(param_1);
    if ((0xfffffff4 < uStack_48) && (iVar2 = *piVar10, *piVar10 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1_01,piVar10,uStack_48);
    }
    return 0;
  }
  puStack_3c[2] = 0;
  puStack_3c[3] = 0;
  *puStack_3c = 1;
  uVar9 = puStack_3c[1] & 0x80000000 | uVar9 & 0x7fffffff;
  puStack_3c[1] = uVar9;
  *(byte *)((int)puStack_3c + 7) = (byte)(uVar9 >> 0x18) & 0x7f | bVar1 << 7;
  if (uVar6 == 0) {
    func_0x0c4c8db0(puStack_3c + 4,param_2,iVar2);
  }
  else if (iVar2 != 0) {
    puVar8 = (ushort *)((int)puStack_3c + 0xe);
    pbVar7 = (byte *)(param_2 + -1);
    pbVar5 = pbVar7 + iVar2;
    do {
      pbVar7 = pbVar7 + 1;
      puVar8 = puVar8 + 1;
      *puVar8 = (ushort)*pbVar7;
    } while (pbVar5 != pbVar7);
  }
  iStack_38 = iVar2;
  FUN_0c1d22f4(&iStack_40,piVar10,0,piVar10[1] & 0x7fffffff);
  iVar2 = iVar3 + iStack_38;
  uVar6 = extraout_r1;
  if ((int)uStack_34 < iVar2) {
    uVar11 = FUN_0c1d20bc(&iStack_40,iVar2,0);
    uVar6 = (uint)((ulonglong)uVar11 >> 0x20);
    iVar2 = iStack_38;
    if ((int)uVar11 != 0) goto LAB_0c1d270a;
    iVar2 = iVar3 + iStack_38;
  }
  if (uStack_30 == 0) {
    func_0x0c4c8db0(iStack_38 + 0x10 + (int)puStack_3c,param_5,iVar3);
    uVar6 = extraout_r1_00;
  }
  else if (iVar3 != 0) {
    pbVar7 = (byte *)(param_5 + -1);
    pbVar5 = pbVar7 + iVar3;
    puVar8 = (ushort *)((int)puStack_3c + (iStack_38 + 7) * 2);
    do {
      pbVar7 = pbVar7 + 1;
      uVar6 = (uint)*pbVar7;
      puVar8 = puVar8 + 1;
      *puVar8 = (ushort)*pbVar7;
    } while (pbVar5 != pbVar7);
  }
LAB_0c1d270a:
  iStack_38 = iVar2;
  if ((0xfffffff4 < uStack_48) && (iVar2 = *piVar10, *piVar10 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar6,piVar10,uStack_48);
  }
  uVar4 = FUN_0c1b636c(&iStack_40);
  return uVar4;
}


