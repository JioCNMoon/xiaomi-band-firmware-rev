// FUN_0c238ff0 @ 0xc238ff0  (thumb)

undefined4 FUN_0c238ff0(int param_1,int param_2,undefined4 *param_3,int param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 auStack_b0 [36];
  
  puVar3 = auStack_b0;
  if (param_3 != (undefined4 *)0x0) {
    puVar3 = param_3;
  }
  uVar4 = *(undefined4 *)(param_2 + 4);
  if (param_4 == 3) {
    uVar5 = 1;
    uVar6 = 6;
  }
  else if (param_4 == 6) {
    uVar5 = 1;
    uVar6 = 0;
  }
  else {
    uVar5 = 2;
    uVar6 = 0x11;
  }
  *puVar3 = uVar4;
  puVar3[1] = uVar5;
  puVar3[2] = uVar6;
  uVar2 = *(uint *)(param_2 + 0x10);
  if (0x7f < uVar2) {
    uVar2 = 0x80;
  }
  puVar3[3] = uVar2;
  func_0x0c4c8db0(puVar3 + 4,*(undefined4 *)(param_2 + 0x18));
  if (*(int *)(param_1 + 0x18c) == 0) {
    iVar1 = FUN_0c10ad34(uVar4,uVar5,uVar6);
    *param_5 = iVar1;
  }
  else {
    FUN_0c2592d8(param_1,1);
    iVar1 = (**(code **)(param_1 + 0x18c))(*(undefined4 *)(param_1 + 400),0,puVar3);
    *param_5 = iVar1;
    FUN_0c2592d8(param_1,0);
    iVar1 = *param_5;
  }
  if (iVar1 == -1) {
    uVar4 = 7;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


