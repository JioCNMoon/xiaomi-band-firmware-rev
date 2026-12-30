// FUN_0c6f94cc @ 0xc6f94cc  (thumb)

void FUN_0c6f94cc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  
  auStack_2c[0] = 0;
  uVar1 = FUN_0c6f9194(*(undefined4 *)(param_1 + 0x70),&uStack_38);
  uVar2 = FUN_0c6f9194(*(undefined4 *)(param_1 + 0x70),&uStack_34);
  uVar3 = FUN_0c6f9194(*(undefined4 *)(param_1 + 0x70),&uStack_30);
  uVar4 = FUN_0c6f9194(*(undefined4 *)(param_1 + 0x70),auStack_2c);
  FUN_0c6fe520(uVar1,uVar2,uVar3,param_4,param_3 + 0x20);
  FUN_0c6f94b4(uVar4,uVar3,uVar3,param_4);
  FUN_0c6f94b4(param_2,param_3,uVar4,param_4);
  FUN_0c6f94b4(uVar4,uVar4,uVar3,param_4);
  FUN_0c6f94b4(param_2 + 0x10,param_3 + 0x10,uVar4,param_4);
  FUN_0c6f91c8(*(undefined4 *)(param_1 + 0x70),uStack_38);
  FUN_0c6f91c8(*(undefined4 *)(param_1 + 0x70),uStack_34);
  FUN_0c6f91c8(*(undefined4 *)(param_1 + 0x70),uStack_30);
  FUN_0c6f91c8(*(undefined4 *)(param_1 + 0x70),auStack_2c[0]);
  return;
}


