// FUN_0ca20a68 @ 0xca20a68  (thumb)

undefined4 FUN_0ca20a68(int param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar2 = *param_2 + param_2[2];
    if (param_2[2] != 0) {
      uVar2 = uVar2 - 1;
    }
    uVar2 = uVar2 / *(ushort *)(param_1 + 10);
    param_2[1] = uVar2;
    uVar1 = *(ushort *)(param_1 + 10);
    param_2[3] = 0xffffffff;
    uVar2 = (1 - *param_2 / (uint)uVar1) + uVar2;
    if (7 < uVar2) {
      uVar2 = 8;
    }
    param_2[4] = uVar2;
    uVar2 = FUN_0ca57fd4(uVar2 * *(ushort *)(param_1 + 10));
    param_2[5] = uVar2;
    if (uVar2 == 0) {
      return 0xfffffff4;
    }
  }
  else {
    param_2[3] = 0;
    uVar2 = *(uint *)(param_1 + 0x30);
    param_2[4] = 1;
    param_2[5] = uVar2;
  }
  return 0;
}


