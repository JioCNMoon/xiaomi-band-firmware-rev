// FUN_0c399eac @ 0xc399eac  (thumb)

undefined4 * FUN_0c399eac(undefined4 *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r5;
  int in_stack_000001b4;
  
  uVar1 = (undefined1)unaff_r4;
  *(undefined1 *)(unaff_r5 + 0x10) = uVar1;
  UNK_0c399f7e = SUB41(param_1,0);
  *(undefined1 *)(param_2 + 0x11) = UNK_0c399f7e;
  *(undefined1 *)(unaff_r5 + 0xf) = uVar1;
  *(undefined1 *)(unaff_r4 + 0x11) = uVar1;
  iVar2 = (int)param_1 >> 0xc;
  *(undefined1 *)(iVar2 + 0x13) = UNK_0c399f7e;
  *(undefined1 *)(param_3 + 0x10) = UNK_0c399f7e;
                    /* WARNING: Read-only address (ram,0x0c399f7e) is written */
  *(char *)(iVar2 + 0x12) = (char)iVar2;
  *(char *)(in_stack_000001b4 + 0x12) = (char)iVar2;
  *param_1 = 0x2cd12d50;
  FUN_0c3707dc(param_1,0x4c08);
  FUN_0c3707dc(param_1,0x4d08);
  FUN_0c130d20(6,0x2cb77404,0x2cb773ec);
  return param_1;
}


