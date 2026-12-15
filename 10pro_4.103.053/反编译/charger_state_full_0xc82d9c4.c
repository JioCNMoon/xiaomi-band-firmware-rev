// charger_state_full @ 0xc82d9c4  (thumb)

undefined1 charger_state_full(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0x2cc6ebdc;
  }
  else if (param_3 == 0) {
    uVar3 = 0x2cbef4a4;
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
    uVar3 = 0x2ccabcf4;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded21c,uVar3);
  return 0;
}


