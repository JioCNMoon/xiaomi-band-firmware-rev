// FUN_0c6709a0 @ 0xc6709a0  (thumb)

int FUN_0c6709a0(uint param_1,undefined2 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar4 = (uint)bRam2012885b;
  uVar5 = uRam201288d1;
  if (((param_1 == uRam201288ec >> 2) || (uVar5 = uRam201288d9, uRam201288e2 == param_1)) ||
     (uVar5 = uRam201288dd, param_1 == uRam201288e8 >> 2)) {
    iVar1 = 0;
    uRam201288d5 = uVar5;
  }
  else {
    if (param_1 < (uVar4 + 2) * 2) {
      uVar2 = (uint)bRam201288a5;
      do {
        bRam201288a7 = (byte)((param_1 << 0x13) >> 0x18);
        uVar6 = param_1 << 2 & 0xffff;
        if ((param_1 << 0x13) >> 0x18 != uVar2) {
          FUN_0c66f62c();
          uVar2 = (uint)bRam201288a7;
          bRam201288a5 = bRam201288a7;
        }
        uVar3 = uVar6 + 1;
        uVar8 = (uint)((*(byte *)(((uVar6 << 0x19) >> 0x1c) + 0x201288ae) &
                       *(byte *)((param_1 << 2 & 4) + 0x2cd50258)) == 0);
        bRam201288a7 = (byte)(uVar3 * 0x20000 >> 0x18);
        if (uVar3 * 0x20000 >> 0x18 != uVar2) {
          FUN_0c66f62c();
          uVar2 = (uint)bRam201288a7;
          bRam201288a5 = bRam201288a7;
        }
        uVar7 = uVar6 + 2;
        if ((*(byte *)((uVar3 * 0x2000000 >> 0x1c) + 0x201288ae) &
            *(byte *)((uVar3 & 7) + 0x2cd50258)) == 0) {
          uVar8 = uVar8 + 1;
        }
        bRam201288a7 = (byte)(uVar7 * 0x20000 >> 0x18);
        if (uVar7 * 0x20000 >> 0x18 != uVar2) {
          FUN_0c66f62c();
          uVar2 = (uint)bRam201288a7;
          bRam201288a5 = bRam201288a7;
        }
        uVar6 = uVar6 + 3;
        if ((*(byte *)((uVar7 * 0x2000000 >> 0x1c) + 0x201288ae) &
            *(byte *)((uVar7 & 6) + 0x2cd50258)) == 0) {
          uVar8 = uVar8 + 1;
        }
        bRam201288a7 = (byte)(uVar6 * 0x20000 >> 0x18);
        if (uVar2 != uVar6 * 0x20000 >> 0x18) {
          FUN_0c66f62c();
          uVar2 = (uint)bRam201288a7;
          bRam201288a5 = bRam201288a7;
        }
        if ((*(byte *)((uVar6 * 0x2000000 >> 0x1c) + 0x201288ae) &
            *(byte *)((uVar6 & 7) + 0x2cd50258)) == 0) {
          iVar1 = uVar8 - 3;
          if (iVar1 != 0) {
            iVar1 = 1;
          }
          goto LAB_0c670ad8;
        }
      } while ((uVar8 == 0) && (param_1 = param_1 + 1 & 0xffff, param_1 < (uVar4 + 2) * 2));
    }
    iVar1 = 1;
  }
LAB_0c670ad8:
  *param_2 = (short)param_1;
  return iVar1;
}


