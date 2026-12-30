// FUN_0c426d96 @ 0xc426d96  (thumb)

void FUN_0c426d96(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  
  if (param_2 == 0) {
    uVar3 = *(ushort *)(param_1 + 0x50) | 1;
  }
  else {
    if (param_2 != 1) goto LAB_0c426da8;
    uVar3 = *(ushort *)(param_1 + 0x50) | 2;
  }
  *(ushort *)(param_1 + 0x50) = uVar3;
LAB_0c426da8:
  if ((((*(ushort *)(param_1 + 0x50) & 3) == 3) &&
      ((int)((uint)*(byte *)(param_1 + 0x56) << 0x19) < 0)) &&
     ((int)((uint)*(byte *)(param_1 + 0x5a) << 0x1e) < 0)) {
    bVar1 = *(byte *)(param_1 + 0x4e);
    FUN_0c3155fa(param_1,param_1 + 0x38,0x41);
    bVar2 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      FUN_0c30fe54(5,param_1,bVar2,bVar2,bVar2,bVar2);
    }
  }
  return;
}


