// FUN_0c0b9d18 @ 0xc0b9d18  (thumb)

void FUN_0c0b9d18(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  ushort uVar2;
  
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(byte *)(param_2 + 0x60) = *(byte *)(param_2 + 0x60) & 0x80 | 3;
  uVar1 = FUN_0c077b80(param_2);
  *(undefined4 *)(param_2 + 0x44) = uVar1;
  uVar1 = FUN_0c077b94(param_2);
  uVar2 = *(ushort *)(param_2 + 0x60) & 0xf07f | 0x980;
  *(undefined4 *)(param_2 + 0x48) = uVar1;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0x100;
  *(undefined4 *)(param_2 + 0x58) = 0x20000032;
  *(undefined4 *)(param_2 + 0x5c) = 0x20000032;
  *(undefined4 *)(param_2 + 0x54) = 0x100;
  *(ushort *)(param_2 + 0x60) = uVar2;
  FUN_0c0760c4(param_2,2,0x20000032,uVar2,param_4);
  FUN_0c076018(param_2,0x10000);
  return;
}


