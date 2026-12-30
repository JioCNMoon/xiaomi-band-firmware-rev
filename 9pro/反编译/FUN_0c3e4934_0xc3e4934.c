// FUN_0c3e4934 @ 0xc3e4934  (thumb)

bool FUN_0c3e4934(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined1 unaff_r5;
  
  *(undefined1 *)(param_3 + 1) = unaff_r5;
  iVar2 = FUN_0c0ffea4(param_1,0xffffffff,param_3,param_4,param_4);
  if ((iVar2 == 4) && (iVar2 = FUN_0c0fff38(param_1,0xffffffff,0), iVar2 != 0)) {
    iVar2 = func_0x0c434c78(iVar2,0x2c75941a);
    bVar1 = iVar2 == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


