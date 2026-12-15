// FUN_0c34fd1c @ 0xc34fd1c  (thumb)

ushort FUN_0c34fd1c(undefined4 param_1,undefined4 *param_2,undefined2 param_3,undefined4 param_4,
                   ushort param_5,undefined2 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStack_2fc [60];
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined2 uStack_2b4;
  undefined2 uStack_2b2;
  undefined2 uStack_2b0;
  ushort uStack_2ae;
  undefined1 auStack_2ac [652];
  
  func_0x0c596e18(auStack_2fc,0,0x2dc);
  puVar1 = (undefined4 *)FUN_0c3640ac(param_1);
  if (0x202 < param_5) {
    iVar2 = FUN_0c367338(4);
    if (iVar2 != 0) {
      FUN_0ca4ef40(4,0,0x2cbfae40,param_5);
    }
    param_5 = 0x202;
  }
  uStack_2c0 = puVar1[2];
  uStack_2bc = puVar1[3];
  uStack_2b8 = *param_2;
  uStack_2b4 = *(undefined2 *)(param_2 + 1);
  uStack_2b0 = param_6;
  uStack_2b2 = param_3;
  uStack_2ae = param_5;
  func_0x0c595e30(auStack_2ac,param_4,param_5);
  FUN_0c34c0e0(*puVar1,auStack_2fc,0x143);
  return param_5;
}


