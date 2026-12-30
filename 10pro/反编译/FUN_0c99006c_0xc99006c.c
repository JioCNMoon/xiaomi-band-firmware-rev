// FUN_0c99006c @ 0xc99006c  (thumb)

undefined4 FUN_0c99006c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  
  iVar3 = *(int *)(param_2 + 0x80);
  if ((*(byte *)(param_1 + 0x28) & 4) == 0) {
    if (iVar3 < (int)(uint)*(ushort *)(param_1 + 10)) goto LAB_0c990136;
  }
  else if ((int)(uint)*(ushort *)(param_1 + 8) < iVar3) {
LAB_0c990136:
    if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1d) < 0) {
      iVar3 = iVar3 + -1;
    }
    else {
      iVar3 = iVar3 + 1;
    }
    *(int *)(param_2 + 0x80) = iVar3;
    return 0;
  }
  iVar3 = *(int *)(param_2 + 0x84) + 1;
  *(int *)(param_2 + 0x84) = iVar3;
  if (*(int *)(param_1 + 0x10) == -1) {
    iVar3 = -1;
  }
  *(int *)(param_2 + 0x84) = iVar3;
  if (iVar3 <= *(int *)(param_1 + 0x10)) {
    uVar4 = -((int)((uint)*(byte *)(param_1 + 0x28) << 0x1d) >> 0x1f);
    if (*(char *)(param_1 + 0x14) == '\x01') {
      uVar4 = uVar4 ^ 1;
      *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xfb | (byte)((uVar4 & 1) << 2);
    }
    if (uVar4 == 0) {
      uVar5 = *(ushort *)(param_1 + 8);
    }
    else {
      uVar5 = *(ushort *)(param_1 + 10);
    }
    uVar4 = (uint)uVar5;
    uVar2 = func_0x0ca00be0();
    *(undefined4 *)(param_2 + 0x88) = uVar2;
    *(undefined4 *)(param_2 + 0x8c) = 0;
    if (*(uint *)(param_2 + 0x80) == uVar4) {
      if (*(ushort *)(param_1 + 10) == uVar4) {
        uVar4 = uVar4 - 1;
      }
      else if (*(ushort *)(param_1 + 8) == uVar4) {
        uVar4 = uVar4 + 1;
      }
    }
    *(uint *)(param_2 + 0x80) = uVar4;
    return 0;
  }
  if (*(code **)(param_1 + 0x18) != (code *)0x0) {
    (**(code **)(param_1 + 0x18))(param_3,*(undefined4 *)(param_1 + 0x1c));
  }
  uVar5 = *(short *)(param_2 + 0x7c) + 1;
  *(ushort *)(param_2 + 0x7c) = uVar5;
  if (uVar5 < *(ushort *)(param_2 + 100)) {
    uVar2 = func_0x0ca00be0();
    *(undefined4 *)(param_2 + 0x88) = uVar2;
    *(undefined4 *)(param_2 + 0x8c) = 0;
    iVar3 = (uint)*(ushort *)(param_2 + 0x7c) * 0x2c + *(int *)(param_2 + 0x68);
    bVar1 = *(byte *)(iVar3 + 0x28);
  }
  else {
    uVar5 = *(short *)(param_2 + 0x76) + 1;
    *(ushort *)(param_2 + 0x76) = uVar5;
    if (*(ushort *)(param_2 + 0x74) < uVar5) {
      if (*(int *)(param_3 + 0x78) != 0) {
        func_0x0ca00990();
        *(undefined4 *)(param_3 + 0x78) = 0;
      }
      *(byte *)(param_3 + 0x90) = *(byte *)(param_3 + 0x90) & 0xfe;
      if (*(code **)(param_2 + 0x6c) != (code *)0x0) {
        (**(code **)(param_2 + 0x6c))(param_3,*(undefined4 *)(param_2 + 0x70));
      }
      return 0xffffffff;
    }
    *(undefined2 *)(param_2 + 0x7c) = 0;
    uVar2 = func_0x0ca00be0();
    *(undefined4 *)(param_2 + 0x88) = uVar2;
    iVar3 = (uint)*(ushort *)(param_2 + 0x7c) * 0x2c + *(int *)(param_2 + 0x68);
    *(undefined4 *)(param_2 + 0x8c) = 0;
    bVar1 = *(byte *)(iVar3 + 0x28);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar5 = *(ushort *)(iVar3 + 10);
  }
  else {
    uVar5 = *(ushort *)(iVar3 + 8);
  }
  *(uint *)(param_2 + 0x80) = (uint)uVar5;
  *(undefined4 *)(param_2 + 0x84) = 0;
  *(byte *)(iVar3 + 0x28) =
       *(byte *)(iVar3 + 0x28) & 0xfb | (byte)((*(byte *)(iVar3 + 0x28) & 1) << 2);
  func_0x0ca008c8(param_4,*(undefined2 *)(iVar3 + 0xc));
  return 0;
}


