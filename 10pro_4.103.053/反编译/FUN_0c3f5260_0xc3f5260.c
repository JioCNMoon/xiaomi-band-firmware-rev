// FUN_0c3f5260 @ 0xc3f5260  (thumb)

undefined4 * FUN_0c3f5260(undefined4 *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 == param_3) {
    *(undefined1 *)param_1 = 6;
    uVar6 = uRam2cbf0fce;
    *(undefined2 *)((int)param_1 + 1) = uRam2cbf0fcc;
    *(undefined1 *)((int)param_1 + 3) = uVar6;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  if (param_2 != 0) {
    uVar9 = -param_2 & param_2;
    uStack_34 = 0;
    bVar5 = true;
    uStack_30 = 0;
    uStack_2c = 0;
    do {
      if (uVar9 == 0) {
        FUN_0c45f594(1,0x2cc1bc78,0x2cc1bc5c,0x20);
      }
      else {
        bVar2 = (byte)uVar9;
        bVar3 = (byte)(uVar9 >> 8);
        bVar4 = (byte)(uVar9 >> 0x10);
        bVar1 = (byte)(uVar9 >> 0x18);
        uVar8 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                         << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                      bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                        0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                              bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                            bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                        (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                         << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                      bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8
                        | (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                           bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                         bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                       bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
        if (uVar8 < 0x18) {
          iVar7 = *(int *)(uVar8 * 8 + 0x2cdaa424);
          uVar10 = *(undefined4 *)(uVar8 * 8 + 0x2cdaa420);
          if (iVar7 != 0) {
            if (!bVar5) {
              FUN_0c9c303c(&uStack_34,0x2cce0c80);
            }
            FUN_0c9c25bc(&uStack_34,uVar10,iVar7);
            bVar5 = false;
          }
        }
        else {
          FUN_0c45f594(1,0x2cc1bc78,0x2cc1bc5c);
        }
        bVar11 = uVar9 == param_2;
        param_2 = uVar9 ^ param_2;
        if (bVar11) {
          *param_1 = uStack_34;
          param_1[1] = uStack_30;
          param_1[2] = uStack_2c;
          return param_1;
        }
      }
      uVar9 = -param_2 & param_2;
    } while( true );
  }
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined4 *)((int)param_1 + 1) = uRam2cd0f1e4;
  *(undefined1 *)param_1 = 8;
  return param_1;
}


