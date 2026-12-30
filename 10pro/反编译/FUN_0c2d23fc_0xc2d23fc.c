// FUN_0c2d23fc @ 0xc2d23fc  (thumb)

undefined4 FUN_0c2d23fc(int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *param_1;
  uVar1 = (**(code **)(iVar4 + 0x48))(param_2,param_3);
  iVar3 = *(int *)(*(int *)(iVar4 + 0x58) + (*(int *)(iVar4 + 0x54) - 1U & uVar1) * 4);
  while( true ) {
    if (iVar3 == 0) {
      param_1[1] = 0;
      return 0xfffffffa;
    }
    if (((uVar1 == *(uint *)(iVar3 + 4)) && (param_3 == *(int *)(iVar3 + 0xc))) &&
       (iVar2 = (**(code **)(iVar4 + 0x4c))(*(undefined4 *)(iVar3 + 8),param_2,param_3), iVar2 == 0)
       ) break;
    iVar3 = *(int *)(iVar3 + 0x20);
  }
  param_1[1] = iVar3;
  return 0;
}


