// FUN_0c9b3434 @ 0xc9b3434  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c9b3434(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_2c [8];
  
  uVar2 = FUN_0ca47eb0(0);
  FUN_0c9b2530(0x2011fbd4);
  uRam2011fbfc = 0x2011fbbc;
  uRam2011fbd4 = 0x2ce12c2c;
  uRam2011fc04 = 0xffffffff;
  uRam2011fc08 = 0;
  uRam2011fbf4 = uVar2;
  FUN_0c9b60cc(auStack_2c,0x2011fbd8);
  piRam2011fbf8 = (int *)FUN_0c9b67e0(auStack_2c,0x2012007c);
  iRam2011fc00 = (**(code **)(*piRam2011fbf8 + 0x18))();
  uRam2011fc09 = (**(code **)(*piRam2011fbf8 + 0x1c))();
  if (iRam2011fc00 < 9) {
    FUN_0c9b60ec(auStack_2c);
    iRam2011fc0c = 0x2ce12c08;
    uRam2011fc14 = 0x2ce12c1c;
    uRam2011fc10 = 0;
    FUN_0c9b2158(0x2011fc14,0x2011fbd4);
    uRam2011fc5c = 0;
    uRam2011fc60 = 0xffffffff;
    uVar2 = FUN_0ca47eb0(1);
    FUN_0c9b2530(0x2011fb38);
    uRam2011fb38 = 0x2ce12c6c;
    uRam2011fb58 = uVar2;
    FUN_0c9b60cc(auStack_2c,0x2011fb3c);
    piRam2011fb5c = (int *)FUN_0c9b67e0(auStack_2c,0x2012007c);
    FUN_0c9b60ec(auStack_2c);
    uRam2011fb60 = 0x2011fb20;
    uRam2011fb64 = (**(code **)(*piRam2011fb5c + 0x1c))();
    uRam2011fb6c = 0x2ce12bec;
    uRam2011fb68 = 0x2ce12bd8;
    FUN_0c9b2158(0x2011fb6c,0x2011fb38);
    uRam2011fbb4 = 0;
    uRam2011fbb8 = 0xffffffff;
    uVar2 = FUN_0ca47eb0(2);
    FUN_0c9b2530(0x2011fa9c);
    uRam2011fa9c = 0x2ce12c6c;
    uRam2011fabc = uVar2;
    FUN_0c9b60cc(auStack_2c,0x2011faa0);
    piRam2011fac0 = (int *)FUN_0c9b67e0(auStack_2c,0x2012007c);
    FUN_0c9b60ec(auStack_2c);
    uRam2011fac4 = 0x2011fa84;
    uRam2011fac8 = (**(code **)(*piRam2011fac0 + 0x1c))();
    uRam2011fad0 = 0x2ce12bec;
    iRam2011facc = 0x2ce12bd8;
    FUN_0c9b2158(0x2011fad0,0x2011fa9c);
    uRam2011fb18 = 0;
    uRam2011fb1c = 0xffffffff;
    uRam2011fa34 = 0x2ce12bec;
    uRam2011fa30 = 0x2ce12bd8;
    FUN_0c9b2158(0x2011fa34,*(undefined4 *)(*(int *)(iRam2011facc + -0xc) + 0x2011fae4));
    iVar1 = iRam2011facc;
    uRam2011fa7c = 0;
    uRam2011fa80 = 0xffffffff;
    *(undefined4 *)(*(int *)(iRam2011fc0c + -0xc) + 0x2011fc54) = 0x2011fb68;
    iVar3 = *(int *)(iVar1 + -0xc);
    *(uint *)(iVar3 + 0x2011fad0) = *(uint *)(iVar3 + 0x2011fad0) | 0x2000;
    *(undefined4 *)(*(int *)(iVar1 + -0xc) + 0x2011fb14) = 0x2011fb68;
    return param_1;
  }
  FUN_0c9b6ee8(0x2ccf4930);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


