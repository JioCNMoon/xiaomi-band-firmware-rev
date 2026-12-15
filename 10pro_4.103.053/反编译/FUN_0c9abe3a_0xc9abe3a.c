// FUN_0c9abe3a @ 0xc9abe3a  (thumb)

void FUN_0c9abe3a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  uVar6 = (uint)bRam2011f415;
  iVar9 = 0x2011f3b0;
  uVar3 = (uint)bRam2011f40f * 0x80;
  uVar8 = (bRam2011f40f + 1) * 0x80;
  uRam2011f416 = param_3;
  uRam2011f41a = param_3;
  uRam2011f41e = param_3;
  uRam2011f422 = param_3;
  if (uVar6 != 0) {
    do {
      pbVar1 = (byte *)(iVar9 + 0xd0);
      pbVar2 = (byte *)(iVar9 + 0xd1);
      iVar9 = iVar9 + 5;
      uVar5 = (uint)(ushort)((ushort)*pbVar2 + *(short *)((uint)*pbVar1 * 4 + 0x2011f46c));
      if ((uVar3 < uVar5 || uVar3 - uVar5 == 0) && (uVar5 < uVar8)) {
        uVar4 = (uVar5 << 0x19) >> 0x1c;
        *(byte *)(uVar4 + 0x2011f416) =
             *(byte *)((uVar5 & 7) + 0x2ce1235c) | *(byte *)(uVar4 + 0x2011f416);
      }
    } while (uVar6 * 5 + 0x2011f3b0 != iVar9);
  }
  uVar6 = (uint)bRam2011f414;
  if (uVar6 != 0) {
    iVar9 = 0x2011f3b0;
    do {
      if (*(byte *)(iVar9 + 0x168) != 0) {
        uVar4 = (uint)*(ushort *)(iVar9 + 0x166);
        uVar5 = *(byte *)(iVar9 + 0x168) + uVar4;
        do {
          if ((uVar3 < uVar4 || uVar3 - uVar4 == 0) && (uVar4 < uVar8)) {
            uVar7 = (uVar4 << 0x19) >> 0x1c;
            *(byte *)(uVar7 + 0x2011f416) =
                 *(byte *)((uVar4 & 7) + 0x2ce1235c) | *(byte *)(uVar7 + 0x2011f416);
          }
          uVar4 = uVar4 + 1 & 0xffff;
        } while (uVar4 != (uVar5 & 0xffff));
      }
      iVar9 = iVar9 + 4;
    } while (uVar6 * 4 + 0x2011f3b0 != iVar9);
  }
  return;
}


