// Hold_Mode @ 0xc38e7b0  (FUN_0c3a2658)

void Hold_Mode(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = *(undefined4 *)(param_2 + 8);
  uStack_14 = *(undefined4 *)(param_2 + 0xc);
  func_0x0c36741c(param_1 + 0x68,&uStack_18,8);
  iVar2 = *(int *)(param_1 + 0x61c) + 1;
  iVar1 = *(int *)(param_1 + 0xd4) + 1;
  *(int *)(param_1 + 0x61c) = iVar2;
  *(int *)(param_1 + 0xd4) = iVar1;
  uVar3 = func_0x0c67ddfc(*(undefined4 *)(param_2 + 0xc));
  uVar4 = func_0x0c67ddfc(*(undefined4 *)(param_2 + 8));
  func_0x0c130d20(6,0x2cb76044,0x2cb71b50,0x2cc03adc,uVar4,uVar3,iVar2,iVar1);
  return;
}


