// FUN_0c417ec8 @ 0xc417ec8  (thumb)

undefined4 FUN_0c417ec8(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  short *psVar2;
  undefined4 uVar3;
  undefined1 auStack_e0 [4];
  short *psStack_dc;
  undefined2 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [2];
  undefined2 uStack_ca;
  undefined2 uStack_c8;
  undefined4 uStack_c4;
  
  func_0x0c4349c0(auStack_cc,0,200);
  iVar1 = func_0x0c434888(param_1);
  psVar2 = (short *)FUN_0c07110c(1,iVar1 + 3);
  if (psVar2 == (short *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    uStack_ca = 6;
    uStack_c8 = 1;
    auStack_cc[0] = 4;
    uStack_c4 = func_0x0c4349c0(auStack_e0,0,0x14);
    *(char *)(psVar2 + 1) = (char)iVar1;
    *psVar2 = (short)iVar1 + 1;
    auStack_e0[0] = param_2;
    func_0x0c4349f0((int)psVar2 + 3,param_1,iVar1);
    uStack_d4 = 4;
    psStack_dc = psVar2;
    uStack_d0 = param_1;
    FUN_0c433d4c(auStack_cc,0);
    FUN_0c070790(psVar2);
    uVar3 = 0;
  }
  return uVar3;
}


