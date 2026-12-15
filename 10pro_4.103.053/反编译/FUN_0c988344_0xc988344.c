// FUN_0c988344 @ 0xc988344  (thumb)

undefined4 FUN_0c988344(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x31c;
  iVar1 = FUN_0c279ae4(iVar3,0,param_3,param_4,param_4);
  if (iVar1 == 0) {
    FUN_0c27ea2c(param_1 + 0x32c);
    FUN_0c279b38(iVar3);
    FUN_0c279b00(iVar3);
    *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
    uVar2 = 0;
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccf082c,iVar1);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


