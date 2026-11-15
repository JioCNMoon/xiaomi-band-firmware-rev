// k0EhOcruL3cwgt45 @ 0xc0486bc  (thumb)

int k0EhOcruL3cwgt45(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((param_1 != 0) && (param_4 = *(int **)(param_1 + 0x1c), param_4 != (int *)0x0))
  goto LAB_0c0486d2;
  uVar2 = 0x374;
  while( true ) {
    func_0x0c064b8a(0x2c5da973,uVar2,0);
LAB_0c0486d2:
    iVar3 = *param_4;
    if (iVar3 != 0) break;
    uVar2 = 0x377;
  }
  iVar1 = func_0x0c069dfc(iVar3 + 0xc4);
  if (-1 < iVar1) {
    *(undefined1 *)(iVar3 + 0xb2) = 1;
    if (*(short *)(iVar3 + 0xb4) == 0) {
      FUN_0c0485bc(iVar3);
    }
    else {
      func_0x0c069e8c(iVar3 + 0xc4);
    }
    iVar1 = 0;
  }
  return iVar1;
}


