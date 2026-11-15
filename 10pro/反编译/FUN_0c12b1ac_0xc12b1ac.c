// FUN_0c12b1ac @ 0xc12b1ac  (FUN_0c3a2658)

undefined4
FUN_0c12b1ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  longlong lVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = param_3;
  uStack_14 = param_4;
  if (param_1 == 0) {
    puVar3 = (undefined4 *)func_0x0c1245bc();
    *puVar3 = 9;
  }
  else {
    func_0x0c12bc68();
    iVar1 = func_0x0c12b80c(param_1);
    if ((-1 < iVar1) && (iVar1 = func_0x0c12b874(param_1), -1 < iVar1)) {
      func_0x0c12bc74(param_1);
      *(undefined1 *)(param_1 + 0x7f) = 0;
      if (*(code **)(param_1 + 0x20) == (code *)0x0) {
        lVar4 = func_0x0c110524(*(undefined4 *)(param_1 + 0x28),extraout_r1,uStack_18,uStack_14,
                                param_5);
        if (lVar4 == -1) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = 0;
        }
        return uVar2;
      }
      lVar4 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),&uStack_18,param_5);
      if (lVar4 != -1) {
        return 0;
      }
      return 0xffffffff;
    }
    func_0x0c12bc74(param_1);
  }
  return 0xffffffff;
}


