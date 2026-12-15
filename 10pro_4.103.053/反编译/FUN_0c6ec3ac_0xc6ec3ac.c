// FUN_0c6ec3ac @ 0xc6ec3ac  (thumb)

int FUN_0c6ec3ac(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 != 0) {
    if (param_1 == 0) {
      param_1 = func_0x0c596910(0xc);
      if (param_1 == 0) {
        return 0;
      }
      func_0x0c597580(param_1,0x70);
    }
    for (iVar1 = func_0x0c597308(param_2); iVar1 != 0; iVar1 = func_0x0c597628(param_2,iVar1)) {
      uVar2 = func_0x0c5971d0(param_1);
      func_0x0c595e00(uVar2,0,0x70);
      FUN_0c8a2228(uVar2,iVar1);
      iVar3 = FUN_0c6ec224();
      (**(code **)(iVar3 + 0xc))(uVar2);
    }
  }
  return param_1;
}


