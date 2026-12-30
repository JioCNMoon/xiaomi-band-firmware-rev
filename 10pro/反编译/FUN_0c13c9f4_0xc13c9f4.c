// FUN_0c13c9f4 @ 0xc13c9f4  (thumb)

uint FUN_0c13c9f4(int param_1,code *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  bVar1 = *(byte *)(param_1 + 0x19);
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  uVar2 = FUN_0c13ca80(param_1,0);
  if (uVar2 != 0) {
    return uVar2;
  }
  uVar2 = FUN_0c1361f0(*(undefined4 *)(param_1 + 0x2c),uVar3,*(undefined2 *)(param_1 + 0x38),
                       -(uint)bVar1,0);
  if (*(ushort *)(param_1 + 0x38) == uVar2) {
    *(uint *)(param_1 + 0x30) =
         *(int *)(param_1 + 0x2c) +
         ((*(byte *)(*(int *)(param_1 + 0x2c) + 5) + 0xc) - (uint)*(byte *)(param_1 + 0x19));
    uVar2 = (*param_2)(param_1);
    if ((((*(int *)(param_1 + 0x2c) != 0) && (param_3 != 0)) && (uVar2 == 0)) &&
       (*(short *)(param_1 + 0x38) != 0)) {
      FUN_0c136208(uVar3,*(int *)(param_1 + 0x2c),*(short *)(param_1 + 0x38),-(uint)bVar1);
    }
  }
  FUN_0c13cae0(param_1);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  return uVar2;
}


