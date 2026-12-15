// sih6889_load_config @ 0xc8e3db9  (thumb)

undefined4 sih6889_load_config(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = func_0x0c8e076c();
  iVar2 = func_0x0c19d920(param_1,2);
  if (iVar2 == 0) {
    iVar2 = func_0x0c19d8b0(param_1,2);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = func_0x0c19dd60(param_1,2,0);
    }
  }
  else {
    uVar3 = func_0x0c19df0c(param_1,2);
  }
  uVar4 = func_0x0c19dd60(param_1,3,0);
  uVar1 = func_0x0c595ba0(uVar1,uVar3,uVar4);
  iVar2 = func_0x0c8e3600(param_1,uVar1);
  *(undefined1 *)(iVar2 + 4) = 1;
  return 1;
}


