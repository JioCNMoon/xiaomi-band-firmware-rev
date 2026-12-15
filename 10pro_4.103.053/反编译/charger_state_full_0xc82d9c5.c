// charger_state_full @ 0xc82d9c5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 charger_state_full(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = _DAT_0c82da34;
  }
  else if (param_3 == 0) {
    uVar3 = _DAT_0c82da30;
  }
  else {
    puVar1 = (undefined1 *)func_0x0c597308(param_3);
    if (puVar1 != (undefined1 *)0x0) {
      if (param_2 != 0) {
        iVar2 = 0;
        do {
          puVar1 = (undefined1 *)func_0x0c597628(param_3);
          iVar2 = iVar2 + 1;
          if (puVar1 == (undefined1 *)0x0) goto LAB_0c82d9f4;
        } while (param_2 != iVar2);
      }
      return *puVar1;
    }
LAB_0c82d9f4:
    uVar3 = _DAT_0c82da20;
  }
  func_0x0ca4ef40(3,0,_DAT_0c82da2c,_DAT_0c82da28,_DAT_0c82da24,uVar3);
  return 0;
}


