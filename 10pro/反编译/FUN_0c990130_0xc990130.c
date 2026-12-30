// FUN_0c990130 @ 0xc990130  (thumb)

undefined4 FUN_0c990130(int param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  
  if (param_2 < (int)(uint)*(ushort *)(param_1 + 10)) {
    if (param_4 == 0) {
      param_2 = param_2 + 1;
    }
    else {
      param_2 = param_2 + -1;
    }
    *(int *)(unaff_r4 + 0x80) = param_2;
    return 0;
  }
  iVar3 = *(int *)(unaff_r4 + 0x84) + 1;
  *(int *)(unaff_r4 + 0x84) = iVar3;
  if (*(int *)(unaff_r5 + 0x10) == -1) {
    iVar3 = -1;
  }
  *(int *)(unaff_r4 + 0x84) = iVar3;
  if (iVar3 <= *(int *)(unaff_r5 + 0x10)) {
    uVar4 = -((int)((uint)*(byte *)(unaff_r5 + 0x28) << 0x1d) >> 0x1f);
    if (*(char *)(unaff_r5 + 0x14) == '\x01') {
      uVar4 = uVar4 ^ 1;
      *(byte *)(unaff_r5 + 0x28) = *(byte *)(unaff_r5 + 0x28) & 0xfb | (byte)((uVar4 & 1) << 2);
    }
    if (uVar4 == 0) {
      uVar5 = *(ushort *)(unaff_r5 + 8);
    }
    else {
      uVar5 = *(ushort *)(unaff_r5 + 10);
    }
    uVar4 = (uint)uVar5;
    uVar2 = func_0x0ca00be0();
    *(undefined4 *)(unaff_r4 + 0x88) = uVar2;
    *(undefined4 *)(unaff_r4 + 0x8c) = 0;
    if (*(uint *)(unaff_r4 + 0x80) == uVar4) {
      if (*(ushort *)(unaff_r5 + 10) == uVar4) {
        uVar4 = uVar4 - 1;
      }
      else if (*(ushort *)(unaff_r5 + 8) == uVar4) {
        uVar4 = uVar4 + 1;
      }
    }
    *(uint *)(unaff_r4 + 0x80) = uVar4;
    return 0;
  }
  if (*(code **)(unaff_r5 + 0x18) != (code *)0x0) {
    (**(code **)(unaff_r5 + 0x18))();
  }
  uVar5 = *(short *)(unaff_r4 + 0x7c) + 1;
  *(ushort *)(unaff_r4 + 0x7c) = uVar5;
  if (uVar5 < *(ushort *)(unaff_r4 + 100)) {
    uVar2 = func_0x0ca00be0();
    *(undefined4 *)(unaff_r4 + 0x88) = uVar2;
    *(undefined4 *)(unaff_r4 + 0x8c) = 0;
    iVar3 = (uint)*(ushort *)(unaff_r4 + 0x7c) * 0x2c + *(int *)(unaff_r4 + 0x68);
    bVar1 = *(byte *)(iVar3 + 0x28);
  }
  else {
    uVar5 = *(short *)(unaff_r4 + 0x76) + 1;
    *(ushort *)(unaff_r4 + 0x76) = uVar5;
    if (*(ushort *)(unaff_r4 + 0x74) < uVar5) {
      if (*(int *)(unaff_r8 + 0x78) != 0) {
        func_0x0ca00990();
        *(undefined4 *)(unaff_r8 + 0x78) = 0;
      }
      *(byte *)(unaff_r8 + 0x90) = *(byte *)(unaff_r8 + 0x90) & 0xfe;
      if (*(code **)(unaff_r4 + 0x6c) != (code *)0x0) {
        (**(code **)(unaff_r4 + 0x6c))();
      }
      return 0xffffffff;
    }
    *(undefined2 *)(unaff_r4 + 0x7c) = 0;
    uVar2 = func_0x0ca00be0();
    *(undefined4 *)(unaff_r4 + 0x88) = uVar2;
    iVar3 = (uint)*(ushort *)(unaff_r4 + 0x7c) * 0x2c + *(int *)(unaff_r4 + 0x68);
    *(undefined4 *)(unaff_r4 + 0x8c) = 0;
    bVar1 = *(byte *)(iVar3 + 0x28);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar5 = *(ushort *)(iVar3 + 10);
  }
  else {
    uVar5 = *(ushort *)(iVar3 + 8);
  }
  *(uint *)(unaff_r4 + 0x80) = (uint)uVar5;
  *(undefined4 *)(unaff_r4 + 0x84) = 0;
  *(byte *)(iVar3 + 0x28) =
       *(byte *)(iVar3 + 0x28) & 0xfb | (byte)((*(byte *)(iVar3 + 0x28) & 1) << 2);
  func_0x0ca008c8();
  return 0;
}


