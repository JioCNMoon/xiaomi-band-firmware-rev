// FUN_0c986210 @ 0xc986210  (thumb)

undefined1 FUN_0c986210(int param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iStack_dc;
  undefined1 auStack_d8 [196];
  
  if (param_1 != 0) {
    func_0x0c596e18(auStack_d8,0,0xc0);
    uVar2 = 0;
    auStack_d8[0] = 3;
    iStack_dc = 0;
    uVar1 = FUN_0c988644(auStack_d8);
    FUN_0c988414(param_1,uVar1,&iStack_dc);
    FUN_0ca57f88(uVar1);
    if (iStack_dc != 0) {
      if (*(int *)(iStack_dc + 0x18) == 0) {
        uVar2 = *(undefined1 *)(iStack_dc + 0x1c);
      }
      FUN_0c988778();
      return uVar2;
    }
  }
  return 0;
}


