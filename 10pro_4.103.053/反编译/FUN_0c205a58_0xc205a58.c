// FUN_0c205a58 @ 0xc205a58  (thumb)

undefined4 FUN_0c205a58(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uStack_44;
  undefined4 auStack_40 [9];
  
  uVar3 = param_3[param_2 + 0x3fffffff];
  iVar1 = FUN_0c2080e8(param_1,uVar3,auStack_40,8);
  if (iVar1 < 1) {
    (**(code **)(param_1 + 0x18))(param_1,0x2cd806d4,*param_3,0x2cbc0f80,uVar3);
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = 0;
    puVar4 = &uStack_44;
    do {
      puVar4 = puVar4 + 1;
      iVar2 = iVar2 + 1;
      (**(code **)(param_1 + 0x1c))(param_1,0x2cc05e70,*puVar4);
    } while (iVar1 != iVar2);
    (**(code **)(param_1 + 0x1c))(param_1,0x2cd03408);
    uVar3 = 0;
  }
  return uVar3;
}


