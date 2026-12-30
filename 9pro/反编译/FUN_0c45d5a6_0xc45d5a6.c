// FUN_0c45d5a6 @ 0xc45d5a6  (thumb)

void FUN_0c45d5a6(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_2 + 1;
  iVar1 = FUN_0c35d044(param_1,uVar2);
  if (iVar1 == 0) {
    func_0x0c4349f0(*param_1 + param_2,param_3,1);
    if ((uint)param_1[1] < uVar2) {
      param_1[1] = uVar2;
    }
  }
  return;
}


