// FUN_0c6dfe64 @ 0xc6dfe64  (thumb)

int FUN_0c6dfe64(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iStack_dc;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined1 uStack_c0;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  piVar3 = (int *)*param_1;
  uStack_20 = 3;
  iStack_24 = piVar3[0xf];
  uStack_28 = 0x2cdd342c;
  FUN_0ca4ef40(4,0,0x2cc7187c,0x2cc6f468);
  iVar1 = *piVar3;
  *(undefined1 *)(piVar3 + 0xe) = 1;
  if (iVar1 != 0) {
    func_0x0c596e18(auStack_d8,0,0xc0);
    iVar4 = 1;
    iStack_dc = 0;
    uStack_c8 = 5;
    auStack_d8[0] = 1;
    uStack_c0 = 1;
    uVar2 = FUN_0c988644(auStack_d8);
    FUN_0c988414(iVar1,uVar2,&iStack_dc);
    FUN_0ca57f88(uVar2);
    if (iStack_dc != 0) {
      iVar4 = *(int *)(iStack_dc + 0x18);
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      FUN_0c988778();
    }
    return iVar4;
  }
  return 6;
}


