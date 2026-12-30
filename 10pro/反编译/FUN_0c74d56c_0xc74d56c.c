// FUN_0c74d56c @ 0xc74d56c  (thumb)

undefined4 FUN_0c74d56c(uint *param_1)

{
  ushort uVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  
  piVar3 = (int *)FUN_0c73e610(&UNK_0c80ea9d,param_1,(char)*param_1);
  iVar9 = *(int *)*puRam2013c118;
  *param_1 = *param_1 & 0xf0ffffff | 0x4000000;
  if (*(int *)param_1[4] << 0x12 < 0) {
    for (; iVar9 != 0; iVar9 = *(int *)(iVar9 + -4)) {
      while ((*(char *)(iVar9 + 0xb) != '\x01' && (-1 < (int)((uint)*(byte *)(iVar9 + 10) << 0x1f)))
            ) {
        uVar10 = (uint)*(ushort *)(iVar9 + 0x12);
        pbVar7 = (byte *)(iVar9 + 0x16) + uVar10;
        pbVar2 = (byte *)(iVar9 + 0x16);
        while (pbVar8 = pbVar2, pbVar8 < pbVar7) {
          uVar6 = (uint)*pbVar8;
          if ((uVar6 == 0) || (pbVar8[1] == 9)) {
            if (uVar10 != 0) goto LAB_0c74d648;
            goto LAB_0c74d5fa;
          }
          pbVar2 = pbVar7;
          if ((int)uVar6 < (int)pbVar7 - (int)pbVar8) {
            pbVar2 = pbVar8 + uVar6 + 1;
          }
        }
        if ((uVar10 != 0) && (pbVar8 != pbVar7)) {
LAB_0c74d648:
          if (pbVar8[1] == 9) break;
        }
LAB_0c74d5fa:
        iVar4 = FUN_0c73e630(piVar3,0x831d0419);
        puVar5 = (undefined4 *)ctrl_data_init(10);
        *(undefined4 **)(iVar4 + 4) = puVar5;
        uVar1 = *(ushort *)(iVar9 + 0x10);
        *(undefined1 *)((int)puVar5 + 7) = 0;
        *(ushort *)(puVar5 + 2) = uVar1 | 0x8000;
        *(undefined1 *)((int)puVar5 + 6) = *(undefined1 *)(iVar9 + 0x14);
        *puVar5 = *(undefined4 *)(iVar9 + 4);
        *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(iVar9 + 8);
        iVar9 = *(int *)(iVar9 + -4);
        if (iVar9 == 0) goto LAB_0c74d62c;
      }
    }
  }
LAB_0c74d62c:
  if (*piVar3 != 0) {
    param_1[3] = (uint)piVar3;
    FUN_0c73e59c();
    return 0;
  }
  status_init(piVar3);
  return 1;
}


