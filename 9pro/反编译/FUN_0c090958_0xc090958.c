//  @ 0xc090958  (thumb)

undefined4 FUN_0c090958(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if ((param_1 == 0) || (*param_2 == 0)) {
    uVar4 = 0xffffffea;
  }
  else {
    iVar1 = func_0x0c03e244(0x2c623ba0);
    if (((iVar1 == 0) && (iVar1 = func_0x0c03e244(0x2c6eb5db), iVar1 == 0)) &&
       (iVar1 = func_0x0c03e244(0x2c623ba7), iVar1 == 0)) {
      iVar2 = func_0x0c03e244(0x2c623bac);
      iVar1 = 0x2c75a14a;
      if (iVar2 != 0) {
        iVar1 = iVar2;
      }
    }
    uVar3 = func_0x0c434888(iVar1);
    if (uVar3 < *param_2) {
      if ((1 < uVar3) && (*(char *)(iVar1 + (uVar3 - 1)) == '/')) {
        uVar3 = uVar3 - 1;
      }
      func_0x0c4349f0(param_1,iVar1,uVar3 + 1);
      uVar4 = 0;
      *(undefined1 *)(param_1 + uVar3) = 0;
      *param_2 = uVar3;
    }
    else {
      *param_2 = uVar3 + 1;
      uVar4 = 0xffffff97;
    }
  }
  return uVar4;
}


