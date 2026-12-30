// FUN_0c3633b4 @ 0xc3633b4  (thumb)

void FUN_0c3633b4(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 == (int *)0x0) {
    uVar3 = 0x7f;
    uVar2 = 0x2c711061;
  }
  else {
    if (param_2 != 0x9e) {
      FUN_0c35e5e0(3,0x2c7110fc,0x2c71104c,0x8e,param_2);
      return;
    }
    iVar1 = (**(code **)(*param_1 + 0x28))();
    if (iVar1 != 0) {
      FUN_0c36e0ac(iVar1,0x2c7110ac);
      return;
    }
    uVar3 = 0x8a;
    uVar2 = 0x2c7110b9;
  }
  FUN_0c35e5e0(2,uVar2,0x2c71104c,uVar3);
  return;
}


