// FUN_0c1e5260 @ 0xc1e5260  (thumb)

void FUN_0c1e5260(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar1 = *(ushort *)(param_1 + 0x24);
  uVar3 = (uint)*(byte *)(param_1 + 0x2a) << 0x1f;
  if (((int)uVar3 < 0) && (uVar3 = uVar1 / 7, param_2 < uVar3)) {
    uVar5 = (short)(*(ushort *)(param_1 + 0x26) / uVar3) * (short)uVar3;
    uVar2 = *(ushort *)(param_1 + 0x26) - uVar5;
    uVar4 = (int)(short)uVar2 - param_2;
    if ((int)uVar4 < 0) {
      uVar4 = -uVar4;
    }
    if (uVar3 >> 1 < uVar4) {
      if (param_2 < uVar2) {
        param_2 = param_2 + uVar3;
      }
      else {
        param_2 = param_2 - uVar3;
      }
    }
    param_2 = uVar5 + param_2 & 0xffff;
  }
  if (uVar1 <= param_2) {
    param_2 = (uint)(ushort)(uVar1 - 1);
  }
  *(short *)(param_1 + 0x26) = (short)param_2;
  *(short *)(param_1 + 0x28) = (short)param_2;
  FUN_0c1e5148(param_1,param_3,uVar3,param_2,param_4);
  return;
}


