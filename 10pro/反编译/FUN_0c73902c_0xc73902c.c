// FUN_0c73902c @ 0xc73902c  (thumb)

void FUN_0c73902c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  byte bVar7;
  undefined4 *puVar8;
  byte bVar9;
  int iVar10;
  undefined4 *puVar11;
  
  iVar1 = FUN_0c7358a4(0);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 0x119) == '\0')) {
    return;
  }
  iVar10 = *(int *)(iVar1 + 0x50);
  if (iVar10 != 0) {
    do {
      iVar2 = FUN_0c73f378(iVar10,param_1);
      if (iVar2 != 0) {
        bVar9 = *(byte *)(iVar10 + 8);
        if (bVar9 != 0) {
          if ((int)((uint)bVar9 << 0x1f) < 0) {
            puVar6 = (undefined2 *)ctrl_data_init(0xc);
            *puVar6 = 0x2011;
            uVar4 = param_1[1];
            *(undefined4 *)(puVar6 + 1) = *param_1;
            *(undefined4 *)(puVar6 + 3) = uVar4;
            puVar6[5] = 0;
            FUN_0c736ae4(0,0,puVar6,0xc,0x7e);
            return;
          }
          *(byte *)(iVar10 + 8) = bVar9 | 1;
          puVar11 = *(undefined4 **)(iVar1 + 0x50);
          bVar9 = *(byte *)(iVar1 + 0x119);
          if (puVar11 != (undefined4 *)0x0) goto LAB_0c739078;
          goto LAB_0c739096;
        }
      }
      iVar10 = *(int *)(iVar10 + -8);
    } while (iVar10 != 0);
    puVar11 = *(undefined4 **)(iVar1 + 0x50);
    bVar9 = *(byte *)(iVar1 + 0x119);
    if (puVar11 != (undefined4 *)0x0) {
LAB_0c739078:
      bVar7 = 0;
      puVar8 = puVar11;
      do {
        pbVar3 = (byte *)(puVar8 + 2);
        puVar8 = (undefined4 *)puVar8[-2];
        if ((int)((uint)*pbVar3 << 0x1f) < 0) {
          bVar7 = bVar7 + 1;
        }
      } while (puVar8 != (undefined4 *)0x0);
      if (bVar9 <= bVar7) {
        do {
          if ((int)((uint)*(byte *)(puVar11 + 2) << 0x1f) < 0) {
            puVar5 = (undefined1 *)ctrl_data_init(7);
            *puVar5 = *(undefined1 *)((int)puVar11 + 6);
            *(undefined4 *)(puVar5 + 1) = *puVar11;
            *(undefined2 *)(puVar5 + 5) = *(undefined2 *)(puVar11 + 1);
            uVar4 = FUN_0c72db64(puVar5,0,0x8972012);
            FUN_0c72dba8(iVar1,uVar4);
            break;
          }
          puVar11 = (undefined4 *)puVar11[-2];
        } while (puVar11 != (undefined4 *)0x0);
      }
      if (iVar10 != 0) goto LAB_0c739096;
    }
  }
  puVar11 = (undefined4 *)FUN_0c72ac14(9);
  FUN_0c72ac34(iVar1 + 0x50,puVar11);
  uVar4 = param_1[1];
  *puVar11 = *param_1;
  puVar11[1] = uVar4;
  *(byte *)(puVar11 + 2) = *(byte *)(puVar11 + 2) | 1;
LAB_0c739096:
  bVar9 = *(byte *)((int)param_1 + 6);
  if (1 < bVar9) {
    bVar9 = bVar9 - 2;
  }
  pbVar3 = (byte *)ctrl_data_init(7);
  *pbVar3 = bVar9;
  *(undefined4 *)(pbVar3 + 1) = *param_1;
  *(undefined2 *)(pbVar3 + 5) = *(undefined2 *)(param_1 + 1);
  uVar4 = FUN_0c72db64(pbVar3,0,0x8972011);
  FUN_0c72dba8(iVar1,uVar4);
  FUN_0c733cd8(iVar1,param_1,1);
  return;
}


