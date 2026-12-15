// FUN_0c4f0084 @ 0xc4f0084  (thumb)

undefined4 FUN_0c4f0084(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c4c16a4(*(undefined4 *)(param_1 + 0x10),param_2,
                       *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x10),
                       *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x14),0x2cc24240);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar1 = FUN_0c51aed8(*(undefined4 *)(param_1 + 0x10),param_2,(int)uVar3,uVar2,param_3,param_4);
  FUN_0c4c1044(*(undefined4 *)(param_1 + 0x10),uVar1,(int)uVar3,uVar2);
  return uVar1;
}


