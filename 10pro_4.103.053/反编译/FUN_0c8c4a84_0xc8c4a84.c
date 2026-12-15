// FUN_0c8c4a84 @ 0xc8c4a84  (thumb)

void FUN_0c8c4a84(int param_1,int param_2,undefined2 *param_3,uint param_4)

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
      if (param_4 != 0) goto LAB_0c8c4bba;
    }
    else {
      if ((*(uint *)(param_2 + 0x30) & 0xf000000) != 0x2000000) goto LAB_0c8c4c10;
      if (param_4 != 0) goto LAB_0c8c4bbc;
      param_4 = 1;
    }
  }
  else {
    if ((*(uint *)(param_2 + 0x14) & 0xf000000) != 0x2000000) {
      FUN_0ca4ef40(3,0,0x2ccc9f48,0x2cc66bd0,0x2cdfe7a4);
      return;
    }
    bVar1 = *(byte *)(param_2 + 0x18);
    if ((bVar1 & 2) == 0) {
      if (param_4 != 0) {
LAB_0c8c4bba:
        param_4 = bVar1 & 2;
        goto LAB_0c8c4bbc;
      }
    }
    else {
      if ((*(uint *)(param_2 + 0x30) & 0xf000000) != 0x2000000) {
LAB_0c8c4c10:
        FUN_0ca4ef40(3,0,0x2ccc9f6c,0x2cc66bd0,0x2cdfe7a4);
        return;
      }
      if (param_4 != 0) goto LAB_0c8c4bbc;
      param_4 = 1;
    }
    iVar3 = FUN_0c8d23c8(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80));
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc9f94,0x2cc66bd0,0x2cdfe794);
      goto LAB_0c8c4bbc;
    }
    *(int *)(param_1 + 0x44) = iVar3;
    uVar4 = func_0x0c5965a8(param_1);
    *(undefined4 *)(param_1 + 0x40) = uVar4;
    func_0x0c5963e8(uVar4,*(undefined4 *)(iVar3 + 0x10));
    func_0x0c596f88(*(undefined4 *)(param_1 + 0x40),1);
  }
  uVar4 = FUN_0c88090c(param_1);
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  iVar3 = FUN_0c8d23c8(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80),
                       *(undefined4 *)(param_2 + 0x10));
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc9fb0,0x2cc66bd0,0x2cdfe794);
  }
  else {
    *(int *)(param_1 + 0x3c) = iVar3;
    func_0x0c5963e8(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(iVar3 + 0x10));
    iStack_2c = *(short *)(param_2 + 0x28) + -900;
    iStack_28 = *(short *)(param_2 + 0x2a) + iStack_2c;
    iStack_3c = (int)*(short *)(param_2 + 0x24);
    bStack_24 = (byte)(((uint)*(byte *)(param_2 + 0x18) << 0x1f) >> 0x1f);
    iStack_30 = (int)*(short *)(param_2 + 0x2e);
    iStack_34 = (int)*(short *)(param_2 + 0x2c);
    iStack_38 = (int)*(short *)(param_2 + 0x26);
    FUN_0c88093c(*(undefined4 *)(param_1 + 0x38),&iStack_3c);
    *(undefined1 *)(param_1 + 0x7c) = 1;
    if (param_4 != 0) {
      uVar4 = func_0x0c5965a8(param_1);
      *(undefined4 *)(param_1 + 0x48) = uVar4;
      iVar3 = FUN_0c8d23c8(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80),
                           *(undefined4 *)(param_2 + 0x30));
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc9fcc,0x2cc66bd0,0x2cdfe794);
        goto LAB_0c8c4bbc;
      }
      *(int *)(param_1 + 0x68) = iVar3;
      func_0x0c5963e8(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(iVar3 + 0x10));
      func_0x0c596f88(*(undefined4 *)(param_1 + 0x48),1);
      iVar5 = (int)*(short *)(param_2 + 0x24) -
              (uint)(*(ushort *)(*(int *)(param_1 + 0x68) + 0xc) >> 1);
      iVar3 = ((int)*(short *)(param_2 + 0x26) - (int)*(short *)(param_2 + 0x34)) -
              (uint)(*(ushort *)(*(int *)(param_1 + 0x68) + 0xe) >> 1);
      func_0x0c595e38(*(undefined4 *)(param_1 + 0x48),iVar5,iVar3);
      func_0x0c596d50(*(undefined4 *)(param_1 + 0x48),*(short *)(param_2 + 0x24) - iVar5,
                      *(short *)(param_2 + 0x26) - iVar3);
    }
    if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1d) < 0) {
      FUN_0c8b8450(*(undefined4 *)(param_1 + 0x90),*(uint *)(param_2 + 0x1c) & 0xffff,param_1,
                   0xc8c47f1,0,0);
    }
    else {
      uVar4 = FUN_0c8b91a4();
      *(undefined4 *)(param_1 + 0x70) = uVar4;
    }
    if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1c) < 0) {
      FUN_0c8b8450(*(undefined4 *)(param_1 + 0x90),*(uint *)(param_2 + 0x20) & 0xffff,param_1,
                   0xc8c45d9,0,0);
    }
    else {
      uVar4 = FUN_0c8b91a4();
      *(undefined4 *)(param_1 + 0x78) = uVar4;
    }
  }
LAB_0c8c4bbc:
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_3 + 2);
  uVar2 = *(undefined1 *)(param_3 + 5);
  *(undefined1 *)(param_1 + 0x7c) = uVar2;
  FUN_0c8c4304(*(undefined4 *)(param_3 + 2),param_1,param_2,*param_3,uVar2,param_4);
  return;
}


