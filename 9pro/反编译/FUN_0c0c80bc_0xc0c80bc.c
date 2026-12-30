// FUN_0c0c80bc @ 0xc0c80bc  (thumb)

undefined4 FUN_0c0c80bc(int param_1,ushort *param_2,ushort *param_3,ushort *param_4)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  ushort *puVar4;
  uint uVar5;
  uint unaff_r4;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  uint unaff_r5;
  ushort *puVar9;
  uint uVar10;
  ushort *puVar11;
  
code_r0x0c0c80bc:
  puVar4 = param_3;
  if ((unaff_r4 & 7) != 0) goto LAB_0c0c8082;
LAB_0c0c80c0:
  if (unaff_r5 < unaff_r4 >> 3) {
    unaff_r5 = unaff_r4 >> 3;
  }
  if (puVar4 == param_4) {
    param_4 = *(ushort **)(param_1 + 0x70);
    puVar9 = puVar4 + (unaff_r5 + 1) * 4;
    if (param_4 < puVar9) goto LAB_0c0c8082;
    uVar10 = 0;
    do {
      puVar6 = puVar4 + 4;
      puVar11 = (ushort *)((puVar4[1] & 0xff) << 8 | (uint)(puVar4[1] >> 8));
      puVar7 = puVar6;
      if (puVar11 != (ushort *)0x0) {
        if (1 < *(byte *)(param_1 + 0x74)) {
          param_4 = (ushort *)((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8));
          if ((ushort *)0xff < param_4) goto LAB_0c0c8082;
          param_4 = (ushort *)(0x100 - (int)param_4);
          if (param_4 < puVar11) goto LAB_0c0c8082;
        }
        uVar5 = (puVar4[3] & 0xff) << 8 | (uint)(puVar4[3] >> 8);
        if (uVar5 != 0) {
          param_4 = (ushort *)((uVar5 - 2) + (int)puVar6);
          if (param_4 < puVar9) goto LAB_0c0c8128;
          param_4 = param_4 + (int)puVar11;
          if (param_2 < param_4) goto LAB_0c0c8128;
          if (*(char *)(param_1 + 0x74) != '\0') {
            while (puVar7 < puVar6 + (int)puVar11) {
              puVar8 = puVar7 + 1;
              sVar2 = CONCAT11((char)*puVar7,*(undefined1 *)((int)puVar7 + 1));
              puVar7 = puVar8;
              if ((sVar2 != 0) &&
                 (param_4 = (ushort *)
                            (uint)(ushort)(sVar2 + ((ushort)((puVar4[2] & 0xff) << 8) |
                                                   puVar4[2] >> 8)),
                 *(ushort **)(param_1 + 0x7c) <= param_4)) {
                uVar3 = 0x10;
                goto LAB_0c0c8084;
              }
            }
          }
        }
      }
      puVar4 = puVar7;
      uVar10 = uVar10 + 1;
      if (unaff_r5 < uVar10) {
        return 0;
      }
    } while( true );
  }
  goto LAB_0c0c80a8;
LAB_0c0c8128:
  uVar3 = 9;
LAB_0c0c8084:
  while( true ) {
    param_1 = FUN_0c0b57ec(param_1,uVar3);
    uVar1 = (ushort)((param_4[1] & 0xff) << 8) | param_4[1] >> 8;
    param_2 = (ushort *)((int)param_4 + (uint)uVar1);
    if ((param_2 <= *(ushort **)(param_1 + 0x70)) && (0x205 < uVar1)) break;
LAB_0c0c8082:
    uVar3 = 8;
  }
  unaff_r5 = 0;
  puVar4 = param_4 + 3;
  param_4 = param_4 + 0x103;
LAB_0c0c80a8:
  param_3 = puVar4 + 1;
  unaff_r4 = (uint)CONCAT11((char)*puVar4,*(undefined1 *)((int)puVar4 + 1));
  puVar4 = param_3;
  if (1 < *(byte *)(param_1 + 0x74)) goto code_r0x0c0c80bc;
  goto LAB_0c0c80c0;
}


