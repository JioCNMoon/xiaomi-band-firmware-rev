// FUN_0c30b5be @ 0xc30b5be  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c30b5be(int param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined1 *puStack_a8;
  undefined1 *puStack_a4;
  undefined1 auStack_a0 [4];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  uint uStack_88;
  int iStack_84;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  
  iVar3 = *(int *)(param_1 + 0x100);
  *(int *)(param_1 + 0xe3c) = *(int *)(param_1 + 0xe3c) + 1;
  param_4[8] = *(undefined4 *)(param_1 + 0xe1c);
  *param_4 = 1;
  uVar1 = (**(code **)(param_1 + 0x9c))(param_1,param_2 - iVar3);
  iVar3 = *(int *)(param_1 + 0xe38);
  if (iVar3 != 0) {
    uVar10 = param_2 / *(uint *)(param_1 + 0xc);
    iVar11 = param_2 - *(uint *)(param_1 + 0xc) * uVar10;
    if ((-1 < iVar11) && (iVar11 < *(int *)(param_1 + 0xe34))) {
      FUN_0c30b538(param_1,auStack_a0,param_4);
      iVar4 = iVar3 + iVar11 * 0xc;
      *(undefined4 *)(iVar4 + 4) = uStack_98;
      *(undefined4 *)(iVar4 + 8) = uStack_94;
      *(undefined4 *)(iVar3 + iVar11 * 0xc) = uStack_9c;
      if (iVar11 == *(int *)(param_1 + 0xe34) + -1) {
        puStack_a8 = *(undefined1 **)(param_1 + 0xe38);
        puVar6 = (undefined1 *)(*(int *)(param_1 + 0xc0) + -0x10);
        puVar2 = (uint *)FUN_0c307ac8(param_1,uVar10);
        iVar3 = FUN_0c307b3a(param_1);
        iVar11 = *(int *)(param_1 + 0xe34);
        func_0x0c4349c0(auStack_80,0,0x48);
        iStack_84 = 0;
        uStack_7c = 0x10;
        iStack_78 = 1;
        uStack_90 = 1;
        iVar4 = *(int *)(param_1 + 0xc) * *(int *)(param_1 + 0x150);
        iVar12 = iVar4 + *(int *)(param_1 + 0xe34);
        uStack_88 = puVar2[1];
        for (pbVar9 = *(byte **)(param_1 + 0xe38);
            0 < (int)(*(byte **)(param_1 + 0xe38) + (*(int *)(param_1 + 0xe34) * 0xc - (int)pbVar9))
            ; pbVar9 = pbVar9 + 1) {
          iStack_84 = iStack_84 + (uint)*pbVar9;
        }
        puStack_a4 = (undefined1 *)(iVar11 * 0xc);
        uStack_8c = uVar10;
        do {
          puVar7 = puVar6;
          if ((int)puStack_a4 <= (int)puVar6) {
            puVar7 = puStack_a4;
          }
          func_0x0c4349f0(iVar3,&uStack_90,0x10);
          func_0x0c4349f0(iVar3 + 0x10,puStack_a8,puVar7);
          puStack_74 = puVar7 + 0x10;
          puVar8 = auStack_80;
          iVar11 = FUN_0c30b5be(param_1,iVar12,iVar3);
          if (iVar11 != 1) break;
          addIntervalHandler(param_1,uVar10,iVar12 - iVar4);
          iVar12 = iVar12 + 1;
          *puVar2 = *puVar2 & 0xfff003ff | (((*puVar2 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
          *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + -1;
          puVar8 = puStack_a4 + -(int)puVar7;
          puStack_a8 = puStack_a8 + (int)puVar7;
          iStack_78 = iStack_78 + 1;
          puStack_a4 = puVar8;
        } while (0 < (int)puVar8);
        bVar5 = (byte)puVar8;
        FUN_0c307b8a(param_1,iVar3);
        if (iVar11 == 1) {
          bVar5 = *(byte *)((int)puVar2 + 3) | 0x40;
        }
        if (iVar11 == 1) {
          *(byte *)((int)puVar2 + 3) = bVar5;
        }
        if (*(int *)(param_1 + 0xe38) != 0) {
          func_0x0c4349c0(*(int *)(param_1 + 0xe38),0,*(int *)(param_1 + 0xe34) * 0xc);
        }
        FUN_0c307b0c(param_1);
      }
    }
  }
  return uVar1;
}


