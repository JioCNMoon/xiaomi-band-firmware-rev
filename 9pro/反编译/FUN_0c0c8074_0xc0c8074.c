// FUN_0c0c8074 @ 0xc0c8074  (thumb)

undefined4 FUN_0c0c8074(ushort *param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  uint uVar12;
  ushort *puVar13;
  
  if (param_1 + 2 <= *(ushort **)(param_2 + 0x70)) goto LAB_0c0c8088;
LAB_0c0c8082:
  uVar3 = 8;
LAB_0c0c8084:
  param_2 = FUN_0c0b57ec(param_2,uVar3);
LAB_0c0c8088:
  uVar1 = (ushort)((param_1[1] & 0xff) << 8) | param_1[1] >> 8;
  puVar4 = (ushort *)((int)param_1 + (uint)uVar1);
  if ((puVar4 <= *(ushort **)(param_2 + 0x70)) && (0x205 < uVar1)) {
    uVar12 = 0;
    puVar5 = param_1 + 3;
    param_1 = param_1 + 0x103;
    do {
      puVar6 = puVar5 + 1;
      if ((1 < *(byte *)(param_2 + 0x74)) && ((*(byte *)((int)puVar5 + 1) & 7) != 0))
      goto LAB_0c0c8082;
      uVar8 = (uint)(ushort)(CONCAT11((char)*puVar5,*(byte *)((int)puVar5 + 1)) >> 3);
      if (uVar12 < uVar8) {
        uVar12 = uVar8;
      }
      puVar5 = puVar6;
    } while (puVar6 != param_1);
    param_1 = *(ushort **)(param_2 + 0x70);
    puVar5 = puVar6 + (uVar12 + 1) * 4;
    if (puVar5 <= param_1) {
      uVar8 = 0;
      do {
        puVar9 = puVar6 + 4;
        puVar13 = (ushort *)((puVar6[1] & 0xff) << 8 | (uint)(puVar6[1] >> 8));
        puVar10 = puVar9;
        if (puVar13 != (ushort *)0x0) {
          if ((1 < *(byte *)(param_2 + 0x74)) &&
             ((param_1 = (ushort *)((*puVar6 & 0xff) << 8 | (uint)(*puVar6 >> 8)),
              (ushort *)0xff < param_1 ||
              (param_1 = (ushort *)(0x100 - (int)param_1), param_1 < puVar13)))) break;
          uVar7 = (puVar6[3] & 0xff) << 8 | (uint)(puVar6[3] >> 8);
          if (uVar7 != 0) {
            param_1 = (ushort *)((uVar7 - 2) + (int)puVar9);
            if (param_1 < puVar5) goto LAB_0c0c8128;
            param_1 = param_1 + (int)puVar13;
            if (puVar4 < param_1) goto LAB_0c0c8128;
            if (*(char *)(param_2 + 0x74) != '\0') {
              while (puVar10 < puVar9 + (int)puVar13) {
                puVar11 = puVar10 + 1;
                sVar2 = CONCAT11((char)*puVar10,*(undefined1 *)((int)puVar10 + 1));
                puVar10 = puVar11;
                if ((sVar2 != 0) &&
                   (param_1 = (ushort *)
                              (uint)(ushort)(sVar2 + ((ushort)((puVar6[2] & 0xff) << 8) |
                                                     puVar6[2] >> 8)),
                   *(ushort **)(param_2 + 0x7c) <= param_1)) {
                  uVar3 = 0x10;
                  goto LAB_0c0c8084;
                }
              }
            }
          }
        }
        puVar6 = puVar10;
        uVar8 = uVar8 + 1;
        if (uVar12 < uVar8) {
          return 0;
        }
      } while( true );
    }
  }
  goto LAB_0c0c8082;
LAB_0c0c8128:
  uVar3 = 9;
  goto LAB_0c0c8084;
}


