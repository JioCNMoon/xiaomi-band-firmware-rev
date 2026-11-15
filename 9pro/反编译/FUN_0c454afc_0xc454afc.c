//  @ 0xc454afc  (thumb)

int FUN_0c454afc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar1 = func_0x0c2feef0(param_1,&uStack_40);
  if (iVar1 == 0) {
    uStack_30 = 0x10;
    puStack_2c = &uStack_3c;
    uStack_28 = 1;
    uStack_3c = param_2;
    uStack_38 = param_3;
    uStack_34 = param_4;
    iStack_24 = iVar1;
    iStack_20 = iVar1;
    iStack_1c = iVar1;
    iVar1 = func_0x0c2f0840(uStack_40,&uStack_34,0);
  }
  if (iVar1 < 0) {
    piVar2 = (int *)func_0x0c064120();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


