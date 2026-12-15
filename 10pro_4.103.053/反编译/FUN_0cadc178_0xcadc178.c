// FUN_0cadc178 @ 0xcadc178  (thumb)

void FUN_0cadc178(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (int)cRam2ce47c6c;
  if (param_1 == 0) {
    FUN_0c561638(4,0x2ce19eca,0x2ce19e99,iVar2,0x2ce19eca,param_2);
  }
  else {
    uVar1 = FUN_0cadfbd0();
    FUN_0c561638(4,0x2ce19eca,0x2ce19ed5,iVar2,0x2ce19eca,uVar1);
    FUN_0c561498(param_1,0,0x5fc0);
    *(undefined4 *)(param_1 + 0x2b90) = 8;
    *(undefined4 *)(param_1 + 0x2b94) = 0xffffffff;
    FUN_0cadf378(param_1);
    *(undefined1 *)(param_1 + 0x3afc) = 1;
    *(undefined4 *)(param_1 + 0x39f4) = 0;
    *(undefined4 *)(param_1 + 0x32e4) = 0;
    *(undefined4 *)(param_1 + 0x32e8) = 200;
    *(undefined4 *)(param_1 + 0x39f8) = 200;
  }
  return;
}


