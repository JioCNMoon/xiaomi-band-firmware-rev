//  @ 0xc42a6c4  (thumb)

void FUN_0c42a6c4(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  iVar1 = func_0x0c474846(*param_1,0x2c6832f0,param_3,param_4,param_4);
  if (iVar1 == 0) {
    return;
  }
  puVar2 = (undefined4 *)func_0x0c1c073c(param_1,0);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  iVar1 = func_0x0c474846(*puVar2,0x2c6825bc);
  if (iVar1 == 0) {
    return;
  }
  if (param_2 < 0x65) {
    if (param_2 < 0xb) {
      func_0x0c1c301a(param_1,0xffff352f,0);
      func_0x0c1c301a(param_1,0xffff352f,0x20000);
      uVar3 = 0xffff352f;
      goto LAB_0c42a70e;
    }
    if (param_2 < 0x15) {
      func_0x0c1c301a(param_1,0xffffd600,0);
      func_0x0c1c301a(param_1,0xffffd600,0x20000);
      uVar3 = 0xffffd600;
      goto LAB_0c42a70e;
    }
  }
  else {
    param_2 = 100;
  }
  func_0x0c1c301a(param_1,0xff00f67b,0);
  func_0x0c1c301a(param_1,0xff00f67b,0x20000);
  uVar3 = 0xff00f67b;
LAB_0c42a70e:
  func_0x0c44f140(puVar2,uVar3);
  func_0x0c1dca2a(param_1,param_2);
  return;
}


