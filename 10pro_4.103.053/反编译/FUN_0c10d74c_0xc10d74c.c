// FUN_0c10d74c @ 0xc10d74c  (thumb)

void FUN_0c10d74c(int param_1,int param_2,undefined4 param_3,byte *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  
  pbVar8 = param_4;
  if (param_2 == 0) {
    func_0x0c113ccc(param_1 + 0x10,0,4,param_4,param_4);
    param_4 = (byte *)(uint)*(ushort *)(param_1 + 0x32);
    if ((*(ushort *)(param_1 + 0x32) & 0x3f0) == 0) {
      return;
    }
  }
  else {
    if (param_2 != 0xf0000) goto LAB_0c10d762;
    func_0x0c113ccc(param_1 + 0x10,0,4,param_4,param_4);
    param_4 = (byte *)(uint)*(ushort *)(param_1 + 0x32);
    if ((*(ushort *)(param_1 + 0x32) & 0x3f0) == 0) goto LAB_0c10d762;
  }
  uVar7 = (uint)((int)param_4 << 0x16) >> 0x1a;
  uVar2 = 0;
  iVar10 = *(int *)(param_1 + 0xc);
  do {
    while (param_4 = (byte *)(*(uint *)(iVar10 + 4) & 0xffffff), (byte *)0xffff < param_4) {
LAB_0c10d82c:
      uVar2 = uVar2 + 1;
      iVar10 = iVar10 + 8;
      if (uVar7 <= uVar2) goto LAB_0c10d838;
    }
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xc) + uVar2 * 8);
    param_4 = (byte *)(uint)*(byte *)(puVar1 + 2);
    puVar9 = (undefined4 *)*puVar1;
    if (param_4 != (byte *)0xff) {
      if (param_4 != (byte *)0x0) {
        pbVar6 = (byte *)(puVar9 + (int)param_4);
        uVar3 = *(uint *)(param_1 + 0x10);
        pbVar5 = pbVar6;
        do {
          uVar3 = uVar3 | 1 << (uint)(*pbVar5 >> 3);
          *(uint *)(param_1 + 0x10) = uVar3;
          param_4 = pbVar5 + 1 + -(int)pbVar6;
          pbVar5 = pbVar5 + 1;
        } while (param_4 < (byte *)(uint)*(byte *)(puVar1 + 2));
      }
      goto LAB_0c10d82c;
    }
    param_4 = (byte *)*puVar9;
    if (param_4 == (byte *)0x0) goto LAB_0c10d82c;
    uVar3 = *(uint *)(param_1 + 0x10);
    do {
      uVar3 = uVar3 | 1 << (uint)(*param_4 >> 3);
      *(uint *)(param_1 + 0x10) = uVar3;
      puVar9 = puVar9 + 2;
      param_4 = (byte *)*puVar9;
    } while (param_4 != (byte *)0x0);
    uVar2 = uVar2 + 1;
    iVar10 = iVar10 + 8;
  } while (uVar2 < uVar7);
  param_4 = (byte *)0x0;
LAB_0c10d838:
  if (param_2 == 0) {
    return;
  }
LAB_0c10d762:
  func_0x0c113ccc(param_1 + 0x14,0,4,param_4,pbVar8);
  if ((*(ushort *)(param_1 + 0x32) & 0x3f0) != 0) {
    puVar9 = *(undefined4 **)(param_1 + 0xc);
    puVar1 = puVar9 + (((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a) * 2;
    do {
      while (0xffff < (puVar9[1] & 0xffffff)) {
        puVar11 = (undefined4 *)*puVar9;
        uVar7 = (uint)*(byte *)(puVar11 + 2);
        puVar4 = (undefined4 *)*puVar11;
        if (uVar7 != 0xff) {
          if (uVar7 != 0) {
            uVar2 = *(uint *)(param_1 + 0x14);
            pbVar8 = (byte *)(puVar4 + uVar7);
            do {
              pbVar5 = pbVar8 + 1;
              uVar2 = uVar2 | 1 << (uint)(*pbVar8 >> 3);
              *(uint *)(param_1 + 0x14) = uVar2;
              pbVar8 = pbVar5;
            } while ((uint)((int)pbVar5 - (int)(puVar4 + uVar7)) < (uint)*(byte *)(puVar11 + 2));
          }
          break;
        }
        pbVar8 = (byte *)*puVar4;
        if (pbVar8 == (byte *)0x0) break;
        uVar7 = *(uint *)(param_1 + 0x14);
        do {
          uVar7 = uVar7 | 1 << (uint)(*pbVar8 >> 3);
          *(uint *)(param_1 + 0x14) = uVar7;
          puVar4 = puVar4 + 2;
          pbVar8 = (byte *)*puVar4;
        } while (pbVar8 != (byte *)0x0);
        puVar9 = puVar9 + 2;
        if (puVar1 == puVar9) {
          return;
        }
      }
      puVar9 = puVar9 + 2;
    } while (puVar1 != puVar9);
  }
  return;
}


