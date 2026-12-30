// FUN_0c0f14c8 @ 0xc0f14c8  (thumb)

void FUN_0c0f14c8(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  int iStack00000004;
  
  iStack00000004 = param_2;
  FUN_0c06b0e8(param_1,0x2c6478a6,0x2c7439c5);
  puVar1 = (undefined2 *)FUN_0c071170(unaff_r4 + 2);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = (short)unaff_r4;
    func_0x0c4349f0(puVar1 + 1);
    *(undefined1 *)(unaff_r7 + 4) = 2;
    iStack00000004 = 300;
    *(undefined2 **)(unaff_r7 + 8) = puVar1;
    iVar2 = bg_grad(7,9,unaff_r7 + 4,8);
    iStack00000004 = iVar2;
    FUN_0c06b0e8(6,0x2c643311,0x2c7439c5,0x2c649c73);
    FUN_0c070790(puVar1);
    if (iVar2 != 0) {
      FUN_0c454e8c(unaff_r7 + 0xc,iVar2);
      FUN_0c06b0e8(6,0x2c643343,0x2c7439c5,0x2c649c73);
    }
  }
  return;
}


