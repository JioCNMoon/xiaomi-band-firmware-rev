// FUN_0c9c9cd0 @ 0xc9c9cd0  (thumb)

void FUN_0c9c9cd0(int param_1,int param_2,undefined2 *param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  byte bStack_24;
  
  if (*(uint *)(param_2 + 0x14) == 0) {
    bVar1 = *(byte *)(param_2 + 0x18);
    if ((bVar1 & 2) == 0) {
      if (param_4 != 0) goto LAB_0c9c9e06;
    }
    else {
      if ((*(uint *)(param_2 + 0x30) & 0xf000000) != 0x2000000) goto LAB_0c9c9e58;
      if (param_4 != 0) goto LAB_0c9c9e08;
      param_4 = 1;
    }
  }
  else {
    if ((*(uint *)(param_2 + 0x14) & 0xf000000) != 0x2000000) {
      FUN_0c130d20(3,0x2ccb28c8,0x2cb8991c,0x2cdbdc98);
      return;
    }
    bVar1 = *(byte *)(param_2 + 0x18);
    if ((bVar1 & 2) == 0) {
      if (param_4 != 0) {
LAB_0c9c9e06:
        param_4 = bVar1 & 2;
        goto LAB_0c9c9e08;
      }
    }
    else {
      if ((*(uint *)(param_2 + 0x30) & 0xf000000) != 0x2000000) {
LAB_0c9c9e58:
        FUN_0c130d20(3,0x2ccb28ec,0x2cb8991c,0x2cdbdc98);
        return;
      }
      if (param_4 != 0) goto LAB_0c9c9e08;
      param_4 = 1;
    }
    iVar3 = FUN_0c9d54c4(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80));
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2ccb2914,0x2cb8991c,0x2cdbdc88);
      goto LAB_0c9c9e08;
    }
    *(int *)(param_1 + 0x44) = iVar3;
    uVar4 = func_0x0ca00e60(param_1,0);
    *(undefined4 *)(param_1 + 0x40) = uVar4;
    func_0x0ca00230(uVar4,*(undefined4 *)(iVar3 + 0x10));
    func_0x0ca012b8(*(undefined4 *)(param_1 + 0x40),1);
  }
  uVar4 = FUN_0c992520(param_1);
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  iVar3 = FUN_0c9d54c4(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80),
                       *(undefined4 *)(param_2 + 0x10));
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2ccb2930,0x2cb8991c,0x2cdbdc88);
  }
  else {
    *(int *)(param_1 + 0x3c) = iVar3;
    func_0x0ca00230(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(iVar3 + 0x10));
    iStack_2c = *(short *)(param_2 + 0x28) + -900;
    iStack_28 = *(short *)(param_2 + 0x2a) + iStack_2c;
    iStack_3c = (int)*(short *)(param_2 + 0x24);
    bStack_24 = (byte)(((uint)*(byte *)(param_2 + 0x18) << 0x1f) >> 0x1f);
    iStack_30 = (int)*(short *)(param_2 + 0x2e);
    iStack_34 = (int)*(short *)(param_2 + 0x2c);
    iStack_38 = (int)*(short *)(param_2 + 0x26);
    FUN_0c992548(*(undefined4 *)(param_1 + 0x38),&iStack_3c);
    *(undefined1 *)(param_1 + 0x7c) = 1;
    if (param_4 != 0) {
      uVar4 = func_0x0ca00e60(param_1,0);
      *(undefined4 *)(param_1 + 0x48) = uVar4;
      iVar3 = FUN_0c9d54c4(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80),
                           *(undefined4 *)(param_2 + 0x30));
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2ccb294c,0x2cb8991c,0x2cdbdc88);
        goto LAB_0c9c9e08;
      }
      *(int *)(param_1 + 0x68) = iVar3;
      func_0x0ca00230(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(iVar3 + 0x10));
      func_0x0ca012b8(*(undefined4 *)(param_1 + 0x48),1);
      iVar5 = (int)*(short *)(param_2 + 0x24) -
              (uint)(*(ushort *)(*(int *)(param_1 + 0x68) + 0xc) >> 1);
      iVar3 = ((int)*(short *)(param_2 + 0x26) - (int)*(short *)(param_2 + 0x34)) -
              (uint)(*(ushort *)(*(int *)(param_1 + 0x68) + 0xe) >> 1);
      func_0x0ca003e0(*(undefined4 *)(param_1 + 0x48),iVar5,iVar3);
      func_0x0ca01088(*(undefined4 *)(param_1 + 0x48),*(short *)(param_2 + 0x24) - iVar5,
                      *(short *)(param_2 + 0x26) - iVar3);
    }
    if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1d) < 0) {
      FUN_0c9c0b74(*(undefined4 *)(param_1 + 0x90),*(uint *)(param_2 + 0x1c) & 0xffff,param_1,
                   &UNK_0ca89a45,0,0);
    }
    else {
      uVar4 = FUN_0c9c14fc();
      *(undefined4 *)(param_1 + 0x70) = uVar4;
    }
    if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1c) < 0) {
      FUN_0c9c0b74(*(undefined4 *)(param_1 + 0x90),*(uint *)(param_2 + 0x20) & 0xffff,param_1,
                   &UNK_0ca89831,0,0);
    }
    else {
      uVar4 = FUN_0c9c14fc();
      *(undefined4 *)(param_1 + 0x78) = uVar4;
    }
  }
LAB_0c9c9e08:
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_3 + 2);
  uVar2 = *(undefined1 *)(param_3 + 5);
  *(undefined1 *)(param_1 + 0x7c) = uVar2;
  StringArr(*(undefined4 *)(param_3 + 2),param_1,param_2,*param_3,uVar2,param_4);
  return;
}


