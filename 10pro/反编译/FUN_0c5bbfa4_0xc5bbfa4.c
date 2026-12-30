// FUN_0c5bbfa4 @ 0xc5bbfa4  (thumb)

void FUN_0c5bbfa4(int param_1,undefined4 *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 uStack_2d;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  if (param_1 == 8) {
    if (param_3 != 0) {
      param_2[9] = 0x5e;
      return;
    }
    FUN_0c5bbf2c(*param_2,param_2 + 9);
  }
  else if (param_1 == 5) {
    if (param_3 != 0) {
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0c5b05cc(param_3,&uStack_2c);
      puVar4 = &uStack_2d;
      do {
        puVar4 = puVar4 + 1;
        uVar1 = FUN_0c12432c(*puVar4);
        *puVar4 = uVar1;
      } while (puVar4 != (undefined1 *)((int)&uStack_1c + 3));
      iVar2 = func_0x0c4c9518(&uStack_2c,0x2cbef700);
      if (iVar2 == 0) {
        uVar3 = 0x5b;
      }
      else {
        iVar2 = func_0x0c4c9518(&uStack_2c,0x2cbef708);
        if (iVar2 == 0) {
          uVar3 = 0x5c;
        }
        else {
          uVar3 = 0x5d;
        }
      }
      goto LAB_0c5bc012;
    }
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd40278,0x2cb5e2e0);
  }
  else if (param_1 == 7) {
    uVar3 = 0x62;
LAB_0c5bc012:
    param_2[9] = uVar3;
    return;
  }
  return;
}


