// bt_app_init_2 @ 0xc835844  (thumb)

undefined1 bt_app_init_2(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x2cc6ebdc;
  }
  else if (param_3 == 0) {
    uVar2 = 0x2cbef4a4;
  }
  else {
    iVar1 = *(int *)(param_3 + 4) + param_2 * 0x14;
    if (iVar1 != 0) {
      return *(undefined1 *)(iVar1 + 1);
    }
    uVar2 = 0x2ccabcf4;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded898,uVar2);
  return 0;
}


