// FUN_0c66f62e @ 0xc66f62e  (thumb)

void FUN_0c66f62e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  
  uVar6 = (uint)bRam201288ad;
  iVar9 = 0x20128848;
  uVar3 = (uint)bRam201288a7 * 0x80;
  uVar8 = (bRam201288a7 + 1) * 0x80;
  uRam201288ae = param_3;
  uRam201288b2 = param_3;
  uRam201288b6 = param_3;
  uRam201288ba = param_3;
  if (uVar6 != 0) {
    do {
      pbVar1 = (byte *)(iVar9 + 0xd0);
      pbVar2 = (byte *)(iVar9 + 0xd1);
      iVar9 = iVar9 + 5;
      uVar5 = (uint)(ushort)((ushort)*pbVar2 + *(short *)((uint)*pbVar1 * 4 + 0x20128904));
      if ((uVar3 < uVar5 || uVar3 - uVar5 == 0) && (uVar5 < uVar8)) {
        uVar4 = (uVar5 << 0x19) >> 0x1c;
        *(byte *)(uVar4 + 0x201288ae) =
             *(byte *)((uVar5 & 7) + 0x2cd50258) | *(byte *)(uVar4 + 0x201288ae);
      }
    } while (uVar6 * 5 + 0x20128848 != iVar9);
  }
  uVar6 = (uint)bRam201288ac;
  if (uVar6 != 0) {
    iVar9 = 0x20128848;
    do {
      if (*(byte *)(iVar9 + 0x168) != 0) {
        uVar4 = (uint)*(ushort *)(iVar9 + 0x166);
        uVar5 = *(byte *)(iVar9 + 0x168) + uVar4;
        do {
          if ((uVar3 < uVar4 || uVar3 - uVar4 == 0) && (uVar4 < uVar8)) {
            uVar7 = (uVar4 << 0x19) >> 0x1c;
            *(byte *)(uVar7 + 0x201288ae) =
                 *(byte *)((uVar4 & 7) + 0x2cd50258) | *(byte *)(uVar7 + 0x201288ae);
          }
          uVar4 = uVar4 + 1 & 0xffff;
        } while (uVar4 != (uVar5 & 0xffff));
      }
      iVar9 = iVar9 + 4;
    } while (uVar6 * 4 + 0x20128848 != iVar9);
  }
  return;
}


