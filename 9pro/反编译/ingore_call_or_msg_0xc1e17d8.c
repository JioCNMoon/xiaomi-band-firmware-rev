// ingore_call_or_msg @ 0xc1e17d8  (thumb)

void ingore_call_or_msg(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_28;
  ushort uStack_24;
  short sStack_22;
  
  func_0x0c1bb38a();
  uVar1 = func_0x0c1c1780(param_2);
  if ((2 < uVar1) && (func_0x0c1d97ec(2,0x2c684532,0x5c,0x2c684c63,0x2c68454e), uVar1 == 3)) {
    func_0x0c1d97ec(2,0x2c684532,0x62,0x2c684c63,0x2c68456b);
    if ((*(byte *)(param_1 + 0x38) & 3) - 1 < 2) {
      func_0x0c1d8498(*(undefined4 *)(param_1 + 0x24));
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 3;
    return;
  }
  func_0x0c1c4020(param_2,&uStack_28);
  if (uVar1 == 0) {
    if ((*(byte *)(param_1 + 0x38) & 3) - 1 < 2) {
      func_0x0c1d8498(*(undefined4 *)(param_1 + 0x24));
    }
    *(int *)(param_1 + 0x24) = param_2;
  }
  else {
    if (((uVar1 - 1 & 0xff) < 2) && (iVar6 = *(int *)(param_1 + 0x24), iVar6 != param_2)) {
      if (1 < (*(byte *)(param_1 + 0x38) & 3) - 1) {
        iVar6 = 0;
      }
      iVar2 = func_0x0c434888(param_2);
      iVar2 = func_0x0c1d78e8(iVar2 + 1);
      if (iVar2 == 0) {
        return;
      }
      func_0x0c0669b4(iVar2,param_2);
      *(int *)(param_1 + 0x24) = iVar2;
      if (iVar6 != 0) {
        func_0x0c1d8498(iVar6);
      }
    }
    if (uVar1 == 2) {
      uVar3 = func_0x0c1ba7f6(param_1,0);
      uVar4 = func_0x0c1ba802(param_1,0);
      uVar5 = func_0x0c1ba810(param_1,0);
      FUN_0c1d9f40(&uStack_24,param_2,uVar3,uVar4,uVar5,0x1fff,0);
      uStack_28 = (int)sStack_22 << 0x15 | (uStack_24 & 0x7ff) << 10 | uStack_28 & 0x3ff;
    }
  }
  *(ushort *)(param_1 + 0x2c) = (ushort)((uStack_28 << 0xb) >> 0x15);
  *(ushort *)(param_1 + 0x2e) = uStack_28._2_2_ >> 5;
  *(ushort *)(param_1 + 0x34) = uStack_28._2_2_ >> 6;
  *(byte *)(param_1 + 0x38) =
       (byte)uVar1 & 3 | (byte)((uStack_28 & 0x1f) << 2) | *(byte *)(param_1 + 0x38) & 0x80;
  *(ushort *)(param_1 + 0x32) = (ushort)((uStack_28 << 0xb) >> 0x16);
  func_0x0c1bb0da(param_1);
  if ((*(short *)(param_1 + 0x30) != 0) || (*(short *)(param_1 + 0x36) != 0x100)) {
    func_0x0c1be980(param_1);
  }
  func_0x0c1bb38a(param_1);
  return;
}


