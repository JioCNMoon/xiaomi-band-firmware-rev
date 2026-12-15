// FUN_0c98626c @ 0xc98626c  (thumb)

undefined1 FUN_0c98626c(int param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iStack_d4;
  undefined1 auStack_d0 [192];
  
  if (param_1 != 0) {
    func_0x0c596e18(auStack_d0,0,0xc0);
    iStack_d4 = 0;
    auStack_d0[0] = 4;
    uVar1 = FUN_0c988644(auStack_d0);
    FUN_0c988414(param_1,uVar1,&iStack_d4);
    FUN_0ca57f88(uVar1);
    if (iStack_d4 != 0) {
      if (*(int *)(iStack_d4 + 0x18) == 0) {
        uVar2 = *(undefined1 *)(iStack_d4 + 0x1c);
      }
      else {
        uVar2 = 0xff;
      }
      FUN_0c988778();
      return uVar2;
    }
  }
  return 0xff;
}


