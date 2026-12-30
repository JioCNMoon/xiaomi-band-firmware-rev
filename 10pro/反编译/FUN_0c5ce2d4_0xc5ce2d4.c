// FUN_0c5ce2d4 @ 0xc5ce2d4  (thumb)

void FUN_0c5ce2d4(int param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *puVar9;
  undefined1 auStack_1c8 [408];
  int iStack_30;
  
  if ((puRam201220f0 != (ushort *)0x0) && (*puRam201220f0 != 0)) {
    uVar4 = 1;
    puVar8 = puRam201220f0 + 2;
    while( true ) {
      bVar1 = (byte)puVar8[0x18];
      if (((bVar1 & 0x1c) == 8) && ((char)*puVar8 == '\x02')) {
        if (*(int *)(puVar8 + 0x16) != 0) {
          func_0x0c4c8980(0x20121fb4,0,0x20);
          FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(char *)((int)puVar8 + 7),(char)puVar8[3],
             *(char *)((int)puVar8 + 5),(char)puVar8[2],*(char *)((int)puVar8 + 3),(char)puVar8[1]);
          FUN_0c130d20(6,0x2cbf49ec,0x2cbb23e4,0x2cd416b0,0x20121fb4,*(undefined4 *)(puVar8 + 0x16))
          ;
          FUN_0c21b874(*(undefined4 *)(puVar8 + 0x16),&UNK_0c68d985);
          bVar1 = (byte)puVar8[0x18];
          puVar8[0x16] = 0;
          puVar8[0x17] = 0;
        }
        uVar4 = uRam201220f4;
        *(byte *)(puVar8 + 0x18) = (byte)puVar8[0x18] | 0x20;
        if ((param_1 == 0) || (puVar9 = *(ushort **)(param_1 + 8), puVar9 == (ushort *)0x0)) {
          FUN_0c130d20(6,0x2cbf4a18,0x2cbb23e4,0x2cd41680);
        }
        else if (*puVar9 != 0) {
          uVar5 = 0;
          iVar3 = *(int *)(puVar9 + 2);
          do {
            FUN_0c130d20(6,0x2cbb2004,0x2cbb23e4,0x2cd41680,*(undefined1 *)(iVar3 + uVar5 * 4),
                         (int)*(short *)(iVar3 + uVar5 * 4 + 2));
            iVar3 = *(int *)(puVar9 + 2);
            iVar6 = uVar5 * 4;
            sVar2 = (short)uVar5;
            uVar5 = uVar5 + 1 & 0xff;
            if ((*(short *)(iVar6 + iVar3 + 2) != 0) &&
               (uVar7 = (uint)*(byte *)(iVar3 + sVar2 * 4), uVar7 != 4)) {
              func_0x0c4c8980(auStack_1c8,0,0x1a0);
              iStack_30 = uVar7 + 5;
              FUN_0c4ee2c0(0x2e,0,0,0,auStack_1c8);
              uVar5 = (uVar4 << 0x1b) >> 0x1d;
              FUN_0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654,2,uVar5,uVar4 & 3);
              uRam201220f4 = uVar4 & 0xffffff83 | 0x40 | uVar5 << 2;
              FUN_0c981584(0x430001,puVar8,1);
              FUN_0c981584(0x430004,0);
              FUN_0c981584(0x430002,puVar8,1);
              return;
            }
          } while (uVar5 < *puVar9);
        }
        uVar5 = (uVar4 << 0x1b) >> 0x1d;
        FUN_0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654,2,uVar5,uVar4 & 3);
        uRam201220f4 = uVar4 & 0xffffff83 | 0x40 | uVar5 << 2;
        FUN_0c981584(0x430001,puVar8,1);
        FUN_0c981584(0x430004,0);
        FUN_0c981584(0x430002,puVar8,1);
        if ((bVar1 & 0x20) == 0) {
          FUN_0c4ba2a4();
          return;
        }
        return;
      }
      if (*puRam201220f0 <= uVar4) break;
      puVar8 = puRam201220f0 + 2 + uVar4 * 0x1a;
      uVar4 = uVar4 + 1 & 0xff;
    }
  }
  FUN_0c130d20(3,0x2cbf49b4,0x2cbb23e4,0x2cd41680);
  return;
}


