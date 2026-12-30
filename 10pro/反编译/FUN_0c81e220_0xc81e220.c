// FUN_0c81e220 @ 0xc81e220  (thumb)

undefined4 FUN_0c81e220(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = FUN_0c7d6a38(*(undefined4 *)(param_2 + 0x10),param_2,
                       *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x10),
                       *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x14),0x2cc9d6e0);
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar4 = FUN_0c7d6a38(*(undefined4 *)(param_2 + 0x10),uVar1,(int)uVar3,uVar1,0x2cc1ed0c);
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  FUN_0c7d63f8(*(undefined4 *)(param_2 + 0x10),uVar2,(int)uVar3,uVar1);
  FUN_0c7fee04(param_1,*(undefined4 *)(param_2 + 0x10),
               *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x10),
               *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x14),uVar4,param_4);
  FUN_0c7d63f8(*(undefined4 *)(param_2 + 0x10),extraout_r1,(int)uVar4,uVar2);
  return param_1;
}


