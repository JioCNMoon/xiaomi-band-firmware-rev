// FUN_0c3c95d8 @ 0xc3c95d8  (thumb)

void FUN_0c3c95d8(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uStack_e0;
  undefined1 uStack_dc;
  undefined1 uStack_db;
  undefined1 uStack_da;
  
  if ((puRam200c9078 == (undefined4 *)0x0) || (iVar1 = (*(code *)*puRam200c9078)(), iVar1 == 0)) {
    switch(param_1) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
      param_2 = 0;
      uVar2 = 0;
      break;
    case 5:
      uVar2 = 1;
      break;
    default:
      param_1 = 0;
      param_2 = 0;
      uVar2 = 0;
    }
    func_0x0c4349c0(&uStack_e0,0,200);
    uStack_e0 = 0x10000e;
    uStack_dc = (undefined1)param_1;
    uStack_db = uVar2;
    uStack_da = param_2;
    FUN_0c433d4c(&uStack_e0,0);
  }
  else {
    FUN_0c06b0e8(6,0x2c74e8aa,0x2c74e89e,0x2c750da8);
  }
  return;
}


