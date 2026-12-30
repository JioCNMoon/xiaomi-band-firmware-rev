// FUN_0c3c95e0 @ 0xc3c95e0  (thumb)

void FUN_0c3c95e0(undefined4 param_1,undefined1 param_2,undefined4 param_3,int *param_4,
                 undefined4 param_5,undefined1 param_6)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 unaff_r6;
  undefined1 uStack00000005;
  undefined1 uStack00000006;
  
  if (((undefined4 *)*param_4 == (undefined4 *)0x0) || (iVar1 = (**(code **)*param_4)(), iVar1 == 0)
     ) {
    switch(unaff_r6) {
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
      unaff_r6 = 0;
      param_2 = 0;
      uVar2 = 0;
    }
    func_0x0c4349c0(&param_5,0,200);
    param_5 = 0x10000e;
    param_6 = (undefined1)unaff_r6;
    uStack00000005 = uVar2;
    uStack00000006 = param_2;
    FUN_0c433d4c(&param_5,0);
  }
  else {
    FUN_0c06b0e8(6,0x2c74e8aa,0x2c74e89e,0x2c750da8);
  }
  return;
}


