// page_warmup_animation @ 0xc2f727c  (FUN_0c3a2658)

undefined4 page_warmup_animation(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c3042a4(7);
  if (iVar1 != 0) {
    uVar2 = func_0x0c2ea110(param_1);
    if (0x13 < (param_2 & 0xffff)) {
      func_0x0c130d20(7,0x2cb543c4,uVar2,0x2cb30c28);
      return 0;
    }
    func_0x0c130d20(7,0x2cb543c4,uVar2,*(undefined4 *)((param_2 & 0xffff) * 4 + 0x2ccfecf8));
  }
  switch(param_2) {
  case 5:
    iVar1 = func_0x0c2f59a0();
    if (iVar1 == 0) {
      func_0x0c2ea0d0(param_1,0x2ccfedc0);
    }
    else {
      func_0x0c2ea0d0(param_1,0x2ccfed48);
    }
    break;
  default:
    return 0;
  case 7:
    func_0x0c2fb6fc();
  case 9:
  case 0xb:
  }
  return 1;
}


