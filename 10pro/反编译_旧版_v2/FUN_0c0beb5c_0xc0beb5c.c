// FUN_0c0beb5c @ 0xc0beb5c  (FUN_0c3a2658)

void FUN_0c0beb5c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar2 = *(uint *)(param_1 + 0x34);
  if (((*(byte *)(param_1 + 0x44) & 1) != 0) &&
     (uVar5 = uVar2 / *(uint *)(param_1 + 0x40), param_2 < uVar5)) {
    iVar4 = uVar5 * (*(uint *)(param_1 + 0x38) / uVar5);
    uVar3 = *(uint *)(param_1 + 0x38) - iVar4;
    uVar1 = (short)uVar3 - (short)param_2;
    uVar6 = (uint)uVar1;
    if ((short)uVar1 < 1) {
      uVar6 = -(int)(short)uVar1;
    }
    if (uVar5 >> 1 < uVar6) {
      if (param_2 < uVar3) {
        param_2 = param_2 + uVar5;
      }
      else {
        param_2 = param_2 - uVar5;
      }
    }
    param_2 = param_2 + iVar4;
  }
  if (uVar2 <= param_2) {
    param_2 = uVar2 - 1;
  }
  *(uint *)(param_1 + 0x38) = param_2;
  *(uint *)(param_1 + 0x3c) = param_2;
  func_0x0c0be0a0(param_1,param_3,uVar2,param_2,param_4);
  return;
}


