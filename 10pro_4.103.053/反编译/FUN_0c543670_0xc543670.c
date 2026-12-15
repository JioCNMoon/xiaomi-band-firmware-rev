// FUN_0c543670 @ 0xc543670  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c543670(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  char unaff_r5;
  undefined4 uVar2;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_b8 [104];
  int iStack_50;
  int iStack_4c;
  
  if ((unaff_r5 == 0) || (param_3 == 0)) {
    iVar1 = -0x16;
  }
  else {
    func_0x0c596e18(param_3,0,0x80);
    uVar2 = *(undefined4 *)(unaff_r5 + 0x164);
    iStack_50 = -1;
    iStack_4c = -1;
    uStack_c0 = 4;
    iStack_c8 = param_3;
    uStack_c4 = param_4;
    iVar1 = FUN_0c54314c(uVar2,&iStack_c8);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cc2b230,_FUN_0c543718,0x185,uVar2);
      return iVar1;
    }
    if (iStack_4c == -1 && iStack_50 == -1) {
      iVar1 = -2;
    }
    else {
      func_0x0c595e30(param_3,auStack_b8,0x80);
      iVar1 = 0;
    }
  }
  return iVar1;
}


