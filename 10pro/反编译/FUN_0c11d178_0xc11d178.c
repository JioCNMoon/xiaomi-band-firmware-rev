// FUN_0c11d178 @ 0xc11d178  (thumb)

undefined4 FUN_0c11d178(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  uint uStack_78;
  int iStack_74;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  byte *pbVar6;
  
  uVar7 = param_3 / *(uint *)(param_1 + 0xc);
  iVar8 = param_3 - *(uint *)(param_1 + 0xc) * uVar7;
  if (((*(int *)(param_1 + 0xe38) != 0) && (-1 < iVar8)) && (iVar8 < *(int *)(param_1 + 0xe34))) {
    FUN_0c11ca8c(param_1,auStack_90,param_2);
    iVar4 = *(int *)(param_1 + 0xe38);
    iVar1 = iVar4 + iVar8 * 0xc;
    *(undefined4 *)(iVar1 + 4) = uStack_88;
    *(undefined4 *)(iVar1 + 8) = uStack_84;
    *(undefined4 *)(iVar4 + iVar8 * 0xc) = uStack_8c;
    if (*(int *)(param_1 + 0xe34) + -1 == iVar8) {
      iVar1 = *(int *)(param_1 + 0xf4);
      iVar8 = *(int *)(param_1 + 0xc0) + -0x10;
      iVar4 = *(int *)(param_1 + 0xe38);
      if (((int)uVar7 < iVar1) || (*(int *)(param_1 + 0xf8) < (int)uVar7)) {
        if (iRam200c8568 << 1 < 0) {
          FUN_0c130d20(6,0x2cb2766c,uVar7);
        }
        FUN_0c114418(0x2cb276a8,0x1e);
        iVar1 = *(int *)(param_1 + 0xf4);
      }
      puVar12 = (uint *)(*(int *)(param_1 + 0x13c) + (uVar7 - iVar1) * 8);
      puVar2 = (undefined4 *)FUN_0c116230(param_1);
      iVar9 = *(int *)(param_1 + 0xe34);
      func_0x0c4c8980(auStack_70,0,0x48);
      uStack_80 = 1;
      uStack_6c = 0x10;
      iStack_68 = 1;
      iVar1 = *(int *)(param_1 + 0xc) * *(int *)(param_1 + 0x150);
      uStack_78 = puVar12[1];
      iVar11 = iVar9 * 0xc;
      iStack_74 = 0;
      iVar9 = iVar9 + iVar1;
      if (0 < iVar11) {
        pbVar6 = *(byte **)(param_1 + 0xe38);
        do {
          pbVar5 = pbVar6 + 1;
          iStack_74 = iStack_74 + (uint)*pbVar6;
          pbVar6 = pbVar5;
        } while (pbVar5 != *(byte **)(param_1 + 0xe38) + iVar11);
      }
      uStack_7c = uVar7;
      do {
        iVar10 = iVar8;
        if (iVar11 <= iVar8) {
          iVar10 = iVar11;
        }
        *puVar2 = uStack_80;
        puVar2[1] = uStack_7c;
        puVar2[2] = uStack_78;
        puVar2[3] = iStack_74;
        func_0x0c4c8db0(puVar2 + 4,iVar4,iVar10);
        iStack_64 = iVar10 + 0x10;
        iVar3 = FUN_0c11c970(param_1,iVar9,puVar2,auStack_70);
        if (iVar3 != 1) {
          FUN_0c1162c0(param_1,puVar2);
          goto LAB_0c11d316;
        }
        FUN_0c114850(param_1,uVar7,iVar9 - iVar1);
        iVar11 = iVar11 - iVar10;
        *puVar12 = *puVar12 & 0xfff003ff | (((*puVar12 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
        *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + -1;
        iVar4 = iVar4 + iVar10;
        iStack_68 = iStack_68 + 1;
        iVar9 = iVar9 + 1;
      } while (0 < iVar11);
      FUN_0c1162c0(param_1,puVar2);
      *(byte *)((int)puVar12 + 3) = *(byte *)((int)puVar12 + 3) | 0x40;
LAB_0c11d316:
      if (*(int *)(param_1 + 0xe38) != 0) {
        func_0x0c4c8980(*(int *)(param_1 + 0xe38),0,*(int *)(param_1 + 0xe34) * 0xc);
      }
      E9lzk(param_1);
    }
  }
  return 1;
}


