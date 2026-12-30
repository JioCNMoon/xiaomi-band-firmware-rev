// FUN_0c333448 @ 0xc333448  (thumb)

void FUN_0c333448(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  
  *(undefined2 *)(param_1 + 0xe) = 0;
  if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x15) < 0) {
    FUN_0c30ea04(*piRam200d5140 + 0x28,param_1,param_3,piRam200d5140,param_4);
    *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xfbff;
  }
  uVar1 = *(ushort *)(param_1 + 0xc);
  *(ushort *)(param_1 + 0xc) = uVar1 & 0xeffc;
  if ((uVar1 & 0x100) == 0) {
    *(uint *)(*piRam200d5140 + (*(byte *)(param_1 + 8) + 2) * 4) = uVar1 & 0x100;
    FUN_0c070790(param_1 + -4);
  }
  return;
}


