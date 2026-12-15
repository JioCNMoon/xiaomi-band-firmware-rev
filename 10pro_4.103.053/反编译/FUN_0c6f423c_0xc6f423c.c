// FUN_0c6f423c @ 0xc6f423c  (thumb)

int FUN_0c6f423c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (piRam20109ae8 != (int *)0x0) {
    if (*(int *)((int)piRam20109ae8 + 8) != 0) {
      return *(int *)((int)piRam20109ae8 + 8);
    }
    FUN_0ca4ef40(6,0,0x2cc770e8,0x2cc0608c,0x2cdd4bac,piRam20109ae8);
    FUN_0c6f180c();
  }
  piRam20109ae8 = (int *)func_0x0c596910(0x44);
  if (piRam20109ae8 == (int *)0x0) {
    return 0;
  }
  iVar2 = func_0x0c597298(param_1);
  func_0x0c5964a8(iVar2,0xc6f3f0d);
  func_0x0c595e50(iVar2,0xc6f3f0d,0,param_1);
  piVar1 = piRam20109ae8;
  piRam20109ae8[3] = iVar2;
  FUN_0ca4ef40(6,0,0x2cc7712c,0x2cc0608c,0x2cdd4bac,param_1,iVar2,piVar1);
  piVar1 = piRam20109ae8;
  iVar2 = FUN_0c89e6c8(param_1);
  piVar1[2] = iVar2;
  func_0x0c595e50(param_1,0xc6f1a31,0x27,0);
  func_0x0c595e50(piRam20109ae8[2],0xc6f1a31,0x27,0);
  piVar1 = piRam20109ae8;
  iVar2 = FUN_0c6efac8();
  piVar3 = piRam20109ae8;
  *piVar1 = iVar2;
  iVar2 = *piVar3;
  if (iVar2 != 0) {
    (**(code **)(iVar2 + 0x40))(iVar2,1);
    (**(code **)(*piRam20109ae8 + 0xc))(*piRam20109ae8,0xc6f2355,param_1,0);
    FUN_0c6f78d4(*piRam20109ae8,piRam20109ae8[2]);
    piVar3 = piRam20109ae8;
  }
  if (piVar3[5] != 0) {
    func_0x0c596ec8();
    piVar3 = piRam20109ae8;
    piRam20109ae8[5] = 0;
  }
  iVar2 = func_0x0c596ed8(0xc6f2141,60000,0);
  piVar1 = piRam20109ae8;
  piVar3[5] = iVar2;
  func_0x0c595ea0(piVar1[5]);
  piVar1 = piRam20109ae8;
  iVar2 = func_0x0c596ed8(0xc6f1c09,5000,0);
  piVar3 = piRam20109ae8;
  piVar1[10] = iVar2;
  func_0x0c595ea0(piVar3[10]);
  FUN_0c6f1e64(piRam20109ae8[2]);
  return piRam20109ae8[2];
}


