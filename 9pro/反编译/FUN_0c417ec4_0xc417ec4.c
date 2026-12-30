// FUN_0c417ec4 @ 0xc417ec4  (thumb)

undefined4 FUN_0c417ec4(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  short *psVar2;
  undefined4 uVar3;
  undefined1 auStack_fc [4];
  short *psStack_f8;
  undefined2 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [2];
  undefined2 uStack_e6;
  undefined2 uStack_e4;
  undefined4 uStack_e0;
  
  func_0x0c4349c0(auStack_e8,0,200);
  iVar1 = func_0x0c434888(param_1);
  psVar2 = (short *)FUN_0c07110c(1,iVar1 + 3);
  if (psVar2 == (short *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    uStack_e6 = 6;
    uStack_e4 = 1;
    auStack_e8[0] = 4;
    uStack_e0 = func_0x0c4349c0(auStack_fc,0,0x14);
    *(char *)(psVar2 + 1) = (char)iVar1;
    *psVar2 = (short)iVar1 + 1;
    auStack_fc[0] = param_2;
    func_0x0c4349f0((int)psVar2 + 3,param_1,iVar1);
    uStack_f0 = 4;
    psStack_f8 = psVar2;
    uStack_ec = param_1;
    FUN_0c433d4c(auStack_e8,0);
    FUN_0c070790(psVar2);
    uVar3 = 0;
  }
  return uVar3;
}


