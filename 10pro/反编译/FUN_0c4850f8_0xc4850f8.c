// FUN_0c4850f8 @ 0xc4850f8  (thumb)

void FUN_0c4850f8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    uVar1 = 0x2cbe01ec;
  }
  else if (param_2 == 0) {
    uVar1 = 0x2cbcd084;
  }
  else {
    FUN_0c130d20(6,0x2cba6458,0x2cba4d94,0x2cd23a0c);
    piRam20111720 = (int *)func_0x0c4c7a40(0x14);
    if (piRam20111720 == (int *)0x0) {
      uVar1 = 0x2cb3ac44;
    }
    else {
      func_0x0c4c9520(piRam20111720,0,0x14);
      func_0x0c4c91b0(param_2,0x10);
      uVar1 = FUN_0c125c38(0x2cba5d1c);
      iVar2 = FUN_0c40a6c4(param_2,uVar1,0,0,0);
      if (iVar2 == 0) {
        uVar1 = 0x2cb32824;
      }
      else {
        func_0x0c4c9188(iVar2,1,0,0);
        *piRam20111720 = iVar2;
        FUN_0c48382c(param_2);
        iVar2 = FUN_0c483614(param_2,0x2cba5fe0);
        if (iVar2 == 0) {
          uVar1 = 0x2cba6470;
        }
        else {
          func_0x0c4c9188(iVar2,5,0,0xfffffffc);
          func_0x0c4c83f0(iVar2,&UNK_0c5450e1,7,0);
          iVar2 = FUN_0c485e10();
          if (iVar2 != 0) {
            FUN_0c9a40c8(piRam20111720[2],**(undefined4 **)(iVar2 + 4));
            FUN_0c9a40c8(piRam20111720[4],*(undefined4 *)(*(int *)(iVar2 + 4) + 4));
            backIn(&UNK_0c545249);
            return;
          }
          uVar1 = 0x2cba5fd8;
        }
      }
    }
  }
  FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd23a0c,uVar1);
  return;
}


