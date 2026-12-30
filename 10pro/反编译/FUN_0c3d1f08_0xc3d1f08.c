// FUN_0c3d1f08 @ 0xc3d1f08  (thumb)

void FUN_0c3d1f08(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puVar5 = &uStack_20;
  uVar1 = FUN_0c360e9c(param_1,0x2ccdb8c0,0,3);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  uVar1 = FUN_0c360e9c(param_1,0x2ccdb8c0,1,3);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  uVar1 = FUN_0c360e9c(param_1,0x2ccdb8c0,2,3);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  uVar1 = FUN_0c360e9c(param_1,0x2ccdb8c0,3);
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  uVar1 = FUN_0c360e9c(param_1,0x2ccdb8c0,4,3);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  uVar1 = FUN_0c360e9c(param_1,0x2ccdb8c0,5,3);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  uVar1 = FUN_0c360e9c(param_1,0x2ccdb8c0,6,3);
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  uVar4 = *(undefined4 *)(param_1 + 0x28);
  FUN_0c130d20(6,0x2cb7e214,0x2cb7e208,*(undefined4 *)(param_1 + 0x20),
               *(undefined4 *)(param_1 + 0x24),uVar4,uVar2,uVar3);
  uStack_20 = 0x19;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_1c = 4;
  uVar1 = FUN_0c6d7ae8(puVar5);
  *(undefined4 *)(param_1 + 0xb8) = uVar1;
  FUN_0c130d20(6,0x2cb7e230,0x2cb7e208,uVar1,puVar5);
  if (*(int *)(param_1 + 0xb8) != 0) {
    store_demo(param_1,0x2ccdb8c8,0,0,0);
    return;
  }
  FUN_0c130d20(3,0x2cb7e240,0x2cb7e208,0,puVar5,uVar4,uVar2,uVar3);
  return;
}


