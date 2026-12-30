// FUN_0c14e8ba @ 0xc14e8ba  (thumb)

undefined8 FUN_0c14e8ba(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c14e8a0(param_1,param_3,1,param_4,param_4);
  if (iVar1 == 0) {
    uVar2 = 6;
  }
  else {
    func_0x0c4349f0(iVar1 + 0x10,param_2,param_3 << 1);
    uVar2 = 0xfffffff9;
  }
  return CONCAT44(uVar2,iVar1);
}


