// FUN_0c81e0cc @ 0xc81e0cc  (thumb)

undefined4 FUN_0c81e0cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c7d6a38(*(undefined4 *)(param_1 + 0x10),param_2,
                       *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x10),
                       *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x14),0x2cc9d6e0);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar1 = FUN_0c845e3c(*(undefined4 *)(param_1 + 0x10),param_2,(int)uVar3,uVar2,param_3,param_4);
  FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x10),uVar1,(int)uVar3,uVar2);
  return uVar1;
}


