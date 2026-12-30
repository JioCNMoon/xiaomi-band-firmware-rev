// FUN_0c4c4dfe @ 0xc4c4dfe  (thumb)

void FUN_0c4c4dfe(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c12a8bc(param_2,0x14,0x2cb75ab0,param_1);
  uVar1 = uRam2cd27678;
  uVar3 = uRam2cd27674;
  uVar2 = FUN_0c125c54(uRam2cd27674,uRam2cd27678,param_1);
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  uVar3 = FUN_0c125c54(uVar3,uVar1,param_1);
  *(undefined4 *)(param_2 + 0x18) = uVar3;
  return;
}


