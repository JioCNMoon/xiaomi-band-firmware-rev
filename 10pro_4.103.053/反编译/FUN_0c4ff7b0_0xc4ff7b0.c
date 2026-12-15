// FUN_0c4ff7b0 @ 0xc4ff7b0  (thumb)

undefined8 FUN_0c4ff7b0(int param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c4c1728(*(undefined4 *)(param_1 + 4),uRam20103f4c);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  FUN_0c4c05b0(*(undefined4 *)(param_1 + 4),uVar1,*(undefined4 *)(*(int *)(param_1 + 8) + 0x20),
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x24));
  FUN_0c4c16b4(*(undefined4 *)(param_1 + 4),7,(int)uVar2,uVar1,0x2cc24240);
  return uVar2;
}


