// FUN_0c35d094 @ 0xc35d094  (thumb)

undefined4 FUN_0c35d094(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((uint)param_1[2] < (uint)(param_3 + param_1[1])) && (iVar2 = FUN_0c35d044(), iVar2 != 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    func_0x0c4349f0(*param_1 + param_1[1],param_2,param_3,param_1[1],param_4);
    uVar1 = 0;
    param_1[1] = param_1[1] + param_3;
  }
  return uVar1;
}


