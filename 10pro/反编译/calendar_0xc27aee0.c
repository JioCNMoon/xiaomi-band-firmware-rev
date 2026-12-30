// calendar @ 0xc27aee0  (thumb)

void calendar(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == (char *)0x0) {
    return;
  }
  if ((*param_2 == '-') && (param_2[1] == '\0')) {
    uRam20103a50 = FUN_0c12bc8c(1);
  }
  else {
    iVar1 = aKz(param_2,0x2ccba568);
    if (iVar1 == 0) {
      FUN_0c2747fc(param_1,0x2cb4ca24,param_2);
      return;
    }
    FUN_0c12aea0();
    uVar2 = FUN_0c12bc8c(2);
    iVar1 = FUN_0c12ae04(param_2,0x2ccba568,uVar2);
    if (iVar1 != 0) {
      uRam20103a50 = FUN_0c12bc8c(2);
      return;
    }
  }
  return;
}


