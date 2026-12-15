// FUN_0c98614c @ 0xc98614c  (thumb)

int FUN_0c98614c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_dc;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined1 uStack_c0;
  
  if (param_1 != 0) {
    func_0x0c596e18(auStack_d8,0,0xc0);
    iVar2 = 1;
    iStack_dc = 0;
    uStack_c8 = 5;
    auStack_d8[0] = 1;
    uStack_c0 = 1;
    uVar1 = FUN_0c988644(auStack_d8);
    FUN_0c988414(param_1,uVar1,&iStack_dc);
    FUN_0ca57f88(uVar1);
    if (iStack_dc != 0) {
      iVar2 = *(int *)(iStack_dc + 0x18);
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      FUN_0c988778();
    }
    return iVar2;
  }
  return 6;
}


