// FUN_0cadc17a @ 0xcadc17a  (thumb)

void FUN_0cadc17a(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = *(char *)(param_4 + 4);
  if (param_1 == 0) {
    FUN_0c561638(4,0x2ce19eca,0x2ce19e99,(int)cVar1,0x2ce19eca,param_2);
  }
  else {
    uVar2 = FUN_0cadfbd0();
    FUN_0c561638(4,0x2ce19eca,0x2ce19ed5,(int)cVar1,0x2ce19eca,uVar2);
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


