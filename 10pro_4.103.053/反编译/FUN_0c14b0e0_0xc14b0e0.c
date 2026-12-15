// FUN_0c14b0e0 @ 0xc14b0e0  (thumb)

void FUN_0c14b0e0(undefined1 *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  undefined4 uStack_1c;
  int iStack_18;
  
  FUN_0c17a1e8(&uStack_1c,param_1,0xc);
  FUN_0c17a1f8(param_1,0,0xc);
  if (iStack_18 == 0x5aa521e0) {
    *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) | 8;
  }
  uVar1 = FUN_0c174d68(uStack_1c & 0x1f);
  param_1[1] = uVar1;
  uVar2 = *(ushort *)(param_1 + 2);
  *(ushort *)(param_1 + 6) = uStack_1c._2_2_ >> 5;
  bVar4 = (int)((uStack_1c >> 8) << 0x1f) < 0;
  uVar3 = uVar2 | 2;
  if (bVar4) {
    uVar2 = uVar2 | 0x102;
  }
  *(ushort *)(param_1 + 2) = uVar3;
  *param_1 = 0x19;
  *(ushort *)(param_1 + 4) = (ushort)((uStack_1c << 0xb) >> 0x15);
  if (bVar4) {
    *(ushort *)(param_1 + 2) = uVar2;
  }
  return;
}


