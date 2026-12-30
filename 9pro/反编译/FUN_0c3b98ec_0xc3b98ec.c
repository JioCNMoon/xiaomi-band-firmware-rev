// FUN_0c3b98ec @ 0xc3b98ec  (thumb)

undefined4 FUN_0c3b98ec(int param_1,int param_2,undefined4 param_3,uint *param_4)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *(int *)(param_2 + 0x58);
  if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1d) < 0) {
    if ((int)(uint)*(ushort *)(param_1 + 8) < iVar4) {
LAB_0c3b990e:
      if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1d) < 0) {
        iVar4 = iVar4 + -1;
      }
      else {
        iVar4 = iVar4 + 1;
      }
      *(int *)(param_2 + 0x58) = iVar4;
      return 0;
    }
  }
  else if (iVar4 < (int)(uint)*(ushort *)(param_1 + 10)) goto LAB_0c3b990e;
  iVar2 = *(int *)(param_2 + 0x5c) + 1;
  *(int *)(param_2 + 0x5c) = iVar2;
  iVar4 = *(int *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x10) != -1) {
    iVar4 = iVar2;
  }
  *(int *)(param_2 + 0x5c) = iVar4;
  if (*(int *)(param_1 + 0x10) < iVar4) {
    if (*(code **)(param_1 + 0x18) != (code *)0x0) {
      (**(code **)(param_1 + 0x18))(param_3,*(undefined4 *)(param_1 + 0x1c));
    }
    uVar3 = *(short *)(param_2 + 0x54) + 1;
    *(ushort *)(param_2 + 0x54) = uVar3;
    if (uVar3 < *(ushort *)(param_2 + 0x3c)) {
      uVar1 = FUN_0c0e10b8();
      *(undefined4 *)(param_2 + 0x60) = uVar1;
      *(undefined4 *)(param_2 + 100) = 0;
      iVar4 = (uint)*(ushort *)(param_2 + 0x54) * 0x2c + *(int *)(param_2 + 0x40);
      if ((int)((uint)*(byte *)(iVar4 + 0x28) << 0x1f) < 0) {
        uVar3 = *(ushort *)(iVar4 + 10);
      }
      else {
        uVar3 = *(ushort *)(iVar4 + 8);
      }
      *(uint *)(param_2 + 0x58) = (uint)uVar3;
      *(undefined4 *)(param_2 + 0x5c) = 0;
    }
    else {
      uVar3 = *(short *)(param_2 + 0x4e) + 1;
      *(ushort *)(param_2 + 0x4e) = uVar3;
      if (*(ushort *)(param_2 + 0x4c) < uVar3) {
        shadow_color();
        if (*(code **)(param_2 + 0x44) != (code *)0x0) {
          (**(code **)(param_2 + 0x44))(param_3,*(undefined4 *)(param_2 + 0x48));
        }
        return 0xffffffff;
      }
      *(undefined2 *)(param_2 + 0x54) = 0;
      uVar1 = FUN_0c0e10b8();
      *(undefined4 *)(param_2 + 0x60) = uVar1;
      *(undefined4 *)(param_2 + 100) = 0;
      iVar4 = (uint)*(ushort *)(param_2 + 0x54) * 0x2c + *(int *)(param_2 + 0x40);
      if ((int)((uint)*(byte *)(iVar4 + 0x28) << 0x1f) < 0) {
        uVar3 = *(ushort *)(iVar4 + 10);
      }
      else {
        uVar3 = *(ushort *)(iVar4 + 8);
      }
      *(uint *)(param_2 + 0x58) = (uint)uVar3;
      *(undefined4 *)(param_2 + 0x5c) = 0;
    }
    *(byte *)(iVar4 + 0x28) =
         *(byte *)(iVar4 + 0x28) & 0xfb | (byte)((*(byte *)(iVar4 + 0x28) & 1) << 2);
    *param_4 = (uint)*(ushort *)(iVar4 + 0xc);
  }
  else {
    if (*(char *)(param_1 + 0x14) == '\x01') {
      *(byte *)(param_1 + 0x28) =
           *(byte *)(param_1 + 0x28) & 0xfb |
           (byte)((~(((uint)*(byte *)(param_1 + 0x28) << 0x1d) >> 0x1f) & 1) << 2);
    }
    if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1d) < 0) {
      uVar3 = *(ushort *)(param_1 + 10);
    }
    else {
      uVar3 = *(ushort *)(param_1 + 8);
    }
    uVar5 = (uint)uVar3;
    uVar1 = FUN_0c0e10b8();
    *(undefined4 *)(param_2 + 100) = 0;
    *(undefined4 *)(param_2 + 0x60) = uVar1;
    if (uVar5 == *(uint *)(param_2 + 0x58)) {
      if (uVar5 == *(ushort *)(param_1 + 10)) {
        uVar5 = uVar5 - 1;
      }
      else if (uVar5 == *(ushort *)(param_1 + 8)) {
        uVar5 = uVar5 + 1;
      }
    }
    *(uint *)(param_2 + 0x58) = uVar5;
  }
  return 0;
}


