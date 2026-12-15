// FUN_0c34eff8 @ 0xc34eff8  (thumb)

void FUN_0c34eff8(undefined4 param_1,undefined1 param_2,undefined2 param_3,undefined4 param_4,
                 ushort param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStack_2fc [60];
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined2 uStack_2b8;
  ushort uStack_2b6;
  undefined1 auStack_2b4 [516];
  undefined1 uStack_b0;
  
  func_0x0c596e18(auStack_2fc,0,0x2dc);
  puVar1 = (undefined4 *)FUN_0c362828(param_1);
  uStack_2b6 = param_5;
  if (0x204 < param_5) {
    iVar2 = FUN_0c367338(4);
    if (iVar2 != 0) {
      FUN_0ca4ef40(4,0,0x2cbfae08,param_5);
    }
    uStack_2b6 = 0x204;
  }
  uStack_2c0 = puVar1[2];
  uStack_2bc = puVar1[3];
  uStack_2b8 = param_3;
  uStack_b0 = param_2;
  func_0x0c595e30(auStack_2b4,param_4,uStack_2b6);
  FUN_0c34c0e0(*puVar1,auStack_2fc,0x133);
  return;
}


