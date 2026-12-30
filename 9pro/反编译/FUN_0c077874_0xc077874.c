// FUN_0c077874 @ 0xc077874  (thumb)

void FUN_0c077874(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 8))(param_1 + 8);
  iVar2 = FUN_0c07762c(param_3,param_4,iVar1,iVar1 + 0xa8,param_6,param_5,0);
  if (iVar2 - iVar1 < 0x9d) {
    *param_2 = ((iVar2 - iVar1 >> 2) * -0x55555555) % 7;
  }
  return;
}


