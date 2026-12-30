// FUN_0c0ec7b4 @ 0xc0ec7b4  (thumb)

void FUN_0c0ec7b4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *unaff_r7;
  int unaff_r9;
  
  while( true ) {
    FUN_0c064b8a(param_1,param_2,param_3);
    puVar1 = (undefined2 *)FUN_0c071170(unaff_r9 + 2);
    if (puVar1 != (undefined2 *)0x0) break;
    param_2 = 0x2e5;
    param_1 = 0x2c64304b;
    param_3 = 0;
  }
  *puVar1 = (short)unaff_r9;
  func_0x0c4349f0(puVar1 + 1);
  *unaff_r7 = 4;
  unaff_r7[1] = puVar1;
  iVar2 = bg_grad(7,9);
  FUN_0c070790(puVar1);
  if (iVar2 != 0) {
    FUN_0c454e8c();
  }
  FUN_0c070790();
  FUN_0c0f0790();
  return;
}


