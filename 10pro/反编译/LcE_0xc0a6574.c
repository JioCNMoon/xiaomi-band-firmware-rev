// LcE @ 0xc0a6574  (thumb)

bool LcE(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x20))();
  if (iVar1 == 0) {
    FUN_0c0a9fa0(3,0x2cb3926c,0x142,0x2cce5744,0x2cb392a4);
  }
  else {
    (**(code **)(*param_1 + 0x14))(param_1,iVar1,param_2);
    pcVar3 = (code *)param_1[6];
    uVar2 = FUN_0c0a692c(iVar1);
    (*pcVar3)(uVar2,param_2);
    FUN_0c0a69f0(iVar1);
  }
  return iVar1 != 0;
}


