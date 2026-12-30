// FUN_0c66da70 @ 0xc66da70  (thumb)

void FUN_0c66da70(undefined1 *param_1)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined1 uStack_b4;
  undefined1 uStack_b3;
  undefined1 uStack_b2;
  byte bStack_b1;
  byte bStack_b0;
  byte abStack_af [5];
  undefined2 uStack_aa;
  undefined2 uStack_a8;
  undefined4 uStack_a3;
  ushort uStack_94;
  undefined1 uStack_8f;
  
  pcVar3 = pcRam201286c8;
  if (pcRam201286c8 != (code *)0x0) {
    uStack_b3 = *param_1;
    bVar2 = param_1[2];
    uStack_b2 = param_1[1];
    bVar1 = param_1[3];
    uStack_b4 = 0;
    bStack_b1 = bVar2;
    func_0x0c4c8980(&bStack_b0,0,0x21);
    if (bVar2 < 7) {
      switch(bVar2) {
      case 0:
      case 3:
        abStack_af[1] = param_1[6];
        uVar6 = (uint)abStack_af[1];
        if (9 < uVar6) {
          abStack_af[1] = 10;
        }
        bStack_b0 = (byte)*(undefined2 *)(param_1 + 4);
        abStack_af[0] = (byte)((ushort)*(undefined2 *)(param_1 + 4) >> 8);
        pbVar7 = param_1 + 7;
        if (uVar6 != 0) {
          pbVar8 = abStack_af + 1;
          pbVar9 = pbVar7;
          do {
            pbVar7 = pbVar9 + 1;
            pbVar8 = pbVar8 + 1;
            *pbVar8 = *pbVar9;
            uVar6 = (uint)abStack_af[1];
            pbVar10 = pbVar9 + (-6 - (int)param_1);
            pbVar9 = pbVar7;
          } while ((int)pbVar10 < (int)uVar6);
        }
        if (*pbVar7 == 0) {
          pbVar8 = pbVar7 + 1;
        }
        else {
          pbVar8 = pbVar7 + 2;
          uStack_a3 = CONCAT31(uStack_a3._1_3_,pbVar7[1]);
        }
        if ((uint)bVar1 == uVar6 + 7 + (uint)*pbVar7) {
          uStack_a3._0_2_ = CONCAT11(*pbVar8,(undefined1)uStack_a3);
          if (*pbVar8 == 2) {
            uStack_a3 = CONCAT22(*(undefined2 *)(pbVar8 + 1),(undefined2)uStack_a3);
          }
        }
        break;
      case 1:
        bStack_b0 = param_1[4];
        uStack_a3 = (uint)bStack_b0;
        if (0xb < uStack_a3) {
          bStack_b0 = 0xc;
        }
        if (uStack_a3 != 0) {
          pbVar7 = &bStack_b0;
          pbVar8 = param_1 + 5;
          do {
            pbVar7 = pbVar7 + 1;
            *pbVar7 = *pbVar8;
            pbVar9 = pbVar8 + (-4 - (int)param_1);
            pbVar8 = pbVar8 + 1;
          } while ((int)pbVar9 < (int)(uint)bStack_b0);
          uStack_a3 = CONCAT13(abStack_af[3],
                               CONCAT12(abStack_af[2],CONCAT11(abStack_af[1],abStack_af[0])));
        }
        break;
      case 2:
      case 5:
        abStack_af[0] = param_1[5];
        uStack_94 = (ushort)abStack_af[0];
        bStack_b0 = param_1[4];
        if (0x11 < uStack_94) {
          abStack_af[0] = 0x12;
        }
        if (uStack_94 != 0) {
          pbVar7 = abStack_af;
          pbVar8 = param_1 + 6;
          do {
            pbVar7 = pbVar7 + 1;
            *pbVar7 = *pbVar8;
            pbVar9 = pbVar8 + (-5 - (int)param_1);
            pbVar8 = pbVar8 + 1;
          } while ((int)pbVar9 < (int)(uint)abStack_af[0]);
          uStack_94 = uStack_a3._2_2_;
        }
        break;
      case 6:
        uVar4 = *(undefined4 *)(param_1 + 6);
        bStack_b0 = (byte)*(undefined2 *)(param_1 + 4);
        abStack_af[0] = (byte)((ushort)*(undefined2 *)(param_1 + 4) >> 8);
        abStack_af[1] = (byte)uVar4;
        abStack_af[2] = (byte)((uint)uVar4 >> 8);
        abStack_af[3] = (byte)((uint)uVar4 >> 0x10);
        abStack_af[4] = (byte)((uint)uVar4 >> 0x18);
        uStack_aa = (undefined2)*(undefined4 *)(param_1 + 10);
        uStack_a8 = (undefined2)((uint)*(undefined4 *)(param_1 + 10) >> 0x10);
      }
    }
    else if (((bVar2 == 0x82) || (bVar2 == 0x85)) && (param_1[4] != '\0')) {
      uVar4 = *(undefined4 *)(param_1 + 5);
      uVar5 = *(undefined4 *)(param_1 + 9);
      bStack_b0 = (byte)uVar4;
      abStack_af[0] = (byte)((uint)uVar4 >> 8);
      abStack_af[1] = (byte)((uint)uVar4 >> 0x10);
      abStack_af[2] = (byte)((uint)uVar4 >> 0x18);
      abStack_af[3] = (byte)uVar5;
      abStack_af[4] = (byte)((uint)uVar5 >> 8);
      uStack_aa = (undefined2)((uint)uVar5 >> 0x10);
    }
    uStack_8f = param_1[bVar1 + 4];
    (*pcVar3)(0x4002,&uStack_b4);
  }
  return;
}


