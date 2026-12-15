// FUN_0c913260 @ 0xc913260  (thumb)

undefined4
FUN_0c913260(undefined1 param_1,undefined2 param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if ((((param_3 == 0) || (param_4 == 0)) || (param_5 == 0)) || (param_6 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccbfcdc,0x2cbccee0,0x2ce06998);
  }
  else {
    puVar1 = (undefined1 *)FUN_0ca57fd4(0xcc);
    if (puVar1 == (undefined1 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc52170,0x2cbccee0,0x2ce06998);
    }
    else {
      *puVar1 = param_1;
      *(undefined2 *)(puVar1 + 2) = param_2;
      func_0x0c595e30(puVar1 + 4,param_3,param_4);
      FUN_0caa9eb8(&uStack_50,param_5,param_6);
      uStack_34 = uStack_50;
      uStack_30 = uStack_4c;
      uStack_2c = uStack_48;
      uStack_28 = uStack_44;
      iStack_24 = iStack_40;
      iVar2 = FUN_0caaa5ec(&uStack_34,0x2ce07a58,puVar1);
      if (iVar2 != 0) {
        FUN_0caaa664(&uStack_38,0x2ce07a58,puVar1);
        FUN_0ca57f88(puVar1);
        return uStack_38;
      }
      FUN_0ca57f88(puVar1);
      iVar2 = iStack_24;
      if (iStack_24 == 0) {
        iVar2 = 0x2cbccee8;
      }
      FUN_0ca4ef40(3,0,0x2ccbfd1c,0x2cbccee0,0x2ce06998,iVar2);
    }
  }
  return 0;
}


