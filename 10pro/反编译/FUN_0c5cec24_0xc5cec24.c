// FUN_0c5cec24 @ 0xc5cec24  (thumb)

void FUN_0c5cec24(int param_1)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  undefined1 auStack_88 [8];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_48;
  undefined1 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  
  if ((puRam201220f0 != (ushort *)0x0) && (*puRam201220f0 != 0)) {
    uVar2 = 1;
    puVar3 = puRam201220f0 + 2;
    do {
      if (((puVar3[0x18] & 0x1c) == 8) && ((char)*puVar3 == '\x01')) {
        if (*(int *)(puVar3 + 0x16) != 0) {
          func_0x0c4c8980(0x20121fb4,0,0x20);
          FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)((int)puVar3 + 7),(char)puVar3[3],
             *(undefined1 *)((int)puVar3 + 5),(char)puVar3[2],*(undefined1 *)((int)puVar3 + 3),
             (char)puVar3[1]);
          FUN_0c130d20(6,0x2cbf49ec,0x2cbb23e4,0x2cd416b0,0x20121fb4,*(undefined4 *)(puVar3 + 0x16))
          ;
          FUN_0c21b874(*(undefined4 *)(puVar3 + 0x16),&UNK_0c68d985);
          puVar3[0x16] = 0;
          puVar3[0x17] = 0;
        }
        uVar2 = uRam201220f4;
        *(byte *)(puVar3 + 0x18) = (byte)puVar3[0x18] | 0x20;
        if ((param_1 == 0) || (puVar4 = *(ushort **)(param_1 + 8), puVar4 == (ushort *)0x0)) {
          FUN_0c130d20(3,0x2cbf4aa4,0x2cbb23e4,0x2cd416c4);
          FUN_0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654,2,((uVar2 & 0xffffff9f) << 0x1b) >> 0x1d,
                       uVar2 & 3);
          uRam201220f4 = uVar2 & 0xffffff9f | 0x40;
          FUN_0c981584(0x430001,puVar3,1);
          FUN_0c981584(0x430004,0);
          iVar1 = FUN_0c4ba2a4();
          FUN_0c981584(0x430002,puVar3,1);
        }
        else {
          FUN_0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654,2,((uVar2 & 0xffffff9f) << 0x1b) >> 0x1d,
                       uVar2 & 3);
          uRam201220f4 = uVar2 & 0xffffff9f | 0x40;
          FUN_0c981584(0x430001,puVar3,1);
          FUN_0c981584(0x430004,0);
          iVar1 = FUN_0c4ba2a4();
          FUN_0c981584(0x430002,puVar3,1);
          if ((char)puVar4[0x18] != '\0') {
            if (((char)puVar4[0x11] == '\0') || (*(char *)((int)puVar4 + 0x23) == '\0')) {
              func_0x0c4c8980(auStack_88,0,0x60);
              uStack_80 = *(undefined4 *)puVar3;
              uStack_7c = *(undefined4 *)(puVar3 + 2);
              uStack_78 = *(undefined4 *)(puVar3 + 4);
              uStack_74 = *(undefined4 *)(puVar3 + 6);
              uStack_70 = *(undefined4 *)(puVar3 + 8);
              uStack_6c = *(undefined4 *)(puVar3 + 10);
              uStack_68 = *(undefined4 *)(puVar3 + 0xc);
              uStack_64 = *(undefined4 *)(puVar3 + 0xe);
              uStack_60 = *(undefined4 *)(puVar3 + 0x10);
              uStack_5c = *(undefined4 *)(puVar3 + 0x12);
              uStack_58 = *(undefined4 *)(puVar3 + 0x14);
              uStack_54 = *(undefined4 *)(puVar3 + 0x16);
              uStack_50 = *(undefined4 *)(puVar3 + 0x18);
              uStack_48 = (uint)*puVar4;
              uStack_40 = (undefined1)puVar4[0x1c];
              uStack_38 = *(undefined4 *)(puVar4 + 0x20);
              uStack_34 = *(undefined4 *)(puVar4 + 0x22);
              uStack_30 = 4;
              if ((puRam201220f0 != (ushort *)0x0) && (*puRam201220f0 != 0)) {
                puVar4 = puRam201220f0 + 2;
                uVar2 = 1;
                while( true ) {
                  if (((puVar4[0x18] & 0x1c) == 8) && ((char)*puVar4 == '\x02')) {
                    FUN_0c130d20(6,0x2cbf4ac4,0x2cbb23e4,0x2cd416c4);
                    FUN_0c5d2d98(0x430009,0,0,auStack_88);
                    FUN_0c5ce540(puVar3,0);
                    return;
                  }
                  if (*puRam201220f0 <= uVar2) break;
                  puVar4 = puRam201220f0 + 2 + uVar2 * 0x1a;
                  uVar2 = uVar2 + 1 & 0xff;
                }
              }
              FUN_0c5d2d98(0x430007,0,0,auStack_88);
              return;
            }
            goto LAB_0c5cee54;
          }
        }
        FUN_0c4ba2a4();
LAB_0c5cee54:
        if (iVar1 == 0) {
          return;
        }
        FUN_0c981584(0xf0012,0);
        return;
      }
      if (*puRam201220f0 <= uVar2) break;
      puVar3 = puRam201220f0 + 2 + uVar2 * 0x1a;
      uVar2 = uVar2 + 1 & 0xff;
    } while( true );
  }
  FUN_0c130d20(3,0x2cbf4a6c,0x2cbb23e4,0x2cd416c4);
  return;
}


