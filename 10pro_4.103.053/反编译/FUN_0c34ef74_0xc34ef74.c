// FUN_0c34ef74 @ 0xc34ef74  (thumb)

void FUN_0c34ef74(undefined4 param_1,undefined2 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStack_2f4 [60];
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined2 uStack_2b0;
  undefined2 uStack_2ae;
  undefined1 auStack_2ac [660];
  
  func_0x0c596e18(auStack_2f4,0,0x2dc);
  puVar1 = (undefined4 *)FUN_0c362828(param_1);
  if (0x202 < param_4) {
    iVar2 = FUN_0c367338(4);
    if (iVar2 != 0) {
      FUN_0ca4ef40(4,0,0x2cbfadd0,param_4);
    }
    param_4 = 0x202;
  }
  uStack_2b8 = puVar1[2];
  uStack_2b4 = puVar1[3];
  uStack_2ae = (undefined2)param_4;
  uStack_2b0 = param_2;
  func_0x0c595e30(auStack_2ac,param_3,param_4);
  FUN_0c34c0e0(*puVar1,auStack_2f4,0x136);
  return;
}


