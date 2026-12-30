// FUN_0c96a668 @ 0xc96a668  (thumb)

undefined4 FUN_0c96a668(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_14 [4];
  
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0c8cb8d4(param_1,0,1);
    func_0x0ca00540(*(undefined4 *)(param_1 + 0x14),0x10);
    auStack_14[0] = 0;
    uVar1 = func_0x0ca008d8(*(undefined4 *)(param_1 + 0x14),auStack_14);
    *(undefined4 *)(param_1 + 0x25c) = uVar1;
    func_0x0ca000c0(uVar1,0x4000);
    func_0x0ca00540(*(undefined4 *)(param_1 + 0x25c),0x10);
    func_0x0ca00a58(*(undefined4 *)(param_1 + 0x25c),0x20000064);
    func_0x0ca000e8(*(undefined4 *)(param_1 + 0x25c),7,0,0);
    func_0x0ca00fb0(*(undefined4 *)(param_1 + 0x25c),1);
    func_0x0ca01308(*(undefined4 *)(param_1 + 0x25c),0);
    func_0x0ca00270(*(undefined4 *)(param_1 + 0x25c),2);
    iVar2 = FUN_0c689664(0x3c);
    if (iVar2 != 0) {
      FUN_0c86ef54(iVar2,param_1);
    }
    *(int *)(param_1 + 0x268) = iVar2;
    func_0x0ca00e90(*(undefined4 *)(param_1 + 0x25c),iVar2 + 0x24,0);
    uVar1 = func_0x0ca00df0(*(undefined4 *)(param_1 + 0x25c));
    iVar2 = *(int *)(param_1 + 0x268);
    *(undefined4 *)(param_1 + 0x260) = uVar1;
    if ((int)((uint)*(byte *)(iVar2 + 0x30) << 0x1f) < 0) {
      iVar2 = *(int *)(iVar2 + 0x38);
    }
    else {
      iVar2 = iVar2 + 0x31;
    }
    func_0x0ca012a0(uVar1,iVar2);
    uVar1 = FUN_0c8c91e4(param_1);
    return uVar1;
  }
  return 3;
}


