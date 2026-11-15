/* page_manual_check_on_destory @ 0xc2fc978 */

int page_manual_check_on_destory(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 != 0) {
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_30 = param_2;
    iVar1 = func_0x0c7591f4(param_1,&uStack_30);
    if (iVar1 != 0) {
      iVar2 = func_0x0c3042f8(3);
      if (iVar2 != 0) {
        func_0x0c130d74(3,uRam0c2fc9c8,uRam0c2fc9c4,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  return 7;
}

