// FUN_0c541298 @ 0xc541298  (thumb)

undefined4 FUN_0c541298(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  FUN_0c543b0c();
  iVar1 = FUN_0c543b0c();
  piVar2 = *(int **)(iVar1 + 0x1c8);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      FUN_0ca4ef40(6,0,0x2cc2aa44,0x2cdbb320,0x298,param_2 + 0xd);
      return 0xfffffffe;
    }
    iVar1 = func_0x0c597140((int)piVar2 + 0x11,param_2 + 0xd);
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  FUN_0ca4ef40(6,0,0x2cc2aa60,0x2cdbb320,0x29b,(int)piVar2 + 0x11,piVar2[2],
               (int)*(char *)(piVar2 + 1));
  return 0;
}


