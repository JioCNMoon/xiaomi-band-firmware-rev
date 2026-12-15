// FUN_0c9ad1ac @ 0xc9ad1ac  (thumb)

int FUN_0c9ad1ac(uint param_1,undefined2 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar4 = (uint)bRam2011f3c3;
  uVar5 = uRam2011f439;
  if (((param_1 == uRam2011f454 >> 2) || (uVar5 = uRam2011f441, uRam2011f44a == param_1)) ||
     (uVar5 = uRam2011f445, param_1 == uRam2011f450 >> 2)) {
    iVar1 = 0;
    uRam2011f43d = uVar5;
  }
  else {
    if (param_1 < (uVar4 + 2) * 2) {
      uVar2 = (uint)bRam2011f40d;
      do {
        bRam2011f40f = (byte)((param_1 << 0x13) >> 0x18);
        uVar6 = param_1 << 2 & 0xffff;
        if ((param_1 << 0x13) >> 0x18 != uVar2) {
          FUN_0c9abe38();
          uVar2 = (uint)bRam2011f40f;
          bRam2011f40d = bRam2011f40f;
        }
        uVar3 = uVar6 + 1;
        uVar8 = (uint)((*(byte *)(((uVar6 << 0x19) >> 0x1c) + 0x2011f416) &
                       *(byte *)((param_1 << 2 & 4) + 0x2ce1235c)) == 0);
        bRam2011f40f = (byte)(uVar3 * 0x20000 >> 0x18);
        if (uVar3 * 0x20000 >> 0x18 != uVar2) {
          FUN_0c9abe38();
          uVar2 = (uint)bRam2011f40f;
          bRam2011f40d = bRam2011f40f;
        }
        uVar7 = uVar6 + 2;
        if ((*(byte *)((uVar3 * 0x2000000 >> 0x1c) + 0x2011f416) &
            *(byte *)((uVar3 & 7) + 0x2ce1235c)) == 0) {
          uVar8 = uVar8 + 1;
        }
        bRam2011f40f = (byte)(uVar7 * 0x20000 >> 0x18);
        if (uVar7 * 0x20000 >> 0x18 != uVar2) {
          FUN_0c9abe38();
          uVar2 = (uint)bRam2011f40f;
          bRam2011f40d = bRam2011f40f;
        }
        uVar6 = uVar6 + 3;
        if ((*(byte *)((uVar7 * 0x2000000 >> 0x1c) + 0x2011f416) &
            *(byte *)((uVar7 & 6) + 0x2ce1235c)) == 0) {
          uVar8 = uVar8 + 1;
        }
        bRam2011f40f = (byte)(uVar6 * 0x20000 >> 0x18);
        if (uVar2 != uVar6 * 0x20000 >> 0x18) {
          FUN_0c9abe38();
          uVar2 = (uint)bRam2011f40f;
          bRam2011f40d = bRam2011f40f;
        }
        if ((*(byte *)((uVar6 * 0x2000000 >> 0x1c) + 0x2011f416) &
            *(byte *)((uVar6 & 7) + 0x2ce1235c)) == 0) {
          iVar1 = uVar8 - 3;
          if (iVar1 != 0) {
            iVar1 = 1;
          }
          goto LAB_0c9ad2e4;
        }
      } while ((uVar8 == 0) && (param_1 = param_1 + 1 & 0xffff, param_1 < (uVar4 + 2) * 2));
    }
    iVar1 = 1;
  }
LAB_0c9ad2e4:
  *param_2 = (short)param_1;
  return iVar1;
}


