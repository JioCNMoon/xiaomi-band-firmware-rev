// bg_grad @ 0xc3b5020  (thumb)

undefined4
bg_grad(undefined1 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,int param_5,
       int param_6)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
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
  
  if ((param_5 == 0) || (param_6 == 0)) {
    uVar3 = 0x2c74aad3;
  }
  else {
    puVar1 = (undefined1 *)func_0x0c071170(200);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = param_1;
      *(undefined2 *)(puVar1 + 2) = param_2;
      func_0x0c4349f0(puVar1 + 4,param_3,param_4);
      func_0x0c5131a8(&uStack_50,param_5,param_6);
      uStack_34 = uStack_50;
      uStack_30 = uStack_4c;
      uStack_2c = uStack_48;
      uStack_28 = uStack_44;
      iStack_24 = iStack_40;
      iVar2 = func_0x0c5138d0(&uStack_34,0x2c644dbd,puVar1);
      if (iVar2 == 0) {
        func_0x0c070790(puVar1);
        iVar2 = iStack_24;
        if (iStack_24 == 0) {
          iVar2 = 0x2c642844;
        }
        func_0x0c06b0e8(3,0x2c64286d,0x2c64a7b2,0x2c74c308,iVar2);
        return 0;
      }
      func_0x0c513950(&uStack_38,0x2c644dbd,puVar1);
      func_0x0c070790(puVar1);
      return uStack_38;
    }
    uVar3 = 0x2c74aaef;
  }
  func_0x0c06b0e8(3,uVar3,0x2c64a7b2,0x2c74c308);
  return 0;
}


