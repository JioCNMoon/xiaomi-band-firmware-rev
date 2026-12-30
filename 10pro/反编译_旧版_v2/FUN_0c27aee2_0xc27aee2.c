// FUN_0c27aee2 @ 0xc27aee2  (FUN_0c3a2658)

void FUN_0c27aee2(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*param_2 == '-') && (param_2[1] == '\0')) {
    uRam20103a50 = env(1);
  }
  else {
    iVar1 = aKz(param_2,0x2ccba568);
    if (iVar1 == 0) {
      func_0x0c2747fc(param_1,0x2cb4ca24,param_2);
      return;
    }
    func_0x0c12aea0();
    uVar2 = env(2);
    iVar1 = func_0x0c12ae04(param_2,0x2ccba568,uVar2);
    if (iVar1 != 0) {
      uRam20103a50 = env(2);
      return;
    }
  }
  return;
}


