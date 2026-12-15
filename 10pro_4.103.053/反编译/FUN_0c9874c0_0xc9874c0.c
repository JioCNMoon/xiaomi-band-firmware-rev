// FUN_0c9874c0 @ 0xc9874c0  (thumb)

undefined1 FUN_0c9874c0(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_d4;
  undefined1 auStack_d0 [16];
  undefined2 uStack_c0;
  undefined1 uStack_b8;
  
  if (param_1 != 0) {
    func_0x0c596e18(auStack_d0,0,0xc0);
    iStack_d4 = 0;
    auStack_d0[0] = 0x27;
    uStack_c0 = 0x2a;
    uStack_b8 = param_2;
    uVar2 = FUN_0c988644(auStack_d0);
    iVar3 = FUN_0c988414(param_1,uVar2,&iStack_d4);
    FUN_0ca57f88(uVar2);
    if ((-1 < iVar3) && (iStack_d4 != 0)) {
      if (*(short *)(iStack_d4 + 0x10) == 0x2b) {
        uVar1 = *(undefined1 *)(iStack_d4 + 0x18);
        FUN_0c988778();
        return uVar1;
      }
      FUN_0c988778();
    }
  }
  return 1;
}


