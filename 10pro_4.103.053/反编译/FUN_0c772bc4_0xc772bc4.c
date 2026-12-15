// FUN_0c772bc4 @ 0xc772bc4  (thumb)

void FUN_0c772bc4(ushort *param_1)

{
  ushort uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort *puVar6;
  undefined2 auStack_38 [10];
  undefined2 *apuStack_24 [2];
  
  if ((param_1 != (ushort *)0x0) && (uVar5 = (uint)*param_1, 6 < uVar5)) {
    uVar5 = uVar5 / 7 + (uVar5 - uVar5 / 7 >> 1);
    apuStack_24[0] = auStack_38;
    auStack_38[0] = 7;
    if ((uVar5 & 0x3fc) != 0) {
      param_1 = param_1 + 1;
      puVar6 = (ushort *)((short)(ushort)(byte)(uVar5 * 0x400000 >> 0x18) * 7 + (int)param_1);
      do {
        while( true ) {
          FUN_0ca4ef40(6,0,0x2cc8da5c,0x2cca1904,0x2cddcacc,*(undefined4 *)param_1,
                       (int)(char)param_1[2],*(undefined1 *)((int)param_1 + 5),(byte)param_1[3] & 3,
                       ((uint)(byte)param_1[3] << 0x19) >> 0x1b,(byte)param_1[3] >> 7);
          puVar2 = apuStack_24[0];
          *(undefined4 *)(apuStack_24[0] + 1) = *(undefined4 *)param_1;
          uVar1 = param_1[3];
          puVar2[3] = param_1[2];
          *(char *)(puVar2 + 4) = (char)uVar1;
          iVar3 = FUN_0c9000b4(0x11);
          if (-1 < iVar3) break;
          uVar4 = FUN_0c9000b4(0x12);
          param_1 = (ushort *)((int)param_1 + 7);
          FUN_0c7735c4(uVar4,5,3,apuStack_24,4);
          if (param_1 == puVar6) {
            return;
          }
        }
        param_1 = (ushort *)((int)param_1 + 7);
        FUN_0c7735c4(iVar3,5,3,apuStack_24,4);
      } while (param_1 != puVar6);
    }
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc8da40,0x2cca1904,0x2cddcacc,param_1);
  return;
}


