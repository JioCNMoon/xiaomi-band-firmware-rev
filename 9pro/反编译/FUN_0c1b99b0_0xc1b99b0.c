// FUN_0c1b99b0 @ 0xc1b99b0  (thumb)

undefined4 FUN_0c1b99b0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x98);
  if (iVar2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar3 = city_list_destory();
    uVar1 = FUN_0c068350(iVar2,299,0x2c67c05a,param_4,uVar3,param_2 + 8);
  }
  return uVar1;
}


