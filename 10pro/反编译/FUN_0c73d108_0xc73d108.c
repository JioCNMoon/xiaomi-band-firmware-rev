// FUN_0c73d108 @ 0xc73d108  (thumb)

void FUN_0c73d108(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  byte bVar11;
  byte bVar12;
  byte *pbVar13;
  
  if (param_1 != 0) {
    for (iVar10 = *param_3; iVar10 != 0; iVar10 = *(int *)(iVar10 + -8)) {
      iVar1 = FUN_0c736144(iVar10,*(undefined1 *)(iVar10 + 6),0x41);
      pbVar13 = *(byte **)(iVar1 + 0x14);
      if (pbVar13 == (byte *)0x0) {
        puVar2 = (undefined4 *)ctrl_data_init(0x3e);
        *(undefined4 **)(iVar1 + 0x14) = puVar2;
        puVar7 = (undefined4 *)(iVar10 + 8);
        do {
          puVar6 = puVar7;
          puVar3 = puVar2;
          uVar8 = puVar6[1];
          uVar9 = puVar6[2];
          uVar4 = puVar6[3];
          puVar7 = puVar6 + 4;
          *puVar3 = *puVar6;
          puVar3[1] = uVar8;
          puVar3[2] = uVar9;
          puVar3[3] = uVar4;
          puVar2 = puVar3 + 4;
        } while (puVar7 != (undefined4 *)(iVar10 + 0x38));
        uVar9 = puVar6[5];
        uVar4 = puVar6[6];
        puVar3[4] = *puVar7;
        puVar3[5] = uVar9;
        puVar3[6] = uVar4;
        *(undefined2 *)(puVar3 + 7) = *(undefined2 *)(puVar6 + 7);
        *(ushort *)(iVar1 + 0x24) = *(ushort *)(iVar1 + 0x24) | 0x2000;
      }
      else {
        bVar12 = *(byte *)(iVar10 + 8);
        bVar5 = *(byte *)(iVar10 + 9);
        bVar11 = pbVar13[1];
        if ((((bVar12 < 0x11) && (*pbVar13 <= bVar12)) && ((bVar11 & 8) <= (bVar5 & 8))) &&
           (((bVar11 & 1) <= (bVar5 & 1) && ((bVar11 & 2) <= (bVar5 & 2))))) {
          *pbVar13 = bVar12;
          func_0x0c4c8db0(pbVar13 + 4,iVar10 + 0xc);
          bVar11 = bVar11 | *(byte *)(iVar10 + 9) & 0xb;
          pbVar13[1] = bVar11;
          bVar5 = *(byte *)(iVar10 + 9);
        }
        if ((bVar5 & 0x80) < (bVar11 & 0x80)) {
          bVar12 = bVar11;
          if ((bVar11 & 0x20) <= (bVar5 & 0x20)) {
LAB_0c73d240:
            uVar8 = *(undefined4 *)(iVar10 + 0x42);
            uVar9 = *(undefined4 *)(iVar10 + 0x3a);
            uVar4 = *(undefined4 *)(iVar10 + 0x3e);
            bVar12 = bVar12 | 0x20;
            *(undefined4 *)(pbVar13 + 0x2e) = *(undefined4 *)(iVar10 + 0x36);
            *(undefined4 *)(pbVar13 + 0x32) = uVar9;
            *(undefined4 *)(pbVar13 + 0x36) = uVar4;
            *(undefined4 *)(pbVar13 + 0x3a) = uVar8;
            pbVar13[1] = bVar12;
            bVar5 = *(byte *)(iVar10 + 9);
          }
        }
        else {
          uVar4 = *(undefined4 *)(iVar10 + 0x2e);
          uVar8 = *(undefined4 *)(iVar10 + 0x32);
          uVar9 = *(undefined4 *)(iVar10 + 0x26);
          bVar12 = bVar11 | 0x80;
          *(undefined4 *)(pbVar13 + 0x22) = *(undefined4 *)(iVar10 + 0x2a);
          *(undefined4 *)(pbVar13 + 0x26) = uVar4;
          *(undefined4 *)(pbVar13 + 0x1e) = uVar9;
          *(undefined4 *)(pbVar13 + 0x2a) = uVar8;
          pbVar13[1] = bVar12;
          bVar5 = *(byte *)(iVar10 + 9);
          if ((bVar11 & 0x20) <= (bVar5 & 0x20)) goto LAB_0c73d240;
        }
        if ((bVar12 & 0x10) <= (bVar5 & 0x10)) {
          bVar12 = bVar12 | 0x10;
          *(undefined2 *)(pbVar13 + 2) = *(undefined2 *)(iVar10 + 10);
          pbVar13[1] = bVar12;
          bVar5 = *(byte *)(iVar10 + 9);
        }
        bVar12 = bVar12 | bVar5 & 0x44;
        pbVar13[1] = bVar12;
        if (((bVar12 & *(byte *)(iVar10 + 9) & 1) == 0) &&
           (iVar1 = FUN_0c73f5c4(iVar10 + 0x1c,0,10), iVar1 == 0)) {
          *(undefined2 *)(pbVar13 + 0x14) = *(undefined2 *)(iVar10 + 0x1c);
          uVar9 = *(undefined4 *)(iVar10 + 0x22);
          *(undefined4 *)(pbVar13 + 0x16) = *(undefined4 *)(iVar10 + 0x1e);
          *(undefined4 *)(pbVar13 + 0x1a) = uVar9;
        }
      }
    }
    FUN_0c739694();
  }
  reset_setting(param_3);
  status_init(param_3);
  return;
}


