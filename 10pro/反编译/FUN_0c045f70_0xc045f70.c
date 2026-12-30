// FUN_0c045f70 @ 0xc045f70  (thumb)

void FUN_0c045f70(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  uVar8 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    if (uVar8 == 0) {
      return;
    }
  }
  else {
    if (param_2 != 0xf0000) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (uVar8 == 0) {
        return;
      }
      iVar9 = *(int *)(param_1 + 0xc);
      goto LAB_0c046024;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    if (uVar8 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      return;
    }
  }
  iVar9 = *(int *)(param_1 + 0xc);
  uVar10 = 0;
  iVar7 = iVar9;
  do {
    while (0xffff < (*(uint *)(iVar7 + 4) & 0xffffff)) {
LAB_0c045fd0:
      uVar10 = uVar10 + 1;
      iVar7 = iVar7 + 8;
      if (uVar8 <= uVar10) goto LAB_0c045fdc;
    }
    puVar6 = *(undefined4 **)(iVar9 + uVar10 * 8);
    uVar4 = (uint)*(byte *)(puVar6 + 2);
    puVar2 = (undefined4 *)*puVar6;
    if (uVar4 != 0xff) {
      if (uVar4 != 0) {
        uVar1 = *(uint *)(param_1 + 0x10);
        pbVar5 = (byte *)(puVar2 + uVar4);
        do {
          pbVar3 = pbVar5 + 1;
          uVar1 = uVar1 | 1 << (uint)(*pbVar5 >> 3);
          *(uint *)(param_1 + 0x10) = uVar1;
          pbVar5 = pbVar3;
        } while ((uint)((int)pbVar3 - (int)(puVar2 + uVar4)) < (uint)*(byte *)(puVar6 + 2));
      }
      goto LAB_0c045fd0;
    }
    pbVar5 = (byte *)*puVar2;
    if (pbVar5 == (byte *)0x0) goto LAB_0c045fd0;
    uVar4 = *(uint *)(param_1 + 0x10);
    do {
      uVar4 = uVar4 | 1 << (uint)(*pbVar5 >> 3);
      *(uint *)(param_1 + 0x10) = uVar4;
      puVar2 = puVar2 + 2;
      pbVar5 = (byte *)*puVar2;
    } while (pbVar5 != (byte *)0x0);
    uVar10 = uVar10 + 1;
    iVar7 = iVar7 + 8;
  } while (uVar10 < uVar8);
LAB_0c045fdc:
  if (param_2 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
LAB_0c046024:
  uVar10 = 0;
  iVar7 = iVar9;
  do {
    if (0xffff < (*(uint *)(iVar7 + 4) & 0xffffff)) {
      puVar6 = *(undefined4 **)(iVar9 + uVar10 * 8);
      uVar4 = (uint)*(byte *)(puVar6 + 2);
      puVar2 = (undefined4 *)*puVar6;
      if (uVar4 == 0xff) {
        pbVar5 = (byte *)*puVar2;
        if (pbVar5 != (byte *)0x0) {
          uVar4 = *(uint *)(param_1 + 0x14);
          do {
            uVar4 = uVar4 | 1 << (uint)(*pbVar5 >> 3);
            *(uint *)(param_1 + 0x14) = uVar4;
            puVar2 = puVar2 + 2;
            pbVar5 = (byte *)*puVar2;
          } while (pbVar5 != (byte *)0x0);
        }
      }
      else if (uVar4 != 0) {
        uVar1 = *(uint *)(param_1 + 0x14);
        pbVar5 = (byte *)(puVar2 + uVar4);
        do {
          pbVar3 = pbVar5 + 1;
          uVar1 = uVar1 | 1 << (uint)(*pbVar5 >> 3);
          *(uint *)(param_1 + 0x14) = uVar1;
          pbVar5 = pbVar3;
        } while ((uint)((int)pbVar3 - (int)(puVar2 + uVar4)) < (uint)*(byte *)(puVar6 + 2));
      }
    }
    iVar7 = iVar7 + 8;
    uVar10 = uVar10 + 1;
  } while (uVar10 < uVar8);
  return;
}


