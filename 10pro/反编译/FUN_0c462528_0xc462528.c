// FUN_0c462528 @ 0xc462528  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c462528(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_1 == 0) {
    uVar1 = 0x2ccb8f54;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      if (*(char *)(param_1 + 0x52) != '\0') {
        param_2 = (undefined4 *)*param_2;
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_24 = 0;
        if (param_2 != (undefined4 *)0x0) {
          uVar1 = *param_2;
          param_2 = (undefined4 *)param_2[1];
          FUN_0c12bd34(uVar1,&uStack_24,10);
        }
        iVar2 = 0;
        uStack_18 = *(undefined4 *)(param_1 + 0xc);
        uStack_c = 0;
        uStack_8 = 0;
        uStack_4 = 0;
        puStack_14 = param_2;
        puStack_10 = &uStack_24;
        if (param_3 == 0x48) {
          uVar1 = *(undefined4 *)(param_1 + 0x2c);
        }
        else {
          uVar1 = FUN_0c131664(0);
          iVar2 = FUN_0c131664(0);
          iVar2 = iVar2 - *(int *)(param_1 + 0x2c);
        }
        FUN_0c9e44d8(param_3,6,uVar1,0,iVar2,&uStack_18,6);
      }
      return;
    }
    uVar1 = 0x2cb47da8;
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,_FUN_0c4625c8,uVar1);
  return;
}


